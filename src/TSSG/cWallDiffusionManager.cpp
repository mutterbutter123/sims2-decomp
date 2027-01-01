// The wall half of the diffused lighting: per-wall colour samples and the walls still to be repainted.
#include <set>
#include <vector>

#include "IGZUnknown.h"

// guess: layout facts and names are inferred from the game's code.

class cRZRefCount {
public:
    cRZRefCount();
    virtual ~cRZRefCount();
    virtual uint32 Release();

    uint32 mRefCount;  // guess
};

struct cTSLocation;  // guess

struct cWallColor {  // guess
    char mData[0x18];
};

struct cTileList : std::vector<cWallColor> {};  // guess

struct cWallColorSamples {  // guess
    uint32 mValues[32];  // guess
};

struct cWallDiffusionCell {  // guess
    char mPad00[0x5c];             // guess
    cWallColorSamples mCurrent;    // +0x5c
    cWallColorSamples mPrevious;   // +0xdc
    char mPad15c[0x1c];            // guess
};

struct cWallDiffusionLevel {  // guess
    std::vector<cWallDiffusionCell> mCells;
    char mPad0c[0x10];  // guess
};

struct cWallWeights {  // guess
    // Not matching yet
    cWallWeights(float a, float b, float c) : mA(a), mB(b), mC(c) {}

    float mA, mB, mC;
};

class cWallDiffusionManager : public cRZRefCount {  // guess
public:
    cWallDiffusionManager();
    virtual uint32 AddRef();
    void Mark(uint32 first, uint32 second);
    void Reset();
    void CollectWalls(cTileList* list);  // guess
    void CollectWalls2(cTileList* list);  // guess
    void GetWallColor(void* out, const cTSLocation& location);  // guess

    std::vector<cWallDiffusionLevel> mLevels;  // +0x08, guess
    float mAmbient;                            // +0x14, guess
    float mScaleA;                             // +0x18, guess
    float mScaleB;                             // +0x1c, guess
    cWallWeights mWeightsA;                    // +0x20, guess
    cWallWeights mWeightsB;                    // +0x2c, guess
    bool mEnabled;                             // +0x38, guess
    int mPasses;                               // +0x3c, guess
    std::set<uint32> mMarked;                  // +0x40, guess
    std::vector<cWallColor> mChanged;          // +0x48, guess
    std::vector<cWallColor> mPending;          // +0x54, guess
};

cWallDiffusionManager::cWallDiffusionManager()
    : mAmbient(0.137f), mScaleA(1.0f), mScaleB(1.0f), mWeightsA(0.07f, 0.08f, 0.1f), mWeightsB(0.07f, 0.08f, 0.1f),
      mEnabled(true), mPasses(10) {}

void cWallDiffusionManager::Reset() {
    for (size_t i = 0; i < mLevels.size(); ++i) {
        for (size_t j = 0; j < mLevels[i].mCells.size(); ++j) {
            cWallDiffusionCell& cell = mLevels[i].mCells[j];
            cell.mPrevious = cell.mCurrent;
        }
    }
    mPending.resize(0);
    mChanged.resize(0);
}

void cWallDiffusionManager::CollectWalls(cTileList* list) {
    list->insert(list->end(), mPending.begin(), mPending.end());
}

void cWallDiffusionManager::CollectWalls2(cTileList* list) {
    list->insert(list->end(), mChanged.begin(), mChanged.end());
}
