// scratch experiments 9: float-arg call, no xmm use at call site
#include <stdint.h>

extern float gWaterTimeStep;  // guess

class cT9 {
public:
    float mTime;
    float mStep;
    void StepV(float s);

    void r_localfloat(float seconds);
    void r_memberfloat(float seconds);
    void r_constfloat(float seconds);
};

void cT9::r_localfloat(float seconds) {
    float s = 1.0f / 30.0f;
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        StepV(s);
    }
}

void cT9::r_memberfloat(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        StepV(mStep);
    }
}

void cT9::r_constfloat(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        StepV(1.0f / 30.0f);
    }
}
