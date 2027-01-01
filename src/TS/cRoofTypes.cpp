// The simple roof types of the world. Class names are from RTTI.
#include "cRoofTypes.h"
#include "cRoofWorldSystem.h"

#include <algorithm>

namespace nTSWorld {

cConicalRoofType::~cConicalRoofType() {}
cDiagonalGableRoofType::~cDiagonalGableRoofType() {}
cDiagonalTallGableRoofType::~cDiagonalTallGableRoofType() {}
cDomeRoofType::~cDomeRoofType() {}
cGableRoofType::~cGableRoofType() {}
cHalfGableRoofType::~cHalfGableRoofType() {}
cHippedRoofType::~cHippedRoofType() {}
cOctogonalRoofType::~cOctogonalRoofType() {}

cDiagonalTallGableRoofType::cDiagonalTallGableRoofType(uint32 id, float* corner0, float* corner1)
    : cBaseDiagonalRoof(id, corner0, corner1, 0xb) {
    mUseLength = mCountU < mCountV;
}

void cConicalRoofType::RoofType07() {
    cITSWorldSystem* world = tWorldSystemPtr::Get();
    cRoofLocation location = {static_cast<int>(mCorner0.x), static_cast<int>(mCorner0.y), mCorner0.level};
    mBaseHeight = world->GetElevation(location);
}

void cGableRoofType::RoofType06() {
    if (mRoofType == 0x11) {
        BuildPagodaGableHeights(GetExtentX(), GetExtentY(), mUseLength, mHeights, false, false);
    } else {
        BuildGableHeights(GetExtentX(), GetExtentY(), mUseLength, mHeights, false);
    }
}

void cDiagonalGableRoofType::RoofType06() {
    if (mRoofType == 0x14) {
        BuildPagodaGableHeights(GetExtentX(), GetExtentY(), mUseLength, mHeights, false, true);
    } else {
        BuildGableHeights(GetExtentX(), GetExtentY(), mUseLength, mHeights, false);
    }
}

void cHalfGableRoofType::RoofType06() {
    if (mRoofType == 0x12) {
        BuildPagodaHalfGableHeights(GetExtentX(), GetExtentY(), mUseLength, mHeights, mGableStart, mGableEnd, false,
                                    false);
    } else {
        BuildHalfGableHeights(GetExtentX(), GetExtentY(), mUseLength, mHeights, mGableStart, mGableEnd, true);
    }
}

void cHippedRoofType::RoofType06() {
    if (mRoofType == 0x10) {
        BuildHippedPagodaHeights(GetExtentX(), GetExtentY(), mHeights, true, false);
    } else {
        BuildHipHeights(GetExtentX(), GetExtentY(), mHeights);
    }
}

float cGableRoofType::RoofType14() {
    float height = mTileSize * mHeights[mHeights.size() / 2];
    float adjust = mHasEaves ? -0.42f : 0.42f;
    return RoofEavesDrop(mTileSize) + mBaseHeight + (adjust + height);
}

float cHalfGableRoofType::RoofType14() {
    float height = mTileSize * std::max(mHeights[0], mHeights[mHeights.size() - 1]);
    float adjust = mHasEaves ? -0.42f : 0.42f;
    return RoofEavesDrop(mTileSize) + mBaseHeight + (adjust + height);
}

unsigned char cHippedRoofType::RoofType12(float x, float y) {
    float u = (x - GetMinX()) * 2.0f;
    float v = (y - GetMinY()) * 2.0f;
    int i = FloorToInt(u);
    int j = FloorToInt(v);
    return RoofHipEdges(i, j, GetExtentX(), GetExtentY());
}

}  // namespace nTSWorld
