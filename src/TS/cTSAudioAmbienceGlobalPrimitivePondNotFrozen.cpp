// cTSAudioAmbienceGlobalPrimitivePondNotFrozen: reports whether a pond is not frozen.
#include "IGZUnknown.h"

// guess: class and method names are inferred from behaviour.

class cITSWeather : public cIGZUnknown {
public:
    virtual void Weather03(); virtual void Weather04(); virtual void Weather05(); virtual void Weather06();
    virtual void Weather07(); virtual void Weather08(); virtual void Weather09(); virtual void Weather10();
    virtual void Weather11(); virtual void Weather12(); virtual void Weather13(); virtual void Weather14();
    virtual void Weather15(); virtual void Weather16(); virtual void Weather17(); virtual void Weather18();
    virtual void Weather19(); virtual void Weather20(); virtual void Weather21(); virtual void Weather22();
    virtual void Weather23(); virtual void Weather24(); virtual void Weather25(); virtual void Weather26();
    virtual void Weather27(); virtual void Weather28(); virtual void Weather29(); virtual void Weather30();
    virtual void Weather31(); virtual void Weather32(); virtual void Weather33(); virtual void Weather34();
    virtual void Weather35(); virtual void Weather36();
    virtual long Weather37();  // guess, slot 37
};

class cIGZSimManager : public cIGZUnknown {
public:
    virtual void Sim03(); virtual void Sim04(); virtual void Sim05(); virtual void Sim06();
    virtual void Sim07(); virtual void Sim08(); virtual void Sim09(); virtual void Sim10();
    virtual void Sim11(); virtual void Sim12(); virtual void Sim13(); virtual void Sim14();
    virtual void Sim15(); virtual void Sim16(); virtual void Sim17(); virtual void Sim18();
    virtual void Sim19(); virtual void Sim20(); virtual void Sim21(); virtual void Sim22();
    virtual void Sim23(); virtual void Sim24(); virtual void Sim25(); virtual void Sim26();
    virtual void Sim27(); virtual void Sim28(); virtual void Sim29(); virtual void Sim30();
    virtual void Sim31(); virtual void Sim32();
    virtual cITSWeather* GetWeather();  // guess, slot 33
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

class cTSAudioAmbienceGlobalPrimitivePondNotFrozen : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    cTSAudioAmbienceGlobalPrimitivePondNotFrozen();  // guess
    virtual ~cTSAudioAmbienceGlobalPrimitivePondNotFrozen();
    virtual float GetValue();

    uint32 mUnknown08;  // guess
};

// guess: stub, needed so that the vtable and deleting destructor are emitted
// Not matching yet
cTSAudioAmbienceGlobalPrimitivePondNotFrozen::cTSAudioAmbienceGlobalPrimitivePondNotFrozen() {}

// Not matching yet
cTSAudioAmbienceGlobalPrimitivePondNotFrozen::~cTSAudioAmbienceGlobalPrimitivePondNotFrozen() {}

float cTSAudioAmbienceGlobalPrimitivePondNotFrozen::GetValue() {
    if (cITSWeather* weather = GetSimManager()->GetWeather()) {
        if (weather->Weather37() != 1)
            return 1.0f;
    }
    return 0.0f;
}
