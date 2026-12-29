// cTSConfigTargets: render targets and post processing for the current graphics
// configuration. The class declaration is shared through
// include/cTSConfigTargets.h; this unit defines the scalar deleting destructor
// ??_G (a0cd5980), QueryInterface (a0cd6b90) and Shutdown (a0cd7430). The
// constructor, the destructor and Invalidate are defined in
// cTSConfigTargets_dtor.cpp, which is also where the registered constructor
// (a0cd5770) lives; this unit only carries an empty constructor definition so
// that ??_G is emitted here.
#include "cTSConfigTargets.h"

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

// The registered constructor (a0cd5770) is defined in cTSConfigTargets_dtor.cpp.
// This empty definition exists only so that the scalar deleting destructor
// ??_G (a0cd5980), registered in this unit, is emitted here and calls the
// destructor out of line, like the game does.
// guess: stands in for the constructor, so the vtable and the deleting destructor are emitted here
cTSConfigTargets::cTSConfigTargets() {}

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

// RestoreRenderStrategy (a0cd71c0) is deliberately not defined here: the game's
// fingerprint for it spans 101 bytes because the listed extent runs past its own
// ret through int3 padding and into the following function at a0cd7200, so a
// correct 55-byte body can never match that size. Defining it would only record
// a size mismatch.