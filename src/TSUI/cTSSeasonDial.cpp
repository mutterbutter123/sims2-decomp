// cTSSeasonDial: the live panel's dial of the four seasons.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"
#include <vector>

class cIGZWin : public cIGZUnknown {  // guess
};

// The reference counted base of the window procedures.
class cRZWinProc4 : public cIGZUnknown {
public:
    cRZWinProc4();
    virtual ~cRZWinProc4();
    uint32 mRefCount;
};

// The base of the dial slices: a small windowed control that owns a list of
// window references.  guess
class cTSSeasonDialSliceBase {  // guess
public:
    cTSSeasonDialSliceBase();
    virtual ~cTSSeasonDialSliceBase();
    std::vector<cIGZWin*> mItems;  // guess
};

// One slice of the dial.
class cTSSeasonDialSlice : public cTSSeasonDialSliceBase {  // guess
public:
    cTSSeasonDialSlice();
    virtual ~cTSSeasonDialSlice();
    void SetCurrent(bool current); // guess
};

class cTSSeasonDial : public cRZWinProc4 {
public:
    cTSSeasonDial();
    bool SetSeason(long season);
    uint32 mField08;
    cTSSeasonDialSlice mSlices[4];
    uint32 mField4c;
    unsigned char mField50;
    cRZAutoRefCount<cIGZWin> mRefs[4];
};

cTSSeasonDialSliceBase::cTSSeasonDialSliceBase() {}
cTSSeasonDialSliceBase::~cTSSeasonDialSliceBase() {}

cTSSeasonDialSlice::cTSSeasonDialSlice() {}
cTSSeasonDialSlice::~cTSSeasonDialSlice() {}

cTSSeasonDial::cTSSeasonDial() :
    mField08(0),
    mField4c(0),
    mField50(0)
{
}

bool cTSSeasonDial::SetSeason(long season) {
    if ((unsigned long)season <= 3) {
        for (unsigned int i = 0; i < 4; i++) {
            mSlices[i].SetCurrent(i == season);
        }
        return true;
    }
    return false;
}