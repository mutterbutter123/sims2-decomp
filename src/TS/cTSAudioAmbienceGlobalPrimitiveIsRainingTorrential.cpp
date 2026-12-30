// cTSAudioAmbienceGlobalPrimitiveIsRainingTorrential: reports whether torrential rain is active.
#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour.

class cITSWeather : public cIGZUnknown {
public:
    virtual void Weather00(); virtual void Weather01(); virtual void Weather02(); virtual void Weather03();
    virtual void Weather04(); virtual void Weather05(); virtual void Weather06(); virtual void Weather07();
    virtual void Weather08(); virtual void Weather09(); virtual void Weather10(); virtual void Weather11();
    virtual void Weather12(); virtual void Weather13(); virtual void Weather14(); virtual void Weather15();
    virtual void Weather16(); virtual void Weather17(); virtual void Weather18(); virtual void Weather19();
    virtual void Weather20(); virtual void Weather21();
    virtual int GetWeatherType();  // guess
    virtual void Weather23();
    virtual int GetPrecipitation();  // guess
};

class cIGZSimManager : public cIGZUnknown {
public:
    virtual void Manager00(); virtual void Manager01(); virtual void Manager02(); virtual void Manager03();
    virtual void Manager04(); virtual void Manager05(); virtual void Manager06(); virtual void Manager07();
    virtual void Manager08(); virtual void Manager09(); virtual void Manager10(); virtual void Manager11();
    virtual void Manager12(); virtual void Manager13(); virtual void Manager14(); virtual void Manager15();
    virtual void Manager16(); virtual void Manager17(); virtual void Manager18(); virtual void Manager19();
    virtual void Manager20(); virtual void Manager21(); virtual void Manager22(); virtual void Manager23();
    virtual void Manager24(); virtual void Manager25(); virtual void Manager26(); virtual void Manager27();
    virtual void Manager28(); virtual void Manager29();
    virtual cITSWeather* GetWeather();  // guess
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

class cTSAudioAmbienceGlobalPrimitiveIsRainingTorrential : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    cTSAudioAmbienceGlobalPrimitiveIsRainingTorrential();  // guess
    virtual ~cTSAudioAmbienceGlobalPrimitiveIsRainingTorrential();
    virtual float GetValue();

    uint32 mUnknown08;  // guess
};

// guess: stub, needed so that the vtable and deleting destructor are emitted
// Not matching yet
cTSAudioAmbienceGlobalPrimitiveIsRainingTorrential::cTSAudioAmbienceGlobalPrimitiveIsRainingTorrential() {}

// Not matching yet
cTSAudioAmbienceGlobalPrimitiveIsRainingTorrential::~cTSAudioAmbienceGlobalPrimitiveIsRainingTorrential() {}

float cTSAudioAmbienceGlobalPrimitiveIsRainingTorrential::GetValue() {
    cITSWeather* weather = GetSimManager()->GetWeather();
    if (weather && weather->GetWeatherType() == 2 && weather->GetPrecipitation() == 3)
        return 1.0f;
    return 0.0f;
}
