// cTSAudioAmbienceGlobalPrimitiveInNeighborhood: reports whether a neighborhood is active.
#include "IGZUnknown.h"

// guess: class, member and method names are inferred from behaviour.

class cITSGlobals : public cIGZUnknown {
public:
    virtual void Globals03();
    virtual void Globals04();
    virtual uint32 GetModeID();  // guess, offset 0x14
};
cITSGlobals* GetTSGlobals();

class cITSAudioAmbiencePrimitive : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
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

class cTSAudioAmbienceGlobalPrimitiveInNeighborhood : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    virtual ~cTSAudioAmbienceGlobalPrimitiveInNeighborhood();
    virtual float GetValue();

    uint32 mUnknown08;  // guess
};

// Not matching yet
cTSAudioAmbienceGlobalPrimitiveInNeighborhood::~cTSAudioAmbienceGlobalPrimitiveInNeighborhood() {}

float cTSAudioAmbienceGlobalPrimitiveInNeighborhood::GetValue() {
    float value;
    if (GetTSGlobals()->GetModeID() == 0xabea28c7)
        value = 1.0f;
    else
        value = 0.0f;
    return value;
}
