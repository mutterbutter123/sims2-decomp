// cTSBinCatalog::RebuildIndex is kept in its own translation unit because the game calls it
// out-of-line from both sides: SetIndexed (in src/TS/cTSBinCatalog.cpp) must not inline it,
// and RebuildIndex must call ClearIndex (in src/TS/cTSBinCatalogIndex.cpp) out-of-line too.
// Defining it in either of those translation units lets the compiler inline it and breaks the
// game's call structure. The class declaration is shared through include/cTSBinCatalog.h.

#include "cTSBinCatalog.h"

namespace nTSCASCore {

void cTSBinCatalog::RebuildIndex() {
    // The game only rebuilds when the catalog is actually indexed; otherwise it returns at once.
    if (!mIndexed) return;
    EnsureLoaded();
    ClearIndex();
    // The game reaches SortBins through the catalog interface vtable stored at +0x1c
    // (the cITSBinCatalog subobject), not through the primary vtable, so it goes via a
    // reference to that subobject rather than a direct call.
    if (mDirty) static_cast<cITSBinCatalog&>(*this).SortBins();
    // Re-index every bin in display order. begin/end are hoisted into registers so the
    // loop keeps the catalog pointer live across the per-bin call, matching the game.
    tBinList::iterator it = mOrder.begin();
    tBinList::iterator end = mOrder.end();
    for (; it != end; ++it) {
        IndexBin(*it);
    }
}

}  // namespace nTSCASCore