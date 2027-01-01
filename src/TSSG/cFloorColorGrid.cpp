// The floor half of the diffused lighting: one grid of tile colours per level.
#include <vector>

#include "IGZUnknown.h"

// guess: layout facts and names are inferred from the game's code.

struct cTSLocation;  // guess

struct cTileList;  // guess

struct cFloorColorSamples {  // guess
    uint32 mValues[48];  // guess
};

struct cFloorColorPair {  // guess
    cFloorColorSamples mCurrent;
    cFloorColorSamples mPrevious;  // +0xc0
    bool mDirty;                   // +0x180
};

struct cFloorColorCell {  // guess
    cFloorColorPair mColors[2];  // guess
    char mPad308[4];             // guess
    int mX;                      // +0x30c, guess
    int mY;                      // +0x310, guess
    bool mVisible;               // +0x314, guess
    unsigned char mChangedA;     // +0x315, guess
    unsigned char mChangedB;     // +0x316, guess
};

class cFloorColorGrid {  // guess
public:
    void Mark(uint32 first, uint32 second);
    void CollectTilesA(cTileList* list);
    void CollectTilesB(cTileList* list);
    void Reset();
    void GetColor(void* out, const cTSLocation& location);

    char mPad00[0x44];                    // guess
    uint32 mLevel;                        // +0x44, guess
    char mPad48[0x24];                    // guess
    std::vector<cFloorColorCell> mCells;  // +0x6c, guess
    char mPad78[0x0c];                    // guess
};

void cFloorColorGrid::Reset() {
    for (size_t i = 0; i < mCells.size(); ++i) {
        if (mCells[i].mColors[0].mDirty)
            mCells[i].mColors[0].mPrevious = mCells[i].mColors[0].mCurrent;
        if (mCells[i].mColors[1].mDirty)
            mCells[i].mColors[1].mPrevious = mCells[i].mColors[1].mCurrent;
    }
}
