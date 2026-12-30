#pragma once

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

// A windowed control that is the base of the dial slices.  guess
class cTSUIMultiButton {
public:
    cTSUIMultiButton();
    virtual ~cTSUIMultiButton();
    uint32 mField04;  // guess
    uint32 mField08;  // guess
    uint32 mField0c;  // guess
};

// One slice of the dial.  guess
class cTSSeasonButtons : public cTSUIMultiButton {
public:
    cTSSeasonButtons();
    virtual ~cTSSeasonButtons();
    bool SetOpen(bool open);  // guess
    void Clear();             // guess
};

// The live panel's dial of the four seasons.
class cTSSeasonDial : public cRZWinProc4 {
public:
    cTSSeasonDial();
    virtual ~cTSSeasonDial();
    bool SetSeason(long season);

    cRZAutoRefCount<cIGZWin> mWindow;   // guess
    cTSSeasonButtons mSlices[4];        // guess
    uint32 mField4c;                    // guess
    unsigned char mField50;             // guess
    cRZAutoRefCount<cIGZWin> mRefs[4];  // guess
};