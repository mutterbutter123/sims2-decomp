// nTSWorld::c3DArray: one value per tile and level of the world.
#pragma once

#include <vector>

namespace nTSWorld {

template <class T>
class c3DArray {
public:
    // Not matching yet
    virtual ~c3DArray() {}
    T& At(int x, int y, int level) { return mData[(level * mSizeX + x) * mSizeY + y]; }

    int mUnknown04;  // guess
    int mSizeX;      // guess
    int mSizeY;      // guess
    int mLevels;     // guess
    std::vector<T> mData;  // guess
};

}  // namespace nTSWorld
