#include "wled.h"
#include <ANIMartRIX.h>

#warning WLED usermod: CC BY-NC 3.0 licensed effects by Stefan Petrick, include this usermod only if you accept the terms!
//========================================================================================================================


static const char _data_FX_mode_Module_Experiment10[] PROGMEM = "Z💡Module_Experiment10@Speed,,W,,,Variant,Gamma Correction;;1;2;c1=128,o1=0,o2=0";
static const char _data_FX_mode_Module_Experiment9[] PROGMEM = "Z💡Module_Experiment9@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Module_Experiment8[] PROGMEM = "Z💡Module_Experiment8@Speed,,W,,,Variant,Gamma Correction;;1;2;c1=128,o1=0,o2=0";
static const char _data_FX_mode_Module_Experiment7[] PROGMEM = "Z💡Module_Experiment7@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Module_Experiment6[] PROGMEM = "Z💡Module_Experiment6@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Module_Experiment5[] PROGMEM = "Z💡Module_Experiment5@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Module_Experiment4[] PROGMEM = "Z💡Module_Experiment4@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Zoom2[] PROGMEM = "Z💡Zoom2@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Module_Experiment3[] PROGMEM = "Z💡Module_Experiment3@Speed,,Dist Offset,Dist Scale,,,Gamma Correction;;1;2;c1=128,c2=128,o2=0";
static const char _data_FX_mode_Module_Experiment2[] PROGMEM = "Z💡Module_Experiment2@Speed,,Dist Offset,Dist Scale,,,Gamma Correction;;1;2;c1=128,c2=128,o2=0";
static const char _data_FX_mode_Module_Experiment1[] PROGMEM = "Z💡Module_Experiment1@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Parametric_Water[] PROGMEM = "Z💡Parametric_Water@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Water[] PROGMEM = "Z💡Water@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Complex_Kaleido_6[] PROGMEM = "Z💡Complex_Kaleido_6@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Complex_Kaleido_5[] PROGMEM = "Z💡Complex_Kaleido_5@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Complex_Kaleido_4[] PROGMEM = "Z💡Complex_Kaleido_4@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Complex_Kaleido_3[] PROGMEM = "Z💡Complex_Kaleido_3@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Complex_Kaleido_2[] PROGMEM = "Z💡Complex_Kaleido_2@Speed,,Size,,,,Gamma Correction;;1;2;c1=128,o2=0";
static const char _data_FX_mode_Complex_Kaleido[] PROGMEM = "Z💡Complex_Kaleido@Speed,,Size,,,,Gamma Correction;;1;2;c1=128,o2=0";
static const char _data_FX_mode_SM10[] PROGMEM = "Z💡SM10@Speed,,Scale,,,Variant,Gamma Correction;;1;2;c1=128,o1=0,o2=0";
static const char _data_FX_mode_SM9[] PROGMEM = "Z💡SM9@Speed,,Scale,,,Variant,Gamma Correction;;1;2;c1=128,o1=0,o2=0";
static const char _data_FX_mode_SM8[] PROGMEM = "Z💡SM8@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_SM7[] PROGMEM = "Z💡SM7@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_SM6[] PROGMEM = "Z💡SM6@Speed,,Zoom,,,Variant,Gamma Correction;;1;2;c1=128,o1=0,o2=0";
static const char _data_FX_mode_SM5[] PROGMEM = "Z💡SM5@Speed,,Zoom,,,Variant,Gamma Correction;;1;2;c1=128,o1=0,o2=0";
static const char _data_FX_mode_SM4[] PROGMEM = "Z💡SM4@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_SM3[] PROGMEM = "Z💡SM3@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_SM2[] PROGMEM = "Z💡SM2@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_SM1[] PROGMEM = "Z💡SM1@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Big_Caleido[] PROGMEM = "Z💡Big_Caleido@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_RGB_Blobs5[] PROGMEM = "Z💡RGB_Blobs5@Speed,,Scale,,,,Gamma Correction;;1;2;c1=128,o2=0";
static const char _data_FX_mode_RGB_Blobs4[] PROGMEM = "Z💡RGB_Blobs4@Speed,,Scale,,,,Gamma Correction;;1;2;c1=128,o2=0";
static const char _data_FX_mode_RGB_Blobs3[] PROGMEM = "Z💡RGB_Blobs3@Speed,,,,,Variant,Gamma Correction;;1;2;o1=0,o2=0";
static const char _data_FX_mode_RGB_Blobs2[] PROGMEM = "Z💡RGB_Blobs2@Speed,,,,,Variant,Gamma Correction;;1;2;o1=0,o2=0";
static const char _data_FX_mode_RGB_Blobs[] PROGMEM = "Z💡RGB_Blobs@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Polar_Waves[] PROGMEM = "Z💡Polar_Waves@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Slow_Fade[] PROGMEM = "Z💡Slow_Fade@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Zoom[] PROGMEM = "Z💡Zoom@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Hot_Blob[] PROGMEM = "Z💡Hot_Blob@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Spiralus2[] PROGMEM = "Z💡Spiralus2@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Spiralus[] PROGMEM = "Z💡Spiralus@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Yves[] PROGMEM = "Z💡Yves@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Scaledemo1[] PROGMEM = "Z💡Scaledemo1@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Lava1[] PROGMEM = "Z💡Lava1@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Caleido3[] PROGMEM = "Z💡Caleido3@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Caleido2[] PROGMEM = "Z💡Caleido2@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Caleido1[] PROGMEM = "Z💡Caleido1@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Distance_Experiment[] PROGMEM = "Z💡Distance_Experiment@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Center_Field[] PROGMEM = "Z💡Center_Field@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Waves[] PROGMEM = "Z💡Waves@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Chasing_Spirals[] PROGMEM = "Z💡Chasing_Spirals@Speed,,,,,,Gamma Correction;;1;2;o2=0";
static const char _data_FX_mode_Rotating_Blob[] PROGMEM = "Z💡Rotating_Blob@Speed,,,,,,Gamma Correction;;1;2;o2=0";

