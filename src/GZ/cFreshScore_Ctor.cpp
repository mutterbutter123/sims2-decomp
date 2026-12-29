// cFreshScore constructor.  The rest of the class is recorded in
// src/GZ/cFreshScore.cpp with profile cpp_size_noeh_fp; this function is
// matched with the cpp_size profile, so it lives in its own file.
#include <string.h>
#include "IGZUnknown.h"

class cFreshCell {  // guess
public:
    char mData[0x78];
};

class cFreshScore : public cIGZUnknown {
public:
    cFreshScore();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void* GetCell(long row, long column, long unknown);  // guess
    virtual ~cFreshScore();

    uint32 mUnknown04;  // guess
    uint32 mUnknown08;  // guess
    uint32 mUnknown0C;  // guess
    uint32 mUnknown10;  // guess
    uint32 mUnknown14;  // guess
    uint32 mUnknown18;  // guess
    uint32 mUnknown1C;  // guess
    uint32 mUnknown20;  // guess
    uint32 mUnknown24;  // guess
    uint32 mUnknown28;  // guess
    uint32 mUnknown2C;  // guess
    uint32 mUnknown30;  // guess
    uint32 mUnknown34;  // guess
    uint32 mUnknown38;  // guess
    uint32 mUnknown3C;  // guess
    uint32 mUnknown40;  // guess
    uint32 mUnknown44;  // guess
    cFreshCell* mCells[64][64];  // guess
};

cFreshScore::cFreshScore() {
    mUnknown04 = 0;
    mUnknown08 = 0x400;
    mUnknown0C = 0;
    mUnknown10 = 0;
    mUnknown14 = 4;
    mUnknown18 = 0;
    mUnknown1C = 0;
    mUnknown20 = 2;
    mUnknown24 = 2;
    mUnknown28 = 4;
    mUnknown2C = 4;
    mUnknown30 = 0x78;
    mUnknown34 = 8;
    mUnknown38 = 1;
    mUnknown3C = 1;
    mUnknown40 = 0;
    mUnknown44 = 0;
    for (int row = 0; row < 64; row++) {
        for (int column = 0; column < 64; column++) {
            mCells[row][column] = 0;
        }
    }
}