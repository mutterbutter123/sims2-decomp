// cTSConfigTargets destructor, kept in its own unit: the game's scalar deleting
// destructor (emitted with the vtable in the unit that defines the key function)
// calls the destructor out of line, so the destructor must not be visible there.
// cMaterialHandle's destructor also stays out of line (it is defined in
// cTSConfigTargets_b.cpp), so this unit only declares it.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// The class declaration below is copied from cTSConfigTargets.cpp so the member
// offsets stay identical.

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

// The empty body lets the compiler generate the member destructors (the two
// cRZAutoRefCount pointers release inline, cMaterialHandle calls out of line)
// and the cRZUnknown base destructor, matching the game's a0cd5870.
cTSConfigTargets::~cTSConfigTargets() {}