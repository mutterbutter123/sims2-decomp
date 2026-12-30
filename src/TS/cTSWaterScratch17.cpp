// scratch experiments 17: literal constant in comparisons too (constant pool hypothesis)
class cTH {
public:
    float mTime;
    void StepV(float s);

    void z_literalall(float seconds);
};

const float kTHStep = 1.0f / 30.0f;  // guess: file-scope constant, same TU

void cTH::z_literalall(float seconds) {
    mTime += seconds;
    while (mTime >= 1.0f / 30.0f) {
        mTime -= 1.0f / 30.0f;
        StepV(1.0f / 30.0f);
    }
}