// cTSParticlesEffect::UpdateParticleDescription.
//
// This function lives in its own source file because
// cTSParticlesEffect::UpdateDescriptionForExistingParticles (in
// cTSParticlesEffect_Update.cpp) calls it out-of-line at a0bc1120. Defining it
// in the same translation unit lets the compiler inline it into that loop,
// which no longer matches the game.
#include "IGZUnknown.h"

// guess: interface, member and method names here are inferred from behaviour.

class cITSComponentEffect {
public:
    virtual void Init(void* manager) = 0;
    virtual void Shutdown() = 0;
    virtual void Start(int transition) = 0;
    virtual void Stop(int transition) = 0;
    virtual bool IsStarted() = 0;
    virtual void Update(float time, void* stats) = 0;
    virtual void SetTransforms(const void* source, const void* effect) = 0;
    virtual bool SetFloatParams(int type, const float* data, int count) = 0;
    virtual bool SetUnknownParam(int type, cIGZUnknown* param) = 0;
    virtual void SetIsVisible(bool visible) = 0;
    virtual void SetChainEffect(cITSComponentEffect* effect) = 0;
    virtual void SwitchDescription(void* description) = 0;
    virtual uint32 AddRef() = 0;
    virtual uint32 Release() = 0;
};

class cRZRefCount {
public:
    virtual ~cRZRefCount() {}

    int mRefCount;
};

class cTSEffectBase : public cITSComponentEffect, public cRZRefCount {
};

struct cTSParticlesDescription {  // guess
    int mUnknown0;
    float mLifeMin;  // +4, guess
    float mLifeMax;  // +8, guess
};

class cTSParticle {  // guess: one live particle
public:
    int mUnknown0;
    int mAge;     // +4, guess
    float mLife;  // +8, guess
};

class cRZRandom {  // guess: the engine's random number generator
public:
    double Range(double min, double max);  // guess
};

extern cRZRandom gRandom;  // guess

class cTSParticlesEffect : public cTSEffectBase {
public:
    void UpdateParticleDescription(cTSParticle* particle);

    bool mbInitialized;  // c, guess
    bool mbStarted;      // d, guess
    bool mbStopping;     // e, guess
    bool mbVisible;      // f, guess
    int mTransition;     // 10, guess
    char mUnknown14[8];
    int mUnknown1c;
    cTSParticlesDescription* mDescription;  // 20, guess
};

void cTSParticlesEffect::UpdateParticleDescription(cTSParticle* particle) {
    particle->mLife = (float)gRandom.Range(mDescription->mLifeMin, mDescription->mLifeMax);
    particle->mAge = 0;
}
