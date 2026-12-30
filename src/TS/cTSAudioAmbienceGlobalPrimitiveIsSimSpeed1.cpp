// cTSAudioAmbienceGlobalPrimitiveIsSimSpeed1: reports whether simulation speed is 2.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour.

class cITSSimulationClock {  // guess
public:
    virtual void Clock00(); virtual void Clock01(); virtual void Clock02(); virtual void Clock03();
    virtual void Clock04(); virtual void Clock05(); virtual void Clock06(); virtual void Clock07();
    virtual void Clock08(); virtual void Clock09(); virtual void Clock10(); virtual void Clock11();
    virtual void Clock12(); virtual void Clock13(); virtual void Clock14(); virtual void Clock15();
    virtual void Clock16(); virtual void Clock17(); virtual void Clock18(); virtual void Clock19();
    virtual void Clock20();
    virtual int GetSpeed();  // guess
};

class cIGZSimManager : public cIGZUnknown {
public:
    virtual cITSSimulationClock* GetClock();  // guess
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

class cTSAudioAmbienceGlobalPrimitiveIsSimSpeed1 : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsSimSpeed1();
    virtual float GetValue();

    uint32 mUnknown08;  // guess
};

// Not matching yet
cTSAudioAmbienceGlobalPrimitiveIsSimSpeed1::~cTSAudioAmbienceGlobalPrimitiveIsSimSpeed1() {}

float cTSAudioAmbienceGlobalPrimitiveIsSimSpeed1::GetValue() {
    return static_cast<float>(GetSimManager()->GetClock()->GetSpeed() == 2);
}
