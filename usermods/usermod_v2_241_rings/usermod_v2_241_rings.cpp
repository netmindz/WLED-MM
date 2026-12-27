#include "wled.h"

/*
 * Effects for the 241 LED disc made of 9 concentric rings
 */

static const char _data_FX_mode_Rings[] PROGMEM = "Rings - Rings@Speed,Jump,,,,Inward;;!,!;1;pal=54";
static const char _data_FX_mode_RandomFlow[] PROGMEM = "Rings - Random Flow@Speed;!;;1";
static const char _data_FX_mode_AudioRings[] PROGMEM = "Rings - AudioRings@Speed,Brightness,,,,Blend,Inward;;!,!;1f;pal=11,sx=255,ix=125";

static constexpr unsigned RING_COUNT = 9;

// first and last LED of each ring
static const uint8_t ringMap[RING_COUNT][2] = {
  {0, 0},     // 0 Center Point
  {1, 8},     // 1
  {9, 20},    // 2
  {21, 36},   // 3
  {37, 60},   // 4
  {61, 92},   // 5
  {93, 132},  // 6
  {133, 180}, // 7
  {181, 240}, // 8 Outer Ring
};

// fill one ring with a single color
static void setRing(unsigned ring, uint32_t color) {
  for (unsigned i = ringMap[ring][0]; i <= ringMap[ring][1]; i++) SEGMENT.setPixelColor(i, color);
}

// get FFT results from audioreactive, or simulated sound if not available
static const uint8_t *getFftResult() {
  um_data_t *um_data;
  if (!UsermodManager::getUMData(&um_data, USERMOD_ID_AUDIOREACTIVE)) um_data = simulateSound(SEGMENT.soundSim);
  return static_cast<const uint8_t*>(um_data->u_data[2]);
}

// true when the next animation step is due (0-200ms, depending on speed)
static bool isStepDue() {
  if (SEGENV.call > 0 && strip.now - SEGENV.step < (uint32_t)map(SEGMENT.speed, 0, 255, 200, 0)) return false;
  SEGENV.step = strip.now;
  return true;
}

// palette colors moving inwards or outwards
static void mode_Rings() {
  if (!SEGENV.allocateData(RING_COUNT)) { SEGMENT.fill(SEGCOLOR(0)); return; }
  uint8_t *hue = SEGENV.data;
  if (SEGENV.call == 0) {
    for (unsigned r = 0; r < RING_COUNT; r++) hue[r] = hw_random8();
  }
  if (!isStepDue()) return;

  for (unsigned r = 0; r < RING_COUNT; r++) setRing(r, SEGMENT.color_from_palette(hue[r], false, false, 0));

  const uint8_t jump = map(SEGMENT.intensity, 0, 255, 1, 50);
  if (SEGMENT.check1) { // inward
    memmove(hue, hue + 1, RING_COUNT - 1);
    hue[RING_COUNT - 1] += jump;
  } else {
    memmove(hue + 1, hue, RING_COUNT - 1);
    hue[0] += jump;
  }
}

// random colors moving outwards
static void mode_RandomFlow() {
  if (!SEGENV.allocateData(RING_COUNT)) { SEGMENT.fill(SEGCOLOR(0)); return; }
  uint8_t *hue = SEGENV.data;
  if (!isStepDue()) return;

  hue[0] = hw_random8();
  for (unsigned r = 0; r < RING_COUNT; r++) {
    CRGB color = CHSV(hue[r], 255, 255);
    setRing(r, RGBW32(color.r, color.g, color.b, 0));
  }
  memmove(hue + 1, hue, RING_COUNT - 1);
}

// show one frequency band on a ring, brightness follows the band volume
static void setRingFromFft(unsigned ring, uint8_t volume, uint8_t maxBri, bool blend) {
  CRGB color = SEGMENT.color_from_palette(volume, false, false, 0, map(volume, 0, 255, 0, maxBri));
  if (blend) color.nscale8_video(volume);
  setRing(ring, RGBW32(color.r, color.g, color.b, 0));
}

// frequency bands on rings, the two outer rings always show bass
static void mode_AudioRings() {
  const uint8_t timeSlot = micros() / (256 - SEGMENT.speed) / 500 + 1;
  if (SEGMENT.speed < 255 && SEGENV.aux0 == timeSlot) return; // run at full speed with speed = 255
  SEGENV.aux0 = timeSlot;

  const uint8_t *fftResult = getFftResult();
  for (unsigned r = 0; r < 7; r++) {
    const unsigned band = SEGMENT.check2 ? r * 2 : 14 - r * 2; // inward : outward
    setRingFromFft(r, fftResult[band], SEGMENT.intensity, SEGMENT.check1);
  }
  setRingFromFft(7, fftResult[5], SEGMENT.intensity, true);
  setRingFromFft(8, fftResult[0], SEGMENT.intensity, true);
}

class Rings241Usermod : public Usermod {
  public:
    // register effects with fixed IDs, so they can be used in presets
    void setup() override {
      strip.addEffect(250, &mode_Rings, _data_FX_mode_Rings);
      strip.addEffect(252, &mode_RandomFlow, _data_FX_mode_RandomFlow);
      strip.addEffect(253, &mode_AudioRings, _data_FX_mode_AudioRings);
    }

    void loop() override {}
};

static Rings241Usermod rings241;
REGISTER_USERMOD(rings241);
