// cTSAudioAmbienceGlobalPrimitiveLightOfDay: a global ambience primitive driven by time of day.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour.

class cITSApplication;

class cITSAudioTimeOfDay {
public:
    virtual void Time00(); virtual void Time01(); virtual void Time02();
    virtual void Time03(); virtual void Time04(); virtual void Time05();
    virtual void Time06(); virtual void Time07(); virtual void Time08();
    virtual void Time09(); virtual void Time10(); virtual void Time11();
    virtual void Time12(); virtual void Time13(); virtual void Time14();
    virtual void Time15(); virtual void Time16(); virtual void Time17();
    virtual void Time18(); virtual void Time19(); virtual void Time20();
    virtual void Time21(); virtual void Time22(); virtual void Time23();
    virtual uint32 GetState();
};

class cITSApplication {
public:
    virtual void App00(); virtual void App01(); virtual void App02(); virtual void App03(); virtual void App04();
    virtual void App05(); virtual void App06(); virtual void App07(); virtual void App08(); virtual void App09();
    virtual void App10(); virtual void App11(); virtual void App12(); virtual void App13(); virtual void App14();
    virtual void App15(); virtual void App16(); virtual void App17(); virtual void App18(); virtual void App19();
    virtual void App20(); virtual void App21(); virtual void App22(); virtual void App23(); virtual void App24();
    virtual void App25(); virtual void App26(); virtual void App27(); virtual void App28(); virtual void App29();
    virtual void App30(); virtual void App31(); virtual void App32(); virtual void App33(); virtual void App34();
    virtual void App35(); virtual void App36(); virtual void App37(); virtual void App38(); virtual void App39();
    virtual void App40(); virtual void App41(); virtual void App42(); virtual void App43(); virtual void App44();
    virtual void App45(); virtual void App46(); virtual void App47(); virtual void App48();
    virtual cITSAudioTimeOfDay* App49();
};

cITSApplication* GetApplication();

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
    uint32 mUnknown08;  // guess
};

class cTSAudioAmbienceGlobalPrimitiveLightOfDay : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    virtual ~cTSAudioAmbienceGlobalPrimitiveLightOfDay();
    virtual float GetValue();
};

// Not matching yet
cTSAudioAmbienceGlobalPrimitiveLightOfDay::~cTSAudioAmbienceGlobalPrimitiveLightOfDay() {}

float cTSAudioAmbienceGlobalPrimitiveLightOfDay::GetValue() {
    if (!GetApplication()) return 1.0f;
    switch (GetApplication()->App49()->GetState()) {
    case 0:
        return 0.75f;
    case 1:
        return 0.5f;
    case 2:
        return 0.25f;
    case 3:
        return 0.0f;
    }
    return 1.0f;
}