// map slider value (0-255) to a parameter: 0 = low, 128 = original value of the effect, 255 = high
static float mapAround(uint8_t slider, float low, float original, float high) {
  if (slider < 128) return low + (original - low) * slider / 128.0f;
  return original + (high - original) * (slider - 128) / 127.0f;
}

class ANIMartRIXMod:public ANIMartRIX {
	private:
	bool use_gamma = false;
	public:
	void initEffect() {
	  if ((SEGENV.call == 0) || (SEGMENT.virtualWidth() != num_x) || (SEGMENT.virtualHeight() != num_y)) {
		  init(SEGMENT.virtualWidth(), SEGMENT.virtualHeight(), false);
	  }
	  float speedFactor = 1.0;
	  if (SEGMENT.speed < 128) {
		  speedFactor = (float) map(SEGMENT.speed,   0, 127, 1, 100) / 100.0f;
	  } else {
		  speedFactor = (float) map(SEGMENT.speed, 128, 255, 10, 100) / 10.0f;
	  }
	  use_gamma = SEGENV.check2;
	  setSpeedFactor(speedFactor);
	}

	void setPixelColor(int x, int y, rgb pixel) override {
		uint8_t colR, colG, colB;
		if (use_gamma) {
			colR = gamma8(pixel.red); colG = gamma8(pixel.green); colB = gamma8(pixel.blue);
		} else {
			colR = pixel.red; colG = pixel.green; colB = pixel.blue;
		}
		SEGMENT.setPixelColorXY(x, y, RGBW32(colR,colG,colB,0));
	}

	void setPixelColor(int index, rgb pixel) override {
		uint8_t colR, colG, colB;
		if (use_gamma) {
			colR = gamma8(pixel.red); colG = gamma8(pixel.green); colB = gamma8(pixel.blue);
		} else {
			colR = pixel.red; colG = pixel.green; colB = pixel.blue;
		}
		// get x and y, so we can us setPixelColorXY() - faster in WLEDMM
		int x = index % num_x;
		int y = index / num_x;
		SEGMENT.setPixelColorXY(x,y, RGBW32(colR,colG,colB,0));
  	}

	// Add any extra custom effects not part of the ANIMartRIX libary here
};
ANIMartRIXMod anim;

