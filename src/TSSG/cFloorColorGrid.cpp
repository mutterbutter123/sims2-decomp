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
    cFloorColorGrid();
    void Mark(uint32 first, uint32 second);
    void CollectTilesA(cTileList* list);
    void CollectTilesB(cTileList* list);
    void Reset();
    void GetColor(void* out, const cTSLocation& location);
    // The virtual destructor makes the compiler emit the scalar deleting
    // destructor ??_G for this class; it is declared but not defined here, so
    // ??_G just calls the game's real ??1 and then operator delete. The vptr
    // takes the first 4 bytes, so the leading padding shrinks by 4 to keep the
    // vector at +0x6c and the total size at 0x84.
    virtual ~cFloorColorGrid();  // declared but not defined: ??_G emits a call to the external ??1

    char mPad04[0x40];                    // guess: +0x04 after the vptr
    uint32 mLevel;                        // +0x44, guess
    char mPad48[0x24];                    // guess
    std::vector<cFloorColorCell> mCells;  // +0x6c, guess
    char mPad78[0x0c];                    // guess
};

// guess: constructor stub, emits the vtable only
// Not matching yet
cFloorColorGrid::cFloorColorGrid() {}

void cFloorColorGrid::Reset() {
    for (size_t i = 0; i < mCells.size(); ++i) {
        if (mCells[i].mColors[0].mDirty)
            mCells[i].mColors[0].mPrevious = mCells[i].mColors[0].mCurrent;
        if (mCells[i].mColors[1].mDirty)
            mCells[i].mColors[1].mPrevious = mCells[i].mColors[1].mCurrent;
    }
}
