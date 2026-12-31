// cTSWinProcOptionsPanelHouse::cTSWinProcOptionsPanelHouse. It lives in its own unit
// because the game's Create calls the constructor out of line, so the body must not be
// visible in src/TSUI/cTSWinProcOptionsPanelHouse.cpp or Create would inline it.
// The class declarations below repeat the ones in the sibling units so that the virtual
// table slots land on the same offsets as in the game.
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual uint32 AddRef();  // guess
    virtual uint32 Release();  // guess
};

template <typename T>
class cWinPtr {  // guess
public:
    cWinPtr(T* ptr = 0) : mPtr(ptr) {
        if (ptr) ptr->AddRef();
    }
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    T* mPtr;
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    cRZWinProc4();  // guess: defined out of line, so the sub-panel ctor calls it
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZWinProc4();
    uint32 mRefCount;  // guess
};

class cITSWinProcOptionsSubPanel : public cIGZUnknown {  // guess
public:
    virtual void RefreshPanel();            // guess
    virtual void SetVisible(bool visible);  // guess
};

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message);  // guess
};

class cTSMessageRegistration {  // guess
public:
    cTSMessageRegistration();  // guess: defined out of line, so the sub-panel ctor calls it
    ~cTSMessageRegistration();
    uint32 mData[2];                                         // guess
};

class cITSOptionGroup : public cIGZUnknown {  // guess
public:
    virtual void Refresh();  // guess
};

class cTSWinProcOptionsSubPanel : public cRZWinProc4,
                                  public cITSWinProcOptionsSubPanel,
                                  public cIGZMessageTarget2 {  // guess
public:
    cTSWinProcOptionsSubPanel();  // guess: defined out of line, so the house ctor calls it
    virtual ~cTSWinProcOptionsSubPanel();

    std::vector<cRZAutoRefCount<cITSOptionGroup> > mGroups;  // guess
    cRZAutoRefCount<cIGZWin> mWindow;                        // guess
    cTSMessageRegistration mRegistration;                    // guess
};

class cITSWinProcOptionsPanelHouse : public cIGZUnknown {};  // guess

class cTSWinProcOptionsPanelHouse : public cTSWinProcOptionsSubPanel, public cITSWinProcOptionsPanelHouse {
public:
    cTSWinProcOptionsPanelHouse();

    cWinPtr<cIGZWin> mPanel;  // guess
};

cTSWinProcOptionsPanelHouse::cTSWinProcOptionsPanelHouse() {  // guess
    // The game doesn't do anything else here either: the base subpanel constructor runs,
    // the vtable pointers are installed and the mPanel member is zeroed. (probe)
}