// cTSConfigurationChangeManager::~cTSConfigurationChangeManager.
// The review asked to move this destructor into cTSConfigChangeManager.cpp and mark it
// "Not matching yet" if it no longer matches. The destructor itself still matches
// a0cd58f0 there, but the game's deleting destructor ??_G (a0cd59a0, registered
// against cTSConfigChangeManager.cpp) calls this destructor as a separate function;
// with the body visible there, /O2 inlines it into ??_G instead, which breaks that
// existing match (run_tool check fails on ??_G). The game's own build shows the same
// separation: ??_G calls ??1 rather than containing it. Every existing match has to
// be kept and the destructor cannot be defined in the manager's TU without breaking
// ??_G, so the body stays in this separate translation unit. Flagged for the
// maintainer rather than moved.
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

// The destructor body is empty: the Release calls for the two owned pointers
// (the game checks each one for null) and the base subobject destructor come
// from the members' own destructors and the base class (destruction in reverse
// declaration order).
cTSConfigurationChangeManager::~cTSConfigurationChangeManager() {}