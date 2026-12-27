Import('env')
import shutil
import subprocess
from pathlib import Path

# Creates build_output/factory/<env>_factory.bin: bootloader, partition table, firmware and
# a filesystem with the content of filesystems/common/ and filesystems/<env>/ (the latter overrides common files).
# Flash the image to address 0x0 of an erased device. ESP32 only, needs the package tool-mklittlefs (platform_packages).

def _collect_files(project_dir, variant):
    """Return {name on device: local path} for this build environment."""
    files = {}
    for folder in ("common", variant):
        base = project_dir / "filesystems" / folder
        for path in sorted(base.rglob("*")):  # empty if the folder does not exist
            if path.is_file():
                files[path.relative_to(base).as_posix()] = path
    return files

def _find_fs_partition(csv_path):
    """Return (offset, size) of the filesystem partition."""
    for line in csv_path.read_text().splitlines():
        parts = [part.strip() for part in line.split("#")[0].split(",")]
        if len(parts) >= 5 and parts[1] == "data" and parts[2] in ("spiffs", "littlefs"):
            return int(parts[3], 0), int(parts[4], 0)
    raise ValueError(f"no filesystem partition in {csv_path}")

def _build_fs_image(env, files, size, image):
    """Write a LittleFS image, using the same parameters as the platform's "buildfs" target."""
    tool_dir = env.PioPlatform().get_package_dir("tool-mklittlefs")
    if not tool_dir:
        raise FileNotFoundError("package tool-mklittlefs is not installed")
    content = Path(env.subst("$BUILD_DIR")) / "factory_fs"  # merged content of both folders
    shutil.rmtree(content, ignore_errors=True)
    for name, path in files.items():
        (content / name).parent.mkdir(parents=True, exist_ok=True)
        shutil.copyfile(path, content / name)
    subprocess.check_call([str(Path(tool_dir) / "mklittlefs"), "-c", str(content), "-s", str(size),
                           "-p", "256", "-b", "4096", str(image)])

def create_factory_bin(source, target, env):
    variant = env["PIOENV"]
    project_dir = Path(env.subst("$PROJECT_DIR"))
    files = _collect_files(project_dir, variant)
    if not files:
        print(f"No files in filesystems/{variant}, skipping factory binary")
        return

    fs_offset, fs_size = _find_fs_partition(project_dir / env.GetProjectOption("board_build.partitions"))
    fs_image = Path(env.subst("$BUILD_DIR")) / "factory_fs.bin"
    _build_fs_image(env, files, fs_size, fs_image)

    factory_dir = project_dir / "build_output" / "factory"
    factory_dir.mkdir(parents=True, exist_ok=True)
    factory_bin = factory_dir / f"{variant}_factory.bin"

    # bootloader, partition table and boot_app0 with the offsets used for uploading
    images = [(env.subst(offset), env.subst(path)) for offset, path in env.get("FLASH_EXTRA_IMAGES", [])]
    images.append((env.subst("$ESP32_APP_OFFSET"), str(target[0])))
    images.append((hex(fs_offset), str(fs_image)))

    board = env.BoardConfig()
    cmd = [env.subst("$PYTHONEXE"), env.subst("$OBJCOPY"), "--chip", board.get("build.mcu", "esp32"), "merge_bin",
           "--output", str(factory_bin),
           "--flash_mode", env.subst("${__get_board_flash_mode(__env__)}"),
           "--flash_freq", env.subst("${__get_board_f_image(__env__)}"),
           "--flash_size", board.get("upload.flash_size", "4MB")]
    for offset, path in images:
        cmd += [offset, path]
    print(f"Creating factory binary {factory_bin} with {', '.join(files)}")
    subprocess.check_call(cmd)

env.AddPostAction("$BUILD_DIR/${PROGNAME}.bin", create_factory_bin)
# post actions are skipped if the target is taken from the build cache (build_cache_dir)
env.NoCache("$BUILD_DIR/${PROGNAME}.bin")
# create a new image if only the filesystem content was changed
env.Depends("$BUILD_DIR/${PROGNAME}.bin", [str(path) for path in _collect_files(Path(env.subst("$PROJECT_DIR")), env["PIOENV"]).values()])
