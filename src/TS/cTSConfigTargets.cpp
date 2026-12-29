// cTSConfigTargets: render targets and post processing for the current graphics configuration.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZMessage2;

class cRZUnknown : public cIGZUnknown {
public:
    cRZUnknown();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

template <class T>
cRZAutoRefCount<T>& cRZAutoRefCount<T>::operator=(T* other) {
    if (other != mPtr) {
        T* old = mPtr;
        if (other) other->AddRef();
        mPtr = other;
        if (old) old->Release();
    }
    return *this;
}

class cITSMaterialSystem;

cITSMaterialSystem* GetMaterialSystem();  // guess

class cITSMaterialSystem : public cIGZUnknown {  // guess
public:
    virtual void System03(); virtual void System04(); virtual void System05(); virtual void System06();
    virtual void System07(); virtual void System08(); virtual void System09(); virtual void System10();
    virtual void System11(); virtual void System12(); virtual void System13(); virtual void System14();
    virtual void System15(); virtual void System16(); virtual void System17(); virtual void System18();
    virtual void System19(); virtual void System20();
    virtual void System21(int handle);  // guess: releases a material handle (vtable+0x54)
    virtual void System22(); virtual void System23(); virtual void System24();
};

// guess: a material handle held by the targets; -1 means "no material".
// The constructor and destructor are defined in cTSConfigTargets_b.cpp so that
// the compiler calls them out of line, like the game does.
class cMaterialHandle {  // guess
public:
    cMaterialHandle();
    ~cMaterialHandle();  // guess: the game calls it out of line at a0ae8870

    int mHandle;  // guess
};

// guess: render strategy interface owned by the targets; the method the game
// calls through it sits at vtable+0x20.
class cITSRenderStrategy : public cIGZUnknown {  // guess
public:
    virtual void Strategy03(); virtual void Strategy04(); virtual void Strategy05();
    virtual void Strategy06(); virtual void Strategy07();
    virtual void Invalidate();  // guess: vtable+0x20
};

// guess: the property set the targets unregister themselves from; the method
// StopWatching calls sits at vtable+0x18.
class cITSPropertySet : public cIGZUnknown {  // guess
public:
    virtual void Property03(); virtual void Property04(); virtual void Property05();
    virtual void RemoveTarget(cIGZMessageTarget2* target);  // guess: vtable+0x18
};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool GetService(uint32 service, uint32 interfaceId, void** out);  // guess: vtable+0x14
};

cIGZServiceManager* GetServiceManager();  // guess

// guess: the render strategy manager returned by a0aead80; the method
// RestoreRenderStrategy/InstallRenderStrategy call sits at vtable+0x80.
class cITSRenderStrategyManager;  // guess

cITSRenderStrategyManager* GetRenderStrategyManager();  // guess: a0aead80

class cITSRenderStrategyManager : public cIGZUnknown {  // guess
public:
    virtual void Mgr00(); virtual void Mgr01(); virtual void Mgr02(); virtual void Mgr03();
    virtual void Mgr04(); virtual void Mgr05(); virtual void Mgr06(); virtual void Mgr07();
    virtual void Mgr08(); virtual void Mgr09(); virtual void Mgr10(); virtual void Mgr11();
    virtual void Mgr12(); virtual void Mgr13(); virtual void Mgr14(); virtual void Mgr15();
    virtual void Mgr16(); virtual void Mgr17(); virtual void Mgr18(); virtual void Mgr19();
    virtual void Mgr20(); virtual void Mgr21(); virtual void Mgr22(); virtual void Mgr23();
    virtual void Mgr24(); virtual void Mgr25(); virtual void Mgr26(); virtual void Mgr27();
    virtual void Mgr28();
    virtual void SetStrategy(cITSRenderStrategy* strategy);  // guess: vtable+0x80
};

class cITSPropertySet;  // guess

// guess: owning pointer for the property set; the game keeps its destructor out of
// line (a01cbd79), so it is only declared here.
class cPropertySetRef {  // guess
public:
    cPropertySetRef() : mPtr(0) {}
    ~cPropertySetRef();  // guess

    cITSPropertySet* operator->() const { return mPtr; }

    cITSPropertySet* mPtr;  // guess
};

class cTSConfigTargets : public cRZUnknown, public cIGZMessageTarget2 {
public:
    cTSConfigTargets();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSConfigTargets();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool Unknown04();  // guess
    virtual bool Unknown05();  // guess
    virtual bool Init();
    virtual bool Shutdown();

    void Invalidate();   // guess
    void RestoreRenderStrategy();  // guess
    void UnregisterProperties();  // symbols.json records this at a0cd7510

    int mUnknown0C;  // guess
    bool mFlag10;     // guess: cleared by UnregisterProperties
    int mBloom14;       // guess: material handle, -1 when unused
    int mVignette18;    // guess: material handle, -1 when unused
    int mFilmGrain1C;   // guess: material handle, -1 when unused
    int mLetterbox20;   // guess: material handle, -1 when unused
    int mUnknown24;  // guess: the constructor never initializes this
    cMaterialHandle mMaterial28;                   // guess
    cRZAutoRefCount<cITSRenderStrategy> mViewer;  // guess
    cRZAutoRefCount<cITSRenderStrategy> mStrategy30;  // guess
};

// The game initializes the members in declaration order: mFlag10, then the four
// material-handle members to -1, then the material handle (out of line), then the
// two strategy pointers, and clears mUnknown0C in the body, which is why the
// game writes offset 0xC last (a0cd5770).
cTSConfigTargets::cTSConfigTargets()
    : mFlag10(0), mBloom14(-1), mVignette18(-1), mFilmGrain1C(-1), mLetterbox20(-1),
      mViewer(0), mStrategy30(0) {
    mUnknown0C = 0;  // guess: cleared in the body, after all members are built
}

// RestoreRenderStrategy (a0cd71c0) is deliberately not defined here: the game's

bool cTSConfigTargets::QueryInterface(uint32 id, void** out) {
    if (id != 0x452294aa) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cIGZMessageTarget2*>(this);
    AddRef();
    return true;
}

bool cTSConfigTargets::Shutdown() {
    mViewer = 0;
    UnregisterProperties();
    return true;
}

// RestoreRenderStrategy (a0cd71c0) is deliberately not defined here: the game's
// fingerprint for it spans 101 bytes because the listed extent runs past its own
// ret through int3 padding and into the following function at a0cd7200, so a
// correct 55-byte body can never match that size. Defining it would only record
// a size mismatch.

// The destructor is defined in cTSConfigTargets_dtor.cpp so that the compiler
// emits it out of line; defining it here would inline it into the scalar deleting
// destructor ??_G (a0cd5980), which the game emits as a call to a0cd5870.