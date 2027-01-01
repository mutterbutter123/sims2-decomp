// The scalar deleting destructors of c3DArray, the world's per-tile arrays.
#include "c3DArray.h"

namespace nTSWorld {

// Only the element sizes are known.
class cAwningTile {
public:
    int mUnknown00[2];  // guess
};

class cWorldDB {
public:
    class cDeckFoundationMarkerTile {
    public:
        int mUnknown00[4];  // guess
    };
    class cFloorPatternRotationTile {
    public:
        short mUnknown00;  // guess
    };
    class cFloorPatternStorageTile {
    public:
        int mUnknown00[2];  // guess
    };
};

template class c3DArray<float>;
template class c3DArray<cAwningTile>;
template class c3DArray<cWorldDB::cDeckFoundationMarkerTile>;
template class c3DArray<cWorldDB::cFloorPatternRotationTile>;
template class c3DArray<cWorldDB::cFloorPatternStorageTile>;

}  // namespace nTSWorld