void mode_Module_Experiment10() {
	anim.initEffect();
	anim.Module_Experiment810_base(mapAround(SEGMENT.custom1, 0.3f, 1.0f, 1.0f), !SEGMENT.check1);
}
void mode_Module_Experiment9() { 
	anim.initEffect();
	anim.Module_Experiment9();
}
void mode_Module_Experiment8() { 
	anim.initEffect();
	anim.Module_Experiment810_base(mapAround(SEGMENT.custom1, 0.3f, 0.3f, 1.0f), SEGMENT.check1);
}
void mode_Module_Experiment7() { 
	anim.initEffect();
	anim.Module_Experiment7();
}
void mode_Module_Experiment6() { 
	anim.initEffect();
	anim.Module_Experiment6();
}
void mode_Module_Experiment5() { 
	anim.initEffect();
	anim.Module_Experiment5();
}
void mode_Module_Experiment4() { 
	anim.initEffect();
	anim.Module_Experiment4();
}
void mode_Zoom2() { 
	anim.initEffect();
	anim.Zoom2();
}
void mode_Module_Experiment3() { 
	anim.initEffect();
	anim.Module_Experiment23_base(0.01f, mapAround(SEGMENT.custom1, 12.0f, 12.0f, 16.0f), mapAround(SEGMENT.custom2, 4.0f, 4.0f, 16.0f), 3);
}
void mode_Module_Experiment2() { 
	anim.initEffect();
	anim.Module_Experiment23_base(0.02f, mapAround(SEGMENT.custom1, 12.0f, 16.0f, 16.0f), mapAround(SEGMENT.custom2, 4.0f, 16.0f, 16.0f), 0);
}
void mode_Module_Experiment1() { 
	anim.initEffect();
	anim.Module_Experiment1();
}
void mode_Parametric_Water() { 
	anim.initEffect();
	anim.Parametric_Water();
}
void mode_Water() { 
	anim.initEffect();
	anim.Water();
}
void mode_Complex_Kaleido_6() { 
	anim.initEffect();
	anim.Complex_Kaleido_6();
}
void mode_Complex_Kaleido_5() { 
	anim.initEffect();
	anim.Complex_Kaleido_5();
}
void mode_Complex_Kaleido_4() { 
	anim.initEffect();
	anim.Complex_Kaleido_4();
}
void mode_Complex_Kaleido_3() { 
	anim.initEffect();
	anim.Complex_Kaleido_3();
}
void mode_Complex_Kaleido_2() { 
	anim.initEffect();
	anim.Complex_Kaleido_12_base(mapAround(SEGMENT.custom1, 0.5f, 0.5f, 1.0f));
}
void mode_Complex_Kaleido() { 
	anim.initEffect();
	anim.Complex_Kaleido_12_base(mapAround(SEGMENT.custom1, 0.5f, 1.0f, 1.0f));
}
void mode_SM10() { 
	anim.initEffect();
	anim.SM910_base(0.006f, mapAround(SEGMENT.custom1, 0.6f, 0.6f, 1.0f), !SEGMENT.check1);
}
void mode_SM9() { 
	anim.initEffect();
	anim.SM910_base(0.005f, mapAround(SEGMENT.custom1, 0.6f, 1.0f, 1.0f), SEGMENT.check1);
}
void mode_SM8() { 
	anim.initEffect();
	anim.SM8();
}
// void mode_SM7() { 
//	anim.initEffect();
// 	anim.SM7();
//
// }
void mode_SM6() { 
	anim.initEffect();
	anim.SM56_base(mapAround(SEGMENT.custom1, 0.7f, 0.7f, 1.0f), !SEGMENT.check1);
}
void mode_SM5() { 
	anim.initEffect();
	anim.SM56_base(mapAround(SEGMENT.custom1, 0.7f, 1.0f, 1.0f), SEGMENT.check1);
}
void mode_SM4() { 
	anim.initEffect();
	anim.SM4();
}
void mode_SM3() { 
	anim.initEffect();
	anim.SM3();
}
void mode_SM2() { 
	anim.initEffect();
	anim.SM2();
}
void mode_SM1() { 
	anim.initEffect();
	anim.SM1();
}
void mode_Big_Caleido() { 
	anim.initEffect();
	anim.Big_Caleido();
}
void mode_RGB_Blobs5() { 
	anim.initEffect();
	anim.RGB_Blobs45_base(mapAround(SEGMENT.custom1, 0.05f, 0.05f, 0.1f));
}
void mode_RGB_Blobs4() { 
	anim.initEffect();
	anim.RGB_Blobs45_base(mapAround(SEGMENT.custom1, 0.05f, 0.1f, 0.1f));
}
void mode_RGB_Blobs3() { 
	anim.initEffect();
	anim.RGB_Blobs23_base(!SEGMENT.check1);
}
void mode_RGB_Blobs2() { 
	anim.initEffect();
	anim.RGB_Blobs23_base(SEGMENT.check1);
}
void mode_RGB_Blobs() { 
	anim.initEffect();
	anim.RGB_Blobs();
}
void mode_Polar_Waves() { 
	anim.initEffect();
	anim.Polar_Waves();
}
void mode_Slow_Fade() { 
	anim.initEffect();
	anim.Slow_Fade();
}
void mode_Zoom() { 
	anim.initEffect();
	anim.Zoom();
}
void mode_Hot_Blob() { 
	anim.initEffect();
	anim.Hot_Blob();
}
void mode_Spiralus2() { 
	anim.initEffect();
	anim.Spiralus2();
}
void mode_Spiralus() { 
	anim.initEffect();
	anim.Spiralus();
}
void mode_Yves() { 
	anim.initEffect();
	anim.Yves();
}
void mode_Scaledemo1() { 
	anim.initEffect();
	anim.Scaledemo1();
}
void mode_Lava1() { 
	anim.initEffect();
	anim.Lava1();
}
void mode_Caleido3() { 
	anim.initEffect();
	anim.Caleido3();
}
void mode_Caleido2() { 
	anim.initEffect();
	anim.Caleido2();
}
void mode_Caleido1() { 
	anim.initEffect();
	anim.Caleido1();
}
void mode_Distance_Experiment() { 
	anim.initEffect();
	anim.Distance_Experiment();
}
void mode_Center_Field() { 
	anim.initEffect();
	anim.Center_Field();
}
void mode_Waves() { 
	anim.initEffect();
	anim.Waves();
}
void mode_Chasing_Spirals() { 
	anim.initEffect();
	anim.Chasing_Spirals();
}
void mode_Rotating_Blob() { 
	anim.initEffect();
	anim.Rotating_Blob();
}

struct AnimartrixEffect {
  uint8_t id; // used with ANIMARTRIX_FIXED_IDS only
  void (*modeFn)();
  const char *modeData;
};

// The IDs are the ones used by MilliWatt lamps running WLED-MM. Presets store effect IDs: do not renumber.
static const AnimartrixEffect animartrixEffects[] = {
  {53, &mode_Module_Experiment10, _data_FX_mode_Module_Experiment10},
  {114, &mode_Module_Experiment9, _data_FX_mode_Module_Experiment9},
  {142, &mode_Module_Experiment8, _data_FX_mode_Module_Experiment8},
  {151, &mode_Module_Experiment7, _data_FX_mode_Module_Experiment7},
  {161, &mode_Module_Experiment6, _data_FX_mode_Module_Experiment6},
  {169, &mode_Module_Experiment5, _data_FX_mode_Module_Experiment5},
  {170, &mode_Module_Experiment4, _data_FX_mode_Module_Experiment4},
  {171, &mode_Zoom2, _data_FX_mode_Zoom2},
  {189, &mode_Module_Experiment3, _data_FX_mode_Module_Experiment3},
  {191, &mode_Module_Experiment2, _data_FX_mode_Module_Experiment2},
  {193, &mode_Module_Experiment1, _data_FX_mode_Module_Experiment1},
  {195, &mode_Parametric_Water, _data_FX_mode_Parametric_Water},
  {196, &mode_Water, _data_FX_mode_Water},
  {197, &mode_Complex_Kaleido_6, _data_FX_mode_Complex_Kaleido_6},
  {198, &mode_Complex_Kaleido_5, _data_FX_mode_Complex_Kaleido_5},
  {199, &mode_Complex_Kaleido_4, _data_FX_mode_Complex_Kaleido_4},
  {200, &mode_Complex_Kaleido_3, _data_FX_mode_Complex_Kaleido_3},
  {201, &mode_Complex_Kaleido_2, _data_FX_mode_Complex_Kaleido_2},
  {202, &mode_Complex_Kaleido, _data_FX_mode_Complex_Kaleido},
  {203, &mode_SM10, _data_FX_mode_SM10},
  {204, &mode_SM9, _data_FX_mode_SM9},
  {205, &mode_SM8, _data_FX_mode_SM8},
  {206, &mode_SM6, _data_FX_mode_SM6},
  {207, &mode_SM5, _data_FX_mode_SM5},
  {208, &mode_SM4, _data_FX_mode_SM4},
  {209, &mode_SM3, _data_FX_mode_SM3},
  {210, &mode_SM2, _data_FX_mode_SM2},
  {211, &mode_SM1, _data_FX_mode_SM1},
  {212, &mode_Big_Caleido, _data_FX_mode_Big_Caleido},
  {213, &mode_RGB_Blobs5, _data_FX_mode_RGB_Blobs5},
  {214, &mode_RGB_Blobs4, _data_FX_mode_RGB_Blobs4},
  {215, &mode_RGB_Blobs3, _data_FX_mode_RGB_Blobs3},
  {216, &mode_RGB_Blobs2, _data_FX_mode_RGB_Blobs2},
  {217, &mode_RGB_Blobs, _data_FX_mode_RGB_Blobs},
  {218, &mode_Polar_Waves, _data_FX_mode_Polar_Waves},
  {219, &mode_Slow_Fade, _data_FX_mode_Slow_Fade},
  {220, &mode_Zoom, _data_FX_mode_Zoom},
  {221, &mode_Hot_Blob, _data_FX_mode_Hot_Blob},
  {222, &mode_Spiralus2, _data_FX_mode_Spiralus2},
  {223, &mode_Spiralus, _data_FX_mode_Spiralus},
  {224, &mode_Yves, _data_FX_mode_Yves},
  {225, &mode_Scaledemo1, _data_FX_mode_Scaledemo1},
  {226, &mode_Lava1, _data_FX_mode_Lava1},
  {227, &mode_Caleido3, _data_FX_mode_Caleido3},
  {228, &mode_Caleido2, _data_FX_mode_Caleido2},
  {229, &mode_Caleido1, _data_FX_mode_Caleido1},
  {230, &mode_Distance_Experiment, _data_FX_mode_Distance_Experiment},
  {231, &mode_Center_Field, _data_FX_mode_Center_Field},
  {232, &mode_Waves, _data_FX_mode_Waves},
  {233, &mode_Chasing_Spirals, _data_FX_mode_Chasing_Spirals},
  {234, &mode_Rotating_Blob, _data_FX_mode_Rotating_Blob},
};

class AnimartrixUsermod : public Usermod {
  protected:
	bool enabled = false; //WLEDMM
	const char *_name; //WLEDMM
	bool initDone = false; //WLEDMM
	unsigned long lastTime = 0; //WLEDMM

  public:

    AnimartrixUsermod(const char *name, bool enabled) {
		this->_name = name;
		this->enabled = enabled;
	} //WLEDMM
	

    void setup() {

#ifdef ANIMARTRIX_FIXED_IDS
      // use free IDs first, then replace built-in effects: these are moved to the remaining free IDs
      for (const bool replace : {false, true}) {
        for (const AnimartrixEffect &effect : animartrixEffects) {
          if (strip.getModeData(effect.id) == effect.modeData) continue; // already added
          strip.addEffect(effect.id, effect.modeFn, effect.modeData, replace);
        }
      }
#else
      for (const AnimartrixEffect &effect : animartrixEffects) strip.addEffect(255, effect.modeFn, effect.modeData);
#endif

      initDone = true;
    }

    void loop() {
      if (!enabled || strip.isUpdating()) return;

      // do your magic here
      if (millis() - lastTime > 1000) {
        //USER_PRINTLN("I'm alive!");
        lastTime = millis();
      }
    }

    void addToJsonInfo(JsonObject& root)
    {
      char myStringBuffer[16]; // buffer for snprintf()
      JsonObject user = root["u"];
      if (user.isNull()) user = root.createNestedObject("u");

      JsonArray infoArr = user.createNestedArray(FPSTR(_name));

      String uiDomString = F("Animartrix requires the Creative Commons Attribution License CC BY-NC 3.0");
      infoArr.add(uiDomString);
	}

    uint16_t getId()
    {
      return USERMOD_ID_ANIMARTRIX;
    }

};

static AnimartrixUsermod animartrix_module("Animartrix", false);
REGISTER_USERMOD(animartrix_module);

