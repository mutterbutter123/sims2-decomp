#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"
#include "cWinPtr.h"
#include "cIGZMessage2.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

class cITSAudioEventModifier : public cIGZUnknown {};

class cEventModifierBase : public cITSAudioEventModifier, public cIGZMessageTarget2 {
public:
    cEventModifierBase();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool DoMessage(cIGZMessage2* message);  // guess
    virtual void Unknown05();  // guess
    virtual ~cEventModifierBase();

    unsigned char LoadPropertySets();  // guess

    uint32 mRefCount;                       // 0x08
    cWinPtr<cIGZUnknown> mUnknown0c;        // 0x0c  guess
    cWinPtr<cIGZUnknown> mUnknown10;        // 0x10  guess
};

// The game's constructor carries a call-based __EH_prolog: the two
// owning-pointer members' constructors contain an AddRef call, which makes
// default construction potentially throwing even though the zero-
// initialization folds the AddRef branch away.
cEventModifierBase::cEventModifierBase() :
    mRefCount(0) {
}

bool cEventModifierBase::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cEventModifierBase::Release() {
    if (mRefCount == 1) {
        mRefCount = 0;
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cEventModifierBase::Init() {
    return LoadPropertySets() != 0;
}

bool cEventModifierBase::Shutdown() {
    mUnknown0c = 0;
    mUnknown10 = 0;
    return true;
}

// Not matching yet
bool cEventModifierBase::DoMessage(cIGZMessage2* message) {
    return true;
}

cEventModifierBase::~cEventModifierBase() {}
