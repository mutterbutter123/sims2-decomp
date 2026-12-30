// cTSWinProcSeasonProgressionCtrl: the season progression control of the
// live panel.  The game folds this class's vtable and constructor with
// cTSSeasonDial's (identical layout and virtual functions), so the control
// repeats the dial's member layout on top of the same cRZWinProc4 base.
#include "cTSSeasonDial.h"

// guess: message struct, field names inferred from the TS2Decomp lookup and behaviour.
struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cTSWinProcSeasonProgressionCtrl : public cRZWinProc4 {
public:
    cTSWinProcSeasonProgressionCtrl();
    virtual ~cTSWinProcSeasonProgressionCtrl();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);

    cRZAutoRefCount<cIGZWin> mWindow;   // guess
    cTSSeasonButtons mSlices[4];        // guess
    uint32 mField4c;                    // guess
    unsigned char mField50;             // guess
    cRZAutoRefCount<cIGZWin> mRefs[4];  // guess

private:
    bool OnButtonClicked(uint32 id);  // guess
};

// guess: empty, so the compiler emits the class's tables
// Not matching yet
cTSWinProcSeasonProgressionCtrl::cTSWinProcSeasonProgressionCtrl() {
}

cTSWinProcSeasonProgressionCtrl::~cTSWinProcSeasonProgressionCtrl() {
}

bool cTSWinProcSeasonProgressionCtrl::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    return OnButtonClicked(message.mData2);
}

bool cTSWinProcSeasonProgressionCtrl::onDetach(cIGZWin* window, const cGZMessage& message) {
    for (int i = 0; i < 4; i++) {
        mSlices[i].Clear();
        mRefs[i] = 0;
    }
    mWindow = 0;
    return true;
}