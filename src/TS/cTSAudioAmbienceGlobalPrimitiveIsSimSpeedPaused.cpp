// cTSAudioAmbienceGlobalPrimitiveIsSimSpeedPaused: reports whether the simulation is paused.
#include "IGZUnknown.h"

// guess: class, member and method names are inferred from behaviour.

class cITSSimSpeed : public cIGZUnknown {
public:
    virtual void Speed00(); virtual void Speed01(); virtual void Speed02(); virtual void Speed03();
    virtual void Speed04(); virtual void Speed05(); virtual void Speed06(); virtual void Speed07();
    virtual void Speed08(); virtual void Speed09(); virtual void Speed10(); virtual void Speed11();
    virtual void Speed12(); virtual void Speed13(); virtual void Speed14(); virtual void Speed15();
    virtual void Speed16(); virtual void Speed17(); virtual void Speed18(); virtual void Speed19();
    virtual void Speed20(); virtual void Speed21(); virtual void Speed22();
    virtual unsigned char IsPaused();  // guess, offset 0x68
};

class cIGZSimManager : public cIGZUnknown {
public:
    virtual cITSSimSpeed* GetSimSpeed();  // guess, offset 0x0c
};

cIGZSimManager* GetSimManager();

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

class cTSAudioAmbienceGlobalPrimitiveIsSimSpeedPaused : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsSimSpeedPaused();
    virtual float GetValue();

    uint32 mUnknown08;  // guess
};

// Not matching yet
cTSAudioAmbienceGlobalPrimitiveIsSimSpeedPaused::~cTSAudioAmbienceGlobalPrimitiveIsSimSpeedPaused() {}

float cTSAudioAmbienceGlobalPrimitiveIsSimSpeedPaused::GetValue() {
    return (float)(bool)GetSimManager()->GetSimSpeed()->IsPaused();
}
