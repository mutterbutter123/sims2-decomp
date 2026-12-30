// cTSConfigurationChangeManager: applies changed settings to the running game.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

namespace nGZEvent {
class cIAbstractBehaviorType : public cIGZUnknown {};
class cRefSingleThreaded {};

template <class T, class Ref>
class cAbstractBehaviorTypeT : public T {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown04;  // guess
    uint32 mRefCount;   // guess
};
}

class cITSConfigurationChangeManager : public nGZEvent::cIAbstractBehaviorType {};

class cTSConfigTargets {  // guess
public:
    void SetBloomParams(float a, float b, float c, float d);       // guess
    void SetFilmGrainParam(float value);                           // guess
    void SetLetterboxParam(float value);                           // guess
    void SetVignetteParams(float a, float b, float c);             // guess
};

class cTSConfigurationChangeManager
    : public nGZEvent::cAbstractBehaviorTypeT<cITSConfigurationChangeManager, nGZEvent::cRefSingleThreaded> {
public:
    cTSConfigurationChangeManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSConfigurationChangeManager();

    void SetBloomParams(float a, float b, float c, float d);  // guess
    void SetFilmGrainParam(float value);                      // guess
    void SetLetterboxParam(float value);                      // guess

    cTSConfigTargets* mTargets;        // guess
    uint32 mUnknown10[20];             // guess
};

// guess
cTSConfigurationChangeManager::cTSConfigurationChangeManager() {}

void cTSConfigurationChangeManager::SetBloomParams(float a, float b, float c, float d) {
    mTargets->SetBloomParams(a, b, c, d);
}

void cTSConfigurationChangeManager::SetFilmGrainParam(float value) {
    mTargets->SetFilmGrainParam(value);
}

void cTSConfigurationChangeManager::SetLetterboxParam(float value) {
    mTargets->SetLetterboxParam(value);
}

bool cTSConfigurationChangeManager::QueryInterface(uint32 id, void** out) {
    if (id != 0xed1a2513)
        return cAbstractBehaviorTypeT::QueryInterface(id, out);
    *out = static_cast<cITSConfigurationChangeManager*>(this);
    AddRef();
    return true;
}
