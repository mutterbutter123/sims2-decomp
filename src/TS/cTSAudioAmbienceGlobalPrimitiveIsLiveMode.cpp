// cTSAudioAmbienceGlobalPrimitiveIsLiveMode: a global ambience primitive driven by live mode.
#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour.

class cITSClock : public cIGZUnknown {
public:
    virtual void Clock03(); virtual void Clock04(); virtual void Clock05(); virtual void Clock06();
    virtual void Clock07(); virtual void Clock08(); virtual void Clock09(); virtual void Clock10();
    virtual void Clock11(); virtual void Clock12(); virtual void Clock13(); virtual void Clock14();
    virtual void Clock15(); virtual void Clock16(); virtual void Clock17(); virtual void Clock18();
    virtual void Clock19(); virtual void Clock20(); virtual void Clock21(); virtual void Clock22();
    virtual void Clock23(); virtual void Clock24(); virtual void Clock25(); virtual void Clock26();
    virtual void* GetLiveMode();  // guess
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

class cTSAudioAmbienceGlobalPrimitiveIsLiveMode : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsLiveMode();
    virtual float GetValue();

    uint32 mUnknown08;  // guess
};

// Not matching yet
cTSAudioAmbienceGlobalPrimitiveIsLiveMode::~cTSAudioAmbienceGlobalPrimitiveIsLiveMode() {}

float cTSAudioAmbienceGlobalPrimitiveIsLiveMode::GetValue() {
    float value;
    if (!GetSimManager()->GetClock()->GetLiveMode())
        value = 1.0f;
    else
        value = 0.0f;
    return value;
}
