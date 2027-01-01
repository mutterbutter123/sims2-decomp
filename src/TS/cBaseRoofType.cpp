// The common base of the roof types. Class names are from RTTI.
#include "cBaseRoofType.h"

namespace nTSWorld {

// Not matching yet
cBaseRoofType::~cBaseRoofType() {}

bool cBaseRoofType::RoofType18(float x0, float x1, float y0, float y1) {
    return x1 >= GetMinX() && GetMaxX() >= x0 && y1 >= GetMinY() && GetMaxY() >= y0;
}

float cBaseRoofType::RoofType20(int x, int y) {
    if (static_cast<uint32>(x) >= GetExtentX()) return 0.0f;
    if (static_cast<uint32>(y) >= GetExtentY()) return 0.0f;
    float height = mTileSize * mHeights[GetExtentX() * y + x];
    float adjust = mHasEaves ? -0.42f : 0.42f;
    return RoofEavesDrop(mTileSize) + mBaseHeight + (adjust + height);
}

}  // namespace nTSWorld
