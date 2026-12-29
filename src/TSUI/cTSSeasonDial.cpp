// cTSSeasonDial: the live panel's dial of the four seasons.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZWin : public cIGZUnknown {  // guess
};

// The reference counted base of the window procedures.
class cRZWinProc4 : public cIGZUnknown {
public:
    cRZWinProc4();
    virtual ~cRZWinProc4();
    uint32 mRefCount;
};

// One slice of the dial. The game's slice is a 0x10 byte object with a
// vtable and a small vector at offset 4; the exact members don't matter here,
// only that it is non-trivial so the array is built with an iterator.
class cTSSeasonDialSlice {  // guess
public:
    cTSSeasonDialSlice();
    virtual ~cTSSeasonDialSlice();
    cRZAutoRefCount<cIGZWin> mUnknown[3];
};

class cTSSeasonDial : public cRZWinProc4 {
public:
    cTSSeasonDial();
    uint32 mField08;
    cTSSeasonDialSlice mSlices[4];
    uint32 mField4c;
    unsigned char mField50;
    cRZAutoRefCount<cIGZWin> mRefs[4];
};

cTSSeasonDialSlice::cTSSeasonDialSlice() {}
cTSSeasonDialSlice::~cTSSeasonDialSlice() {}

cTSSeasonDial::cTSSeasonDial() :
    mField08(0),
    mField4c(0),
    mField50(0)
{
}