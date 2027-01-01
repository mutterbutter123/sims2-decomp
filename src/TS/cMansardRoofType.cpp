// The mansard roof type. Class names are from RTTI.
#include "cRoofTypes.h"

#include <algorithm>

namespace nTSWorld {

cMansardRoofType::~cMansardRoofType() {}

cMansardRoofType::cMansardRoofType(uint32 id, float* corner0, float* corner1)
    : cBaseRoofType(id, corner0, corner1, 6, true) {
}

void cMansardRoofType::RoofType06() {
    BuildMansardHeights(GetExtentX(), GetExtentY(), mHeights);
}

float cMansardRoofType::RoofType14() {
    uint32 half = std::min(GetExtentX() / 2, GetExtentY() / 2);
    float height = std::min(static_cast<float>(static_cast<int>(half - 1)), 7.0f) * 0.5f;
    float adjust = mHasEaves ? -0.42f : 0.42f;
    return adjust + height + mBaseHeight;
}

unsigned char cMansardRoofType::RoofType12(float x, float y) {
    float u = (x - GetMinX()) * 2.0f;
    float v = (y - GetMinY()) * 2.0f;
    int i = FloorToInt(u);
    int j = FloorToInt(v);
    return MansardHipEdges(i, j, GetExtentX(), GetExtentY());
}

}  // namespace nTSWorld
