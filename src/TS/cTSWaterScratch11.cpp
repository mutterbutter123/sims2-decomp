// scratch experiments 11: parameter type vs float-arg call reservation
#include <stdint.h>

extern float gWaterTimeStep;  // guess

class cTB {
public:
    float mTime;
    void StepV(float s);

    void u_intparam(float seconds);   // same as before, control
    void u_intargcall(int seconds);    // int parameter, float-const call
};

void cTB::u_intparam(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        StepV(1.0f / 30.0f);
    }
}

void cTB::u_intargcall(int seconds) {
    float t = mTime + (float)seconds;
    while (t >= gWaterTimeStep) {
        t -= gWaterTimeStep;
        StepV(1.0f / 30.0f);
    }
}
