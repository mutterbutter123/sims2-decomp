// cTSConfigurationChangeManager: applies changed settings to the running game.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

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
    virtual ~cAbstractBehaviorTypeT();  // guess: the game calls the base subobject destructor
                                          // as a separate function (a0cd5860)

    uint32 mRefCount;  // guess
};
}

class cITSConfigurationChangeManager : public nGZEvent::cIAbstractBehaviorType {};  // guess

class cTSConfigTargets : public cIGZUnknown {  // guess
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

    cRZAutoRefCount<cIGZUnknown> mUnknown08;     // guess
    cRZAutoRefCount<cTSConfigTargets> mTargets;  // guess
    uint32 mUnknown10[20];                        // guess
};

// guess
cTSConfigurationChangeManager::cTSConfigurationChangeManager() {}

// The game's destructor releases the two owned pointers (the game checks each one for null),
// then runs the base subobject destructor.
cTSConfigurationChangeManager::~cTSConfigurationChangeManager() {}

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
