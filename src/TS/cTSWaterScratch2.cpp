// scratch experiments 2 (callees only declared, never defined -> real calls)
extern float gWaterTimeStep;  // guess

class cT2 {  // guess
public:
    float mTime;
    float mStep;
    void w_a(float seconds);   // plain while, with member call
    void w_b(float seconds);   // do-while + if, with member call
    void w_c(float seconds);   // plain while, call is free function no-arg
    void w_d(float seconds);   // local accumulator
    void w_e(float seconds);   // while, compare written as g <= mTime
    void w_f(float seconds);   // while, member call returning float
    void w_g(float seconds);   // member call with no float arg
    void w_h(float seconds);   // free function with float arg
    void w_i(float seconds);   // member call with INT arg (bit pattern)
    void w_j(float seconds);   // member call with float default arg, called with none
    void w_k(float seconds);   // two float args
    void w_l(float seconds);   // float arg, call before the store
    void w_m(float seconds);   // two int args
    void w_n(float seconds);   // float arg via explicit cast
    void w_o(float seconds);   // float arg from constexpr variable
    void w_p(float seconds);   // float arg from a global struct member
    void w_q(float seconds);   // accumulator in a local across the loop
    void w_r(float seconds);   // step before subtract, constant float arg
    void w_s(float seconds);   // callee takes a double
    void w_t(float seconds);   // callee takes a double, explicit double arg
    void w_u(float seconds);   // float member arg (memory), game order
    void w_v(float seconds);   // no-arg callee, game order
    void step(float s);        // declared, not defined
    float stepF(float s);      // declared, not defined
    void step0();              // declared, not defined
    void stepI(int s);         // declared, not defined
    void stepD(float s = 1.0f / 30.0f);  // declared, not defined
    void step2(float a, float b);        // declared, not defined
};

void freeStep0();              // declared, not defined
float freeStepF0();            // declared, not defined
void freeStep1(float s);       // declared, not defined
void UpdateGomezWaterLStep(float s);  // declared, not defined
void stepI2(int a, int b);  // declared, not defined

struct cF { float f; int i; };
static cF gF;  // guess: scratch

// A: plain while with member call
void cT2::w_a(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        step(1.0f / 30.0f);
    }
}

// B: do-while + if
void cT2::w_b(float seconds) {
    mTime += seconds;
    if (mTime >= gWaterTimeStep) {
        do {
            mTime -= gWaterTimeStep;
            step(1.0f / 30.0f);
        } while (mTime >= gWaterTimeStep);
    }
}

// C: while, call to no-arg free function (no float arg)
void cT2::w_c(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        freeStep0();
    }
}

// D: local accumulator
void cT2::w_d(float seconds) {
    float t = mTime + seconds;
    mTime = t;
    while (t >= gWaterTimeStep) {
        t -= gWaterTimeStep;
        mTime = t;
        step(1.0f / 30.0f);
    }
}

// E: reversed comparison
void cT2::w_e(float seconds) {
    mTime += seconds;
    while (gWaterTimeStep <= mTime) {
        mTime -= gWaterTimeStep;
        step(1.0f / 30.0f);
    }
}

// F: member call returning float
void cT2::w_f(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        float x = stepF(1.0f / 30.0f);
        mTime += x;
    }
}

// G: member call with NO float arg
void cT2::w_g(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        step0();
    }
}

// H: free function (cdecl) with a float arg
void cT2::w_h(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        freeStep1(1.0f / 30.0f);
    }
}

// I: member call with an INT arg (same bit pattern as 1/30)
void cT2::w_i(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        stepI(0x3d088889);
    }
}

// J: float default arg, called with no argument
void cT2::w_j(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        stepD();
    }
}

// K: two float args
void cT2::w_k(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        step2(1.0f / 30.0f, 2.0f);
    }
}

// M: two int args
void cT2::w_m(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        stepI2(0x3d088889, 1);
    }
}

// N: float arg via explicit float cast of a constant expression
void cT2::w_n(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        step((float)(1.0 / 30.0));
    }
}

// O: float arg, but the value comes from a constexpr float variable
constexpr float kStep = 1.0f / 30.0f;
void cT2::w_o(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        step(kStep);
    }
}
void stepI2(int a, int b);  // declared, not defined

// P: float arg from a global struct member
void cT2::w_p(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        step(gF.f);
    }
}

// Q: accumulator held in a local variable across the loop
void cT2::w_q(float seconds) {
    float t = mTime + seconds;
    mTime = t;
    if (t >= gWaterTimeStep) {
        do {
            t -= gWaterTimeStep;
            mTime = t;
            step(1.0f / 30.0f);
        } while (t >= gWaterTimeStep);
    }
}

// R: no separate initial store; plain while with constant float arg
void cT2::w_r(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        step(1.0f / 30.0f);
        mTime -= gWaterTimeStep;
    }
}

void stepD2(double s);  // declared, not defined
// S: callee takes a double; call site should emit push-ecx + immediate store
void cT2::w_s(float seconds) {
    mTime += seconds;
    if (mTime >= gWaterTimeStep) {
        do {
            mTime = mTime - gWaterTimeStep;
            stepD2(1.0f / 30.0f);
        } while (mTime >= gWaterTimeStep);
    }
}
void stepD2(double s);  // declared, not defined

// T: same but explicit double literal argument
void cT2::w_t(float seconds) {
    mTime += seconds;
    if (mTime >= gWaterTimeStep) {
        do {
            mTime = mTime - gWaterTimeStep;
            stepD2((double)0.0333333351f);
        } while (mTime >= gWaterTimeStep);
    }
}

// U: float member as the step argument (memory arg), game statement order
void cT2::w_u(float seconds) {
    mTime += seconds;
    if (mTime >= gWaterTimeStep) {
        do {
            mTime = mTime - gWaterTimeStep;
            step(mStep);
        } while (mTime >= gWaterTimeStep);
    }
}

// V: no-arg member callee, game statement order (control)
void cT2::w_v(float seconds) {
    mTime += seconds;
    if (mTime >= gWaterTimeStep) {
        do {
            mTime = mTime - gWaterTimeStep;
            step0();
        } while (mTime >= gWaterTimeStep);
    }
}

// W: constexpr float variable as the argument
constexpr float kStepW = 1.0f / 30.0f;
void cT2::w_w(float seconds) {
    mTime += seconds;
    if (mTime >= gWaterTimeStep) {
        do {
            mTime = mTime - gWaterTimeStep;
            step(kStepW);
        } while (mTime >= gWaterTimeStep);
    }
}

// L: call before the store of the subtracted value
void cT2::w_l(float seconds) {
    mTime += seconds;
    if (mTime >= gWaterTimeStep) {
        do {
            UpdateGomezWaterLStep(1.0f / 30.0f);
            mTime -= gWaterTimeStep;
        } while (mTime >= gWaterTimeStep);
    }
}
void UpdateGomezWaterLStep(float s);  // declared, not defined