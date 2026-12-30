// scratch experiments 14: local accumulator across the loop
extern float gWaterTimeStep;  // guess

class cTE {
public:
    float mTime;
    void StepV(float s);

    void x_localacc(float seconds);
    void x_localacc2(float seconds);
    void x_localacc3(float seconds);
};

void cTE::x_localacc(float seconds) {
    float t = mTime + seconds;
    while (t >= gWaterTimeStep) {
        t -= gWaterTimeStep;
        mTime = t;
        StepV(1.0f / 30.0f);
    }
    mTime = t;
}

void cTE::x_localacc2(float seconds) {
    float t = mTime + seconds;
    while (t >= gWaterTimeStep) {
        t -= gWaterTimeStep;
        StepV(1.0f / 30.0f);
        mTime = t;
    }
    mTime = t;
}

void cTE::x_localacc3(float seconds) {
    mTime += seconds;
    float t = mTime;
    while (t >= gWaterTimeStep) {
        t -= gWaterTimeStep;
        StepV(1.0f / 30.0f);
    }
    mTime = t;
}