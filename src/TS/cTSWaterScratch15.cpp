// scratch experiments 15: do-while / guard shapes for the constant float argument
extern float gWaterTimeStep;  // guess

class cTF {
public:
    float mTime;
    void StepV(float s);

    void y_dowhile(float seconds);
    void y_guard(float seconds);
    void y_stepfirst(float seconds);
    void y_plain(float seconds);
};

void cTF::y_dowhile(float seconds) {
    mTime += seconds;
    if (mTime >= gWaterTimeStep) {
        do {
            mTime -= gWaterTimeStep;
            StepV(1.0f / 30.0f);
        } while (mTime >= gWaterTimeStep);
    }
}

void cTF::y_guard(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        StepV(1.0f / 30.0f);
    }
}

void cTF::y_stepfirst(float seconds) {
    mTime += seconds;
    for (;;) {
        if (mTime < gWaterTimeStep) break;
        mTime -= gWaterTimeStep;
        StepV(1.0f / 30.0f);
    }
}

void cTF::y_plain(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        StepV(1.0f / 30.0f);
    }
}