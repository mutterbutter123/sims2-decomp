// cTSBinCatalog::ClearIndex is kept in its own translation unit because the game's SetIndexed
// calls it out-of-line; defining it in the same TU as SetIndexed lets the compiler inline it
// into SetIndexed and breaks that match. The class declaration is shared through
// include/cTSBinCatalog.h. The catalog's free helpers are not part of this unit.

#include "cTSBinCatalog.h"

namespace nTSCASCore {

void cTSBinCatalog::ClearIndex() {
    mIndex.clear();
}

}  // namespace nTSCASCore