// The tall gable roof type. Class names are from RTTI.
#include "cBaseRoofType.h"

#include <cmath>

namespace nTSWorld {

class cTallGableRoofType : public cBaseRoofType {
public:
    cTallGableRoofType(uint32 id, float* corner0, float* corner1);
    virtual ~cTallGableRoofType();
    virtual void RoofType06();   // guess
    virtual float RoofType14();  // guess
};

cTallGableRoofType::cTallGableRoofType(uint32 id, float* corner0, float* corner1)
    : cBaseRoofType(id, corner0, corner1, 3, true) {
    float width = std::fabs(mCorner1.x - mCorner0.x);
    float depth = std::fabs(mCorner1.y - mCorner0.y);
    mUseLength = width < depth;
}

}  // namespace nTSWorld
