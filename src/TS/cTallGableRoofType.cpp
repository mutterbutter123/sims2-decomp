// The tall gable roof type. Class names are from RTTI.
#include "cRoofTypes.h"

#include <cmath>

namespace nTSWorld {

cTallGableRoofType::~cTallGableRoofType() {}

cTallGableRoofType::cTallGableRoofType(uint32 id, float* corner0, float* corner1)
    : cBaseRoofType(id, corner0, corner1, 3, true) {
    float width = std::fabs(mCorner1.x - mCorner0.x);
    float depth = std::fabs(mCorner1.y - mCorner0.y);
    mUseLength = width < depth;
}

}  // namespace nTSWorld
