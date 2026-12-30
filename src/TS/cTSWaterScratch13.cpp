// scratch experiments 13: struct-wrapped float argument
extern float gWaterTimeStep;  // guess

struct cStepArg {
    float mValue;
};

class cTD {
public:
    float mTime;
    void StepV(float s);
    void StepStruct(cStepArg arg);
    void StepStruct2(cStepArg arg);

    void s_structlocal(float seconds);
    void s_structinline(float seconds);
    void s_floatbase(float seconds);
};

void cTD::s_floatbase(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        StepV(1.0f / 30.0f);
    }
}

void cTD::s_structlocal(float seconds) {
    mTime += seconds;
    cStepArg arg;
    arg.mValue = 1.0f / 30.0f;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        StepStruct(arg);
    }
}

void cTD::s_structinline(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        cStepArg arg;
        arg.mValue = 1.0f / 30.0f;
        StepStruct2(arg);
    }
}
