#pragma once

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// cTSConfigTargets: render targets and post processing for the current graphics
// configuration. The class is spread over two units (cTSConfigTargets.cpp and
// cTSConfigTargets_dtor.cpp) so that the game keeps its constructor, its
// destructor and the cMaterialHandle members out of line. Both units include
// this header, so they see one class declaration and one method name.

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

// guess: a material handle held by the targets; -1 means "no material". It is
// only declared here, with no body in this branch, so that the constructor and
// destructor are called out of line, like the game does.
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
// UnregisterProperties calls sits at vtable+0x18.
class cITSPropertySet : public cIGZUnknown {  // guess
public:
    virtual void Property03(); virtual void Property04(); virtual void Property05();
    virtual void RemoveTarget(cIGZMessageTarget2* target);  // guess: vtable+0x18
};

class cTSConfigTargets : public cRZUnknown, public cIGZMessageTarget2 {
public:
    cTSConfigTargets();
    cTSConfigTargets(const cTSConfigTargets& other);  // guess: table emission only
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