// cTSAudioAmbienceGlobalPrimitiveOutside: outside-dependent global ambience value.
#include "IGZUnknown.h"

// guess: class, member and method names are inferred from behaviour.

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

class cTSAudioAmbienceGlobalPrimitiveOutside : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    cTSAudioAmbienceGlobalPrimitiveOutside();
    virtual ~cTSAudioAmbienceGlobalPrimitiveOutside();

    char mUnknown08[0x18];  // guess
};

// guess: stub, needed so that the vtable and deleting destructor are emitted
// Not matching yet
cTSAudioAmbienceGlobalPrimitiveOutside::cTSAudioAmbienceGlobalPrimitiveOutside() {}
