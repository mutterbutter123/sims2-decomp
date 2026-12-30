// cTSConfigurationChangeManager::~cTSConfigurationChangeManager.
// Kept in its own translation unit: the game's deleting destructor (??_G) calls this
// destructor instead of inlining it, which only happens when the body is not visible there.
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