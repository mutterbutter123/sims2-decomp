// cTSAudioAmbienceGlobalPrimitiveTimeOfDay: a global ambience primitive driven by the time of day.
#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour.

class cITSClock : public cIGZUnknown {
public:
    virtual void Clock03();
    virtual void Clock04();
    virtual void Clock05();
    virtual void Clock06();
    virtual void Clock07();
    virtual void Clock08();
    virtual void Clock09();
    virtual void Clock10();
    virtual void Clock11();
    virtual void Clock12();
    virtual void Clock13();
    virtual void Clock14();
    virtual short GetValue(int index);  // guess
};

class cIGZSimManager : public cIGZUnknown {
public:
    virtual cITSClock* GetClock();  // guess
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

class cTSAudioAmbienceGlobalPrimitiveTimeOfDay : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    cTSAudioAmbienceGlobalPrimitiveTimeOfDay();  // guess
    // guess: destructor body
    // Not matching yet
    virtual ~cTSAudioAmbienceGlobalPrimitiveTimeOfDay() {}
    virtual float GetValue();

    uint32 mUnknown08;  // guess
};

// guess: stub, needed so that the vtable and ??_G are emitted
// Not matching yet
cTSAudioAmbienceGlobalPrimitiveTimeOfDay::cTSAudioAmbienceGlobalPrimitiveTimeOfDay() {}

float cTSAudioAmbienceGlobalPrimitiveTimeOfDay::GetValue() {
    float value;
    cITSClock* clock = GetSimManager()->GetClock();
    if (clock) {
        short hours = clock->GetValue(0);
        short minutes = clock->GetValue(5);
        value = (hours * 60 + minutes) / 1440.0f;
    } else {
        value = 0.0f;
    }
    return value;
}
