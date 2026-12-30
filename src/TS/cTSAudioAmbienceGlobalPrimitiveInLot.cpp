// cTSAudioAmbienceGlobalPrimitiveInLot: lot-dependent global ambience value.
#include "IGZUnknown.h"

// guess: class, member and method names are inferred from behaviour.
class cITSGlobals : public cIGZUnknown {
public:
    virtual void Globals03();
    virtual void Globals04();
    virtual uint32 GetModeID();  // offset 0x14
    virtual void Globals06();
    virtual void Globals07();
    virtual void Globals08();
    virtual void Globals09();
    virtual void Globals10();
    virtual void Globals11();
    virtual void Globals12();
    virtual void Globals13();
    virtual void Globals14();
    virtual void Globals15();
    virtual void Globals16();
    virtual void Globals17();
    virtual void Globals18();
    virtual bool IsLotOpen();  // offset 0x4c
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

class cTSAudioAmbienceGlobalPrimitiveInLot : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    virtual ~cTSAudioAmbienceGlobalPrimitiveInLot();
    virtual float GetValue();

    uint32 mUnknown08;  // guess
};

// Not matching yet
cTSAudioAmbienceGlobalPrimitiveInLot::~cTSAudioAmbienceGlobalPrimitiveInLot() {}

float cTSAudioAmbienceGlobalPrimitiveInLot::GetValue() {
    float value;
    if (!GetTSGlobals()->IsLotOpen() && GetTSGlobals()->GetModeID() == 0xbea28c2)
        value = 1.0f;
    else
        value = 0.0f;
    return value;
}
