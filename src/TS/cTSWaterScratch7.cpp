// scratch experiments 7
#include <stdint.h>

extern float gWaterTimeStep;  // guess

float FreeStep(float s);  // guess: declared, not defined

class cT7 {
public:
    float mTime;
    float mOther;
    float StepR(float s);   // declared, not defined
    void StepV(float s);
    void StepV2(float s, float t);

    void p_nocall(float seconds);
    void p_retfloat(float seconds);
    void p_freefunc(float seconds);
    void p_twomembers(float seconds);
    void p_twoargs(float seconds);
};

void cT7::p_nocall(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
    }
}

void cT7::p_retfloat(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        StepR(1.0f / 30.0f);
    }
}

void cT7::p_freefunc(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        FreeStep(1.0f / 30.0f);
    }
}

void cT7::p_twomembers(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        mOther = mTime;
        StepV(1.0f / 30.0f);
    }
}

void cT7::p_twoargs(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        StepV2(1.0f / 30.0f, mOther);
    }
}
