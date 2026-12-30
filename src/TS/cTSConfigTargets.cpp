// cTSConfigTargets: render targets and post processing for the current graphics
// configuration. The class declaration is shared through
// include/cTSConfigTargets.h; this unit defines the scalar deleting destructor
// ??_G (a0cd5980), QueryInterface (a0cd6b90) and Shutdown (a0cd7430). The
// constructor, the destructor and Invalidate are defined in
// cTSConfigTargets_dtor.cpp, which is also where the registered constructor
// (a0cd5770) lives; this unit only carries a table-emission copy constructor so
// that ??_G is emitted here.
#include "cTSConfigTargets.h"

// The game folds every smart-pointer assignment into one shared instantiation;
// this unit does not own that address, so it is not registered here.
template <class T>
// Not matching yet
cRZAutoRefCount<T>& cRZAutoRefCount<T>::operator=(T* other) {
    if (other != mPtr) {
        T* old = mPtr;
        if (other) other->AddRef();
        mPtr = other;
        if (old) old->Release();
    }
    return *this;
}

// The registered constructor (a0cd5770) is defined in cTSConfigTargets_dtor.cpp.
// The game has no copy-constructor symbol for this class; this defaulted copy
// constructor is only defined here so that the scalar deleting destructor
// ??_G (a0cd5980), registered in this unit, is emitted here and calls the
// destructor out of line, like the game does.
// guess: table emission only, not a game function
cTSConfigTargets::cTSConfigTargets(const cTSConfigTargets& other) = default;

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

// The real constructor is defined in cTSConfigTargets_dtor.cpp, next to the
// registered destructor (a0cd5870) and Invalidate. The destructor stays out of
// this unit so that the compiler does not inline it into the scalar deleting
// destructor ??_G (a0cd5980), which the game emits as a call to a0cd5870.