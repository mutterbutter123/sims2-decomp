// cTSConfigTargets destructor and constructor, kept in their own unit: the game's
// scalar deleting destructor (emitted with the vtable in the unit that defines
// the key function) calls the destructor out of line, so the destructor must not
// be visible in cTSConfigTargets.cpp. The class declaration is shared through
// include/cTSConfigTargets.h, so every unit sees one class and one method name.
#include "cTSConfigTargets.h"

// The empty body lets the compiler generate the member destructors (the two
// cRZAutoRefCount pointers release inline, cMaterialHandle calls out of line at
// a0ae8870, declared in include/cTSConfigTargets.h with no body in this branch)
// and the cRZUnknown base destructor, matching the game's a0cd5870.
cTSConfigTargets::~cTSConfigTargets() {}

// The game initializes the members in declaration order: mFlag10, then the four
// material-handle members to -1, then the material handle (out of line), then the
// two strategy pointers, and clears mUnknown0C in the body, which is why the
// game writes offset 0xC last (a0cd5770). This is the registered constructor and
// the only definition of it; cTSConfigTargets.cpp only carries a table-emission
// copy constructor so that the vtable and the deleting destructor ??_G (a0cd5980)
// are emitted there.
cTSConfigTargets::cTSConfigTargets()
    : mFlag10(0), mBloom14(-1), mVignette18(-1), mFilmGrain1C(-1), mLetterbox20(-1),
      mViewer(0), mStrategy30(0) {
    mUnknown0C = 0;  // guess: cleared in the body, after all members are built
}

void cTSConfigTargets::Invalidate() {
    if (mViewer) mViewer->Invalidate();  // guess: tail call through the render strategy manager
}