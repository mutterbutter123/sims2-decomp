// cTSAudioAmbienceGlobalPrimitiveIsNotTropicalNHD: global ambience value for non-tropical weather.
#include "IGZUnknown.h"

// guess: class and method names are inferred from behaviour.

class cITSPrimitiveState : public cIGZUnknown {
public:
    virtual void State03(); virtual void State04(); virtual void State05(); virtual void State06();
    virtual void State07(); virtual void State08(); virtual void State09(); virtual void State10();
    virtual void State11(); virtual void State12(); virtual void State13(); virtual void State14();
    virtual void State15(); virtual void State16(); virtual void State17();
    virtual long State18();  // guess, slot 18 (+0x48)
};

class cITSGlobals : public cIGZUnknown {
public:
    virtual void Globals03();
    virtual void Globals04();
    virtual void Globals05();
    virtual cITSPrimitiveState* Globals06();  // guess, slot 6 (+0x18)
};
cITSGlobals* GetTSGlobals();

class cITSAudioAmbiencePrimitive : public cIGZUnknown {
public:
    virtual bool Init() = 0;      // guess
    virtual bool Shutdown() = 0;  // guess
};

class cITSAudioAmbienceGlobalPrimitive : public cITSAudioAmbiencePrimitive {
public:
    virtual uint32 GetClassId() = 0;
    virtual void Tick(uint32 time) = 0;
    virtual float GetValue() = 0;
};

class cTSAudioAmbienceGlobalPrimitiveBase : public cITSAudioAmbienceGlobalPrimitive {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSAudioAmbienceGlobalPrimitiveBase();

    uint32 mRefCount;  // guess
};

class cTSAudioAmbienceGlobalPrimitiveIsNotTropicalNHD : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsNotTropicalNHD();
    virtual float GetValue();

    uint32 mUnknown08;  // guess
};

// Not matching yet
cTSAudioAmbienceGlobalPrimitiveIsNotTropicalNHD::~cTSAudioAmbienceGlobalPrimitiveIsNotTropicalNHD() {}

float cTSAudioAmbienceGlobalPrimitiveIsNotTropicalNHD::GetValue() {
    cITSPrimitiveState* state = GetTSGlobals()->Globals06();
    if (state && state->State18() != 7)
        return 1.0f;
    return 0.0f;
}
