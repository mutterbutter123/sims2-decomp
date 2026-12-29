// cTSConfigTargets::StopWatching, in its own unit: the game's Shutdown (a0cd7430)
// calls it out of line, so it must not be defined in cTSConfigTargets.cpp where
// the compiler would inline it into Shutdown. The class declaration below is
// copied from cTSConfigTargets.cpp so the member offsets stay identical.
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

// guess: a material handle held by the targets; -1 means "no material". Its
// constructor and destructor are defined in cTSConfigTargets_b.cpp so the
// destructor is called out of line, like the game does.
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

// guess: owning pointer for the property set; its constructor fetches the service
// (the same shape as cDrawSystemPtr in cGZDrawContext.cpp) and the game keeps its
// destructor out of line (a01cbd79), so it is only declared here.
class cPropertySetPtr {  // guess
public:
    cPropertySetPtr() : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(0xac1887e, 0x6bb22f38, reinterpret_cast<void**>(&mPtr));
    }
    ~cPropertySetPtr();  // guess: the game calls it out of line at a01cbd79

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
    void StopWatching();  // guess

    int mUnknown0C;  // guess
    bool mFlag10;     // guess: cleared by StopWatching
    int mBloom14;       // guess: material handle, -1 when unused
    int mVignette18;    // guess: material handle, -1 when unused
    int mFilmGrain1C;   // guess: material handle, -1 when unused
    int mLetterbox20;   // guess: material handle, -1 when unused
    int mUnknown24;  // guess: the constructor never initializes this
    cMaterialHandle mMaterial28;                   // guess
    cRZAutoRefCount<cITSRenderStrategy> mViewer;  // guess
    cRZAutoRefCount<cITSRenderStrategy> mStrategy30;  // guess
};

// guess: unregisters the targets from the property set they watch. The game's
// Shutdown (a0cd7430) calls this function out of line, so it lives in its own
// unit. The game doesn't check that GetService succeeded either.
void cTSConfigTargets::StopWatching() {
    cPropertySetPtr propertySet;  // guess: the constructor fetches the property set
    propertySet->RemoveTarget(static_cast<cIGZMessageTarget2*>(this));  // guess
    mFlag10 = 0;  // guess
}