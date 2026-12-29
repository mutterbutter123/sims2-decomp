// cTSConfigTargets material handle, apart so that the destructor is called out of
// line (the game's cTSConfigTargets destructor calls a0ae8870) instead of being
// inlined into it.
#include "IGZUnknown.h"

// The class declaration below is copied from cTSConfigTargets.cpp so the member
// offsets stay identical.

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

class cMaterialHandle {  // guess
public:
    cMaterialHandle();
    ~cMaterialHandle();

    int mHandle;  // guess
};

cMaterialHandle::cMaterialHandle() : mHandle(-1) {}

cMaterialHandle::~cMaterialHandle() {
    if (mHandle != -1) {
        GetMaterialSystem()->System21(mHandle);  // guess
        mHandle = -1;
    }
}