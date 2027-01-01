// The diagonal half gable roof type. Class names are from RTTI.
#include "cBaseRoofType.h"

#include <algorithm>

namespace nTSWorld {

void BuildHalfGableHeights(uint32 xs, uint32 ys, bool useLength, std::vector<float>& heights, bool gableStart,
                           bool gableEnd, bool diagonal);  // guess
void BuildPagodaHalfGableHeights(uint32 xs, uint32 ys, bool useLength, std::vector<float>& heights, bool gableStart,
                                 bool gableEnd, bool raised, bool diagonal);  // guess

class cDiagonalHalfGableRoofType : public cBaseDiagonalRoof {
public:
    cDiagonalHalfGableRoofType(uint32 id, float* corner0, float* corner1, int type);
    virtual ~cDiagonalHalfGableRoofType();
    virtual void RoofType06();   // guess
    virtual float RoofType14();  // guess
};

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
