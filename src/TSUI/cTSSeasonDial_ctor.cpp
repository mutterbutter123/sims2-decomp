// cTSSeasonDial constructor.
//
// The game's constructor carries a call-based __EH_prolog and builds its two
// member arrays through the MSVC array-construction helper, so it needs the
// /EHsc code-generation of the cpp_size profile.  cTSSeasonDial.cpp is
// recorded with the cpp_size_noeh profile, so the constructor is kept in its
// own file.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZWin : public cIGZUnknown {  // guess
};

// The reference counted base of the window procedures.  The ctor is only
// declared here: the game calls the out-of-line base ctor, and defining it in
// this translation unit would let the compiler inline (or drop) the call.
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
};

class cTSSeasonDial : public cRZWinProc4 {
public:
    cTSSeasonDial();
    virtual ~cTSSeasonDial();

    cRZAutoRefCount<cIGZWin> mWindow;   // guess
    cTSSeasonButtons mSlices[4];        // guess
    uint32 mField4c;                    // guess
    unsigned char mField50;             // guess
    cRZAutoRefCount<cIGZWin> mRefs[4];  // guess
};

cRZWinProc4::~cRZWinProc4() {}

cTSUIMultiButton::cTSUIMultiButton() {}
cTSUIMultiButton::~cTSUIMultiButton() {}

cTSSeasonButtons::cTSSeasonButtons() {}
cTSSeasonButtons::~cTSSeasonButtons() {}

cTSSeasonDial::cTSSeasonDial() :
    mField4c(0),
    mField50(0)
{
}

cTSSeasonDial::~cTSSeasonDial() {}