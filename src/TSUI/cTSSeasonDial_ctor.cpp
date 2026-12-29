// cTSSeasonDial constructor.
//
// The game's constructor carries a call-based __EH_prolog and builds its two
// member arrays through the MSVC array-construction helper, so it needs the
// /EHsc code-generation of the cpp_size profile.  cTSSeasonDial.cpp is
// recorded with the cpp_size_noeh profile, so the constructor is kept in its
// own file.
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

// A windowed control that owns a list of child windows.  guess
class cTSUIMultiButton {
public:
    cTSUIMultiButton();
    virtual ~cTSUIMultiButton();
    std::vector<cIGZWin*> mWindows;  // guess
};

// One slice of the dial.
class cTSSeasonButtons : public cTSUIMultiButton {
public:
    cTSSeasonButtons();
    virtual ~cTSSeasonButtons();
};

class cTSSeasonDial : public cRZWinProc4 {
public:
    cTSSeasonDial() throw();  // the game's constructor calls __EH_prolog
    uint32 mField08;
    cTSSeasonButtons mSlices[4];
    uint32 mField4c;
    unsigned char mField50;
    cRZAutoRefCount<cIGZWin> mRefs[4];
};

cTSSeasonDial::cTSSeasonDial() throw() :
    mField08(0),
    mField4c(0),
    mField50(0)
{
}