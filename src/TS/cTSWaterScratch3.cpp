// scratch experiments 3: trying to get the parameter into xmm0 like the game
extern float gWaterTimeStep;  // guess
float gWaterStepDef;          // guess: defined here instead of extern
const float gWaterStepConst = 1.0f / 30.0f;  // guess

struct cPair { float a; float b; };
cPair gPair;  // guess

class cT3 {  // guess
public:
    float mTime;
    float mStep;
    void y_a(float seconds);   // baseline
    void y_b(float seconds);   // argument from a local float declared outside the loop
    void y_c(float seconds);   // argument from a global float member of a struct
    void y_d(float seconds);   // local copy of the global used in the loop
    void y_e(float seconds);   // callee declared before the class
    void y_f(float seconds);   // callee returns float, argument constant
    void y_g(float seconds);   // global defined in this TU (not extern)
    void y_h(float seconds);   // argument is a const global
    void y_i(float seconds);   // argument expression 1.0f / 30.0f with parentheses
    void y_j(float seconds);   // callee takes float, call placed before the subtract
    void y_k(float seconds);   // two statements: subtract then call, while form
    void y_l(float seconds);   // argument from a static local
    void y_m(float seconds);   // callee declared with a different name spelling
    void step(float s);        // declared, not defined
    float stepF(float s);      // declared, not defined
};

void freeStep(float s);  // declared, not defined
class cT4 {  // guess: callee declared before its users
public:
    float mTime;
    void step(float s);
    void y_e(float seconds);
};

static float gStaticStep = 1.0f / 30.0f;  // guess

void cT3::y_a(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        step(1.0f / 30.0f);
    }
}

void cT3::y_b(float seconds) {
    float s = 1.0f / 30.0f;
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        step(s);
    }
}

void cT3::y_c(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        step(gPair.a);
    }
}

void cT3::y_d(float seconds) {
    float stepSize = gWaterTimeStep;
    mTime += seconds;
    while (mTime >= stepSize) {
        mTime -= stepSize;
        step(1.0f / 30.0f);
    }
}

void cT3::y_g(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterStepDef) {
        mTime -= gWaterStepDef;
        step(1.0f / 30.0f);
    }
}

void cT3::y_h(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        step(gWaterStepConst);
    }
}

void cT3::y_i(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        step((1.0f / 30.0f));
    }
}

void cT3::y_j(float seconds) {
    mTime += seconds;
    if (mTime >= gWaterTimeStep) {
        do {
            step(1.0f / 30.0f);
            mTime -= gWaterTimeStep;
        } while (mTime >= gWaterTimeStep);
    }
}

void cT3::y_l(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        static float s = 1.0f / 30.0f;
        step(s);
    }
}

void cT3::y_m(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        step(0.033333335f);
    }
}

void cT4::y_e(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        step(1.0f / 30.0f);
    }
}
class cT5 {  // guess
public:
    float mTime;
    int mFlag;
    void z_a(float seconds);   // no call at all
    void z_b(float seconds);   // int-arg call only
    void z_c(float seconds);   // float-arg call, integer comparison
    void z_d(float seconds);   // float-arg call outside the loop
    void z_e(float seconds);   // float-arg call, argument is a member float
    void z_f(float seconds);   // no-arg member call in the loop
    void z_g(float seconds);   // float-arg call, do-while shape
    void z_h(float seconds);   // float-arg call, callee declared in another class
    void z_i(float seconds);   // float-arg call, this taken into a local first
    void z_j(float seconds);   // float-arg call, argument expression folded differently
    void z_k(float seconds);   // float-arg call, loop written as for
    void z_l(float seconds);   // float-arg call, accumulator read once into a register
    void z_m(float seconds);   // float-arg call, callee is a free function
    void z_n(float seconds);   // float-arg call, __declspec(noinline) callee
    void z_o(float seconds);   // float-arg call, this copied into a local used in the loop
    void z_p(float seconds);   // float-arg call, loop counter style
    void z_q(float seconds);   // float-arg call, member accessed through a reference
    void z_r(float seconds);   // float-arg call, callee declared with a float param named differently
    void stepNL(float s);
    void step(float s);
    void stepI(int s);
    void step0();
};

void freeStepOther(float s);  // declared, not defined
void freeStepZM(float s);     // declared, not defined

void cT5::z_a(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
    }
}

void cT5::z_b(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        stepI(3);
    }
}

void cT5::z_c(float seconds) {
    mTime += seconds;
    while ((int)mTime >= 1) {
        mTime -= gWaterTimeStep;
        step(1.0f / 30.0f);
    }
}

void cT5::z_d(float seconds) {
    step(1.0f / 30.0f);
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
    }
}

void cT5::z_f(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        step0();
    }
}

void cT5::z_g(float seconds) {
    mTime += seconds;
    if (mTime >= gWaterTimeStep) {
        do {
            mTime -= gWaterTimeStep;
            step(1.0f / 30.0f);
        } while (mTime >= gWaterTimeStep);
    }
}

void cT5::z_h(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        freeStepOther(1.0f / 30.0f);
    }
}

void cT5::z_i(float seconds) {
    cT5* self = this;
    self->mTime += seconds;
    while (self->mTime >= gWaterTimeStep) {
        self->mTime -= gWaterTimeStep;
        self->step(1.0f / 30.0f);
    }
}

void cT5::z_j(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime = mTime - gWaterTimeStep;
        step(1.0f / 30.0f + 0.0f);
    }
}

void cT5::z_k(float seconds) {
    mTime += seconds;
    for (; mTime >= gWaterTimeStep; mTime -= gWaterTimeStep) {
        step(1.0f / 30.0f);
    }
}

void cT5::z_l(float seconds) {
    float t = mTime + seconds;
    mTime = t;
    while (t >= gWaterTimeStep) {
        t -= gWaterTimeStep;
        mTime = t;
        step(1.0f / 30.0f);
    }
}

void cT5::z_m(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        freeStepZM(1.0f / 30.0f);
    }
}

void cT5::z_n(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        stepNL(1.0f / 30.0f);
    }
}

void cT5::z_o(float seconds) {
    cT5& self = *this;
    self.mTime += seconds;
    while (self.mTime >= gWaterTimeStep) {
        self.mTime -= gWaterTimeStep;
        self.step(1.0f / 30.0f);
    }
}

void cT5::z_p(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        step(1.0f / 30.0f);
        mTime += 0.0f;
    }
}

void cT5::z_q(float seconds) {
    float& time = mTime;
    time += seconds;
    while (time >= gWaterTimeStep) {
        time -= gWaterTimeStep;
        step(1.0f / 30.0f);
    }
}

void cT5::z_r(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        step(float(1.0f / 30.0f));
    }
}

void cT5::z_e(float seconds) {
    mTime += seconds;
    while (mTime >= gWaterTimeStep) {
        mTime -= gWaterTimeStep;
        step(mTime);
    }
}
