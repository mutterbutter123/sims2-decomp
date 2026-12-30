// scratch experiments 10: constant spellings for a float call argument
#include <stdint.h>

extern float gWaterTimeStep;  // guess

const float kStepFile = 1.0f / 30.0f;  // guess

class cTA {
public:
    float mTime;
    static const float kStepClass;  // guess
    void StepV(float s);

    void t_filescope(float seconds);
    void t_classconst(float seconds);
    void t_define(float seconds);
};

const float cTA::kStepClass = 1.0f / 30.0f;  // guess

#define WATER_STEP 1.0f / 30.0f  // guess

void cTA::t_filescope(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        StepV(kStepFile);
    }
}

void cTA::t_classconst(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        StepV(kStepClass);
    }
}

void cTA::t_define(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        StepV(WATER_STEP);
    }
}
