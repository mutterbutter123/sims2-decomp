// scratch experiments for UpdateGomezWater register/scheduling
#include <cstdint>

extern float gWaterTimeStep;  // guess

class cT {  // guess
public:
    float mTime;  // guess at 0x48? we'll just use first member
    void v_a(float seconds);
    void v_b(float seconds);
    void v_c(float seconds);
    void v_d(float seconds);
    void step(float s);
};

// A: minimal add
void cT::v_a(float seconds) {
    mTime = mTime + seconds;
}

// B: add + one comparison against the global
void cT::v_b(float seconds) {
    mTime = mTime + seconds;
    if (mTime >= gWaterTimeStep) {
        mTime = mTime - gWaterTimeStep;
    }
}

// C: add + while loop against the global, no call
void cT::v_c(float seconds) {
    mTime = mTime + seconds;
    while (mTime >= gWaterTimeStep) {
        mTime = mTime - gWaterTimeStep;
    }
}

// D: add + while loop with an external call inside
void cT::v_d(float seconds) {
    mTime = mTime + seconds;
    while (mTime >= gWaterTimeStep) {
        mTime = mTime - gWaterTimeStep;
        step(1.0f / 30.0f);
    }
}