// The mansard roof type. Class names are from RTTI.
#include "cBaseRoofType.h"

#include <algorithm>

namespace nTSWorld {

void BuildMansardHeights(uint32 xs, uint32 ys, std::vector<float>& heights);               // guess
unsigned char MansardHipEdges(uint32 i, uint32 j, uint32 xs, uint32 ys);                  // guess

class cMansardRoofType : public cBaseRoofType {
public:
    cMansardRoofType(uint32 id, float* corner0, float* corner1);
    virtual ~cMansardRoofType();
    virtual void RoofType06();                           // guess
    virtual unsigned char RoofType12(float x, float y);  // guess
    virtual float RoofType14();                          // guess
};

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
