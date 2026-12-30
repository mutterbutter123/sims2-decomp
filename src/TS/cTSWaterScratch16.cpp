// scratch experiments 16: minimal trigger for the xmm0 reservation
extern float gWaterTimeStep;  // guess

class cTG {
public:
    float mTime;
    void StepV(float s);
    static void StepS(float s);

    void m_constcall(float seconds);   // constant float arg
    void m_globalcall(float seconds);  // global float arg
    void m_staticcall(float seconds);  // static member callee, constant arg
    void m_inlinestep(float seconds);  // constant via inline helper
};

static inline float GetStep() { return 1.0f / 30.0f; }

void cTG::m_constcall(float seconds) {
    mTime += seconds;
    StepV(1.0f / 30.0f);
}

void cTG::m_globalcall(float seconds) {
    mTime += seconds;
    StepV(gWaterTimeStep);
}

void cTG::m_staticcall(float seconds) {
    mTime += seconds;
    StepS(1.0f / 30.0f);
}

void cTG::m_inlinestep(float seconds) {
    mTime += seconds;
    StepV(GetStep());
}