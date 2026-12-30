// scratch experiments 8: does any call reserve xmm0?
#include <stdint.h>

extern float gWaterTimeStep;  // guess

void FreeI(int i);  // declared, not defined

class cT8 {
public:
    float mTime;
    void StepI(int i);

    void q_intarg(float seconds);
    void q_freecall(float seconds);
    void q_twoint(float seconds);
};

void cT8::q_intarg(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        StepI(3);
    }
}

void cT8::q_freecall(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        FreeI(3);
    }
}

void cT8::q_twoint(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        StepI(3);
        StepI(4);
    }
}
