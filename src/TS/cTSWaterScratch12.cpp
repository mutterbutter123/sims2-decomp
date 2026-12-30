// scratch experiments 12: double literal converted to float param
#include <stdint.h>

extern float gWaterTimeStep;  // guess

class cTC {
public:
    float mTime;
    void StepV(float s);

    void w_doublelit(float seconds);
    void w_doubleexpr(float seconds);
};

void cTC::w_doublelit(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        StepV(1.0 / 30.0);
    }
}

void cTC::w_doubleexpr(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        StepV(1.0 / 30.0 + 0.0);
    }
}
