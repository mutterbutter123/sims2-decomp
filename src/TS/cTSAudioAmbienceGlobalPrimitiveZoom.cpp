// cTSAudioAmbienceGlobalPrimitiveZoom: a global ambience primitive driven by camera zoom.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour.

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

class cTSUIBigObj : public virtual cIGZUnknown {
public:
    virtual void Big00(); virtual void Big01(); virtual void Big02(); virtual void Big03(); virtual void Big04();
    virtual void Big05(); virtual void Big06(); virtual void Big07(); virtual void Big08(); virtual void Big09();
    virtual void Big10(); virtual void Big11(); virtual void Big12(); virtual void Big13(); virtual void Big14();
    virtual void Big15(); virtual void Big16();
};

class cTSUIAppView {
public:
    virtual void View00(); virtual void View01(); virtual void View02(); virtual void View03(); virtual void View04();
    virtual void View05(); virtual void View06(); virtual void View07(); virtual void View08(); virtual void View09();
    virtual void View10(); virtual void View11(); virtual void View12(); virtual void View13(); virtual void View14();
    virtual void View15(); virtual void View16(); virtual void View17(); virtual void View18(); virtual void View19();
    virtual void View20(); virtual void View21(); virtual void View22(); virtual void View23(); virtual void View24();
    virtual void View25(); virtual void View26(); virtual void View27(); virtual void View28(); virtual void View29();
    virtual void View30(); virtual void View31(); virtual void View32(); virtual void View33(); virtual void View34();
    virtual void View35(); virtual void View36();
    virtual cTSUIBigObj* View37();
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
    virtual void App45(); virtual void App46(); virtual void App47(); virtual void App48(); virtual void App49();
    virtual void App50(); virtual void App51(); virtual void App52();
    virtual cTSUIAppView* App53();
};

cITSApplication* GetApplication();

class cITSCamera : public virtual cIGZUnknown {
public:
    virtual void Camera00(); virtual void Camera01(); virtual void Camera02(); virtual void Camera03(); virtual void Camera04();
    virtual void Camera05(); virtual void Camera06(); virtual void Camera07(); virtual void Camera08(); virtual void Camera09();
    virtual void Camera10(); virtual void Camera11(); virtual void Camera12(); virtual void Camera13(); virtual void Camera14();
    virtual void Camera15(); virtual void Camera16(); virtual void Camera17();
    virtual float GetZoom();  // guess, slot 18
};

class cTSAudioAmbienceGlobalPrimitiveZoom : public cTSAudioAmbienceGlobalPrimitiveBase {
public:
    virtual ~cTSAudioAmbienceGlobalPrimitiveZoom();
    virtual bool Init();
    virtual bool Shutdown();
    virtual uint32 GetClassId();
    virtual void Tick(uint32 time);
    virtual float GetValue();

    uint32 mUnknown0c;  // guess
};

// Not matching yet
cTSAudioAmbienceGlobalPrimitiveZoom::~cTSAudioAmbienceGlobalPrimitiveZoom() {}

float cTSAudioAmbienceGlobalPrimitiveZoom::GetValue() {
    if (cTSUIBigObj* object = GetApplication()->App53()->View37()) {
        cRZAutoRefCount<cITSCamera> camera;
        if (object->QueryInterface(0xeaf75329, (void**)camera.AsPPObj()))
            return camera->GetZoom();
    }
    return 0.0f;
}
