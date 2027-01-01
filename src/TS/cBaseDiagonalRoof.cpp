// The common base of the diagonal roof types. Class names are from RTTI.
#include "cBaseRoofType.h"

namespace nTSWorld {

bool cBaseDiagonalRoof::RoofType15(float x, float y) {
    return PointInQuad(x, y, mRoofQuad);
}

bool cBaseDiagonalRoof::RoofType16(float x, float y) {
    return PointInQuad(x, y, mOuterQuad);
}

bool cBaseDiagonalRoof::RoofType17(float x, float y) {
    return !PointInQuad(x, y, mInnerQuad) && PointInQuad(x, y, mRoofQuad);
}

float cBaseDiagonalRoof::RoofType20(int x, int y) {
    if (static_cast<uint32>(x) < GetExtentX() && static_cast<uint32>(y) < GetExtentY()) {
        float height = mTileSize * mHeights[GetExtentX() * y + x] * 1.41421354f * 0.5f;
        float adjust = mHasEaves ? -0.42f : 0.42f;
        return RoofEavesDrop(mTileSize) + mBaseHeight + (adjust + height);
    }
    return 0.0f;
}

}  // namespace nTSWorld
