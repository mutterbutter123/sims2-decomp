// The diagonal half gable roof type. Class names are from RTTI.
#include "cRoofTypes.h"

#include <algorithm>

namespace nTSWorld {

cDiagonalHalfGableRoofType::~cDiagonalHalfGableRoofType() {}

void cDiagonalHalfGableRoofType::RoofType06() {
    if (mRoofType == 0x15) {
        BuildPagodaHalfGableHeights(GetExtentX(), GetExtentY(), mUseLength, mHeights, mGableStart, mGableEnd, false,
                                    true);
    } else {
        BuildHalfGableHeights(GetExtentX(), GetExtentY(), mUseLength, mHeights, mGableStart, mGableEnd, true);
    }
}

float cDiagonalHalfGableRoofType::RoofType14() {
    float height = (std::min(static_cast<float>(GetExtentY()), static_cast<float>(GetExtentX())) - 1.0f) *
                   mTileSize * 0.70710677f;
    float adjust = mHasEaves ? -0.42f : 0.42f;
    return RoofEavesDrop(mTileSize) + mBaseHeight + (adjust + height);
}

}  // namespace nTSWorld
