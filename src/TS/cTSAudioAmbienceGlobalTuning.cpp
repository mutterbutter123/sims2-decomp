// cTSAudioAmbienceGlobalTuningPrimitive: a global primitive's value run through a response curve.
#include <vector>

#include "cRZAutoRefCount.h"
#include "cRZString.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

class cITSAudioAmbiencePrimitive : public cIGZUnknown {
public:
    virtual bool Init() = 0;      // guess
    virtual bool Shutdown() = 0;  // guess
};

class cITSAudioAmbienceGlobalPrimitive : public cITSAudioAmbiencePrimitive {
public:
    virtual uint32 GetClassId() = 0;
    virtual void Tick(uint32 time) = 0;
    virtual float Value() = 0;
};

class cTSAudioAmbienceGlobalPrimitiveBase : public cITSAudioAmbienceGlobalPrimitive {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mRefCount;  // guess
};

struct cCurvePoint {  // guess: 20 bytes, the element size the game's vector maths uses
    float x, y;       // guess
    float mUnknown;   // guess
    float mUnknown8;  // guess
    float mUnknownC;  // guess
};

class cTSResponseCurve {  // guess
public:
    void Parse(const cRZString& text);  // guess
    float Evaluate(float x);             // guess

    std::vector<cCurvePoint> mPoints;  // guess
    uint32 mCount;                      // guess
};

class cTSAudioAmbienceGlobalTuningPrimitive : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    cTSAudioAmbienceGlobalTuningPrimitive();  // guess
    virtual ~cTSAudioAmbienceGlobalTuningPrimitive();
    virtual bool Init();
    virtual bool Shutdown();
    virtual uint32 GetClassId();
    virtual void Tick(uint32 time);
    virtual float Value();
    void LoadCurve(const cRZString& text);  // guess
    void SetSource(cITSAudioAmbienceGlobalPrimitive* source);  // guess

    cTSResponseCurve mCurve;                                       // guess
    cRZAutoRefCount<cITSAudioAmbienceGlobalPrimitive> mPrimitive;  // guess
};

// guess: stub, needed so that the vtable and ??_G are emitted
// Not matching yet
cTSAudioAmbienceGlobalTuningPrimitive::cTSAudioAmbienceGlobalTuningPrimitive() {}

cTSAudioAmbienceGlobalTuningPrimitive::~cTSAudioAmbienceGlobalTuningPrimitive() {}

bool cTSAudioAmbienceGlobalTuningPrimitive::Init() {
    if (mPrimitive) return mPrimitive->Init();
    return false;
}

bool cTSAudioAmbienceGlobalTuningPrimitive::Shutdown() {
    bool result = false;
    if (mPrimitive) result = mPrimitive->Shutdown();
    mPrimitive = 0;
    return result;
}

uint32 cTSAudioAmbienceGlobalTuningPrimitive::GetClassId() {
    if (mPrimitive) return mPrimitive->GetClassId();
    return 0;
}

void cTSAudioAmbienceGlobalTuningPrimitive::Tick(uint32 time) {
    if (mPrimitive) mPrimitive->Tick(time);
}

float cTSAudioAmbienceGlobalTuningPrimitive::Value() {
    return mCurve.Evaluate(mPrimitive->Value());
}

// Not matching yet
void cTSAudioAmbienceGlobalTuningPrimitive::LoadCurve(const cRZString& text) {
    mCurve.Parse(text);
}

// Not matching yet
void cTSAudioAmbienceGlobalTuningPrimitive::SetSource(cITSAudioAmbienceGlobalPrimitive* source) {
    mPrimitive = 0;
    mPrimitive = source;
}