// The half hipped roof type. Class names are from RTTI.
#include "cBaseRoofType.h"

#include <algorithm>
#include <cmath>

namespace nTSWorld {

class cHalfHippedRoofType : public cBaseRoofType {
public:
    cHalfHippedRoofType(uint32 id, float* corner0, float* corner1);
    virtual ~cHalfHippedRoofType();
    virtual void RoofType06();   // guess
    virtual float RoofType14();  // guess
};

cHalfHippedRoofType::cHalfHippedRoofType(uint32 id, float* corner0, float* corner1)
    : cBaseRoofType(id, corner0, corner1, 2, true) {
    float width = std::fabs(mCorner1.x - mCorner0.x);
    float depth = std::fabs(mCorner1.y - mCorner0.y);
    mUseLength = width < depth;
}

float cHalfHippedRoofType::RoofType14() {
    float limit = std::min(static_cast<float>(GetExtentX()), static_cast<float>(GetExtentY())) - 1.0f;
    float rise = std::max(static_cast<float>(GetExtentX() / 2), static_cast<float>(GetExtentY() / 2));
    float height = std::min(limit, rise) * mTileSize;
    float adjust = mHasEaves ? -0.42f : 0.42f;
    return RoofEavesDrop(mTileSize) + mBaseHeight + (adjust + height);
}

}  // namespace nTSWorld
