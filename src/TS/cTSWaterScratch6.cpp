// scratch experiments for UpdateGomezWater register allocation
#include <stdint.h>

extern float gWaterTimeStep;  // guess

class cT6 {
public:
    float mTime;
    void Step(float s);

    void v_base(float seconds);
    void v_forcnt(float seconds);
    void v_ref(float seconds);
    void v_localarg(float seconds);
    void v_inotnot(float seconds);
    void v_stepfirst(float seconds);
    void v_dowhile(float seconds);
};

void cT6::v_base(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        Step(1.0f / 30.0f);
    }
}

void cT6::v_forcnt(float seconds) {
    mTime += seconds;
    for (int i = 0; mTime >= gWaterTimeStep; i++) {
        mTime -= gWaterTimeStep;
        Step(1.0f / 30.0f);
    }
}

void cT6::v_ref(float seconds) {
    float& time = mTime;
    time += seconds;
    while (time >= gWaterTimeStep) {
        time -= gWaterTimeStep;
        Step(1.0f / 30.0f);
    }
}

void cT6::v_localarg(float seconds) {
    float s = 1.0f / 30.0f;
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        Step(s);
    }
}

void cT6::v_inotnot(float seconds) {
    mTime += seconds;
    while (!(mTime < gWaterTimeStep)) {
        mTime -= gWaterTimeStep;
        Step(1.0f / 30.0f);
    }
}

void cT6::v_stepfirst(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        Step(1.0f / 30.0f);
        mTime -= gWaterTimeStep;
    }
}

void cT6::v_dowhile(float seconds) {
    mTime += seconds;
    if (mTime < gWaterTimeStep) return;
    do {
        mTime -= gWaterTimeStep;
        Step(1.0f / 30.0f);
    } while (mTime >= gWaterTimeStep);
}
