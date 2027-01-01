// cTSWinProcTraitsCtrl: the personality trait control.
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cIGZWin.h"

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    uint32 mRefCount;  // guess
};

class cTSWinProcTraitsCtrl : public cRZWinProc4 {
public:
    cTSWinProcTraitsCtrl();
    virtual ~cTSWinProcTraitsCtrl();
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, cGZMessage& message);

    void OnTraitChange();  // guess
    uint32 GetBits();      // guess

    cRZAutoRefCount<cIGZWin> mTraits[5];  // guess
    cRZAutoRefCount<cIGZWin> mWindow;     // guess
};

void SendWindowMessage(cIGZWin* window, cGZMessage& message);  // guess

cTSWinProcTraitsCtrl::cTSWinProcTraitsCtrl() {}  // guess

cTSWinProcTraitsCtrl::~cTSWinProcTraitsCtrl() {}  // guess

bool cTSWinProcTraitsCtrl::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0x319fa578:
        OnTraitChange();
        return true;
    default:
        return cRZWinProc4::DoWinProcMessage(window, message);
    }
}

void cTSWinProcTraitsCtrl::OnTraitChange() {
    cIGZWin* parent = mWindow->GetParentWindow();
    cGZMessage message;
    message.mData1 = GetBits();
    message.mData2 = 0;
    message.mData3 = 0;
    message.mType = 0x519fd77a;
    SendWindowMessage(parent, message);
}

bool cTSWinProcTraitsCtrl::onAttach(cIGZWin* window, cGZMessage& message) {
    if (!window) return false;
    mWindow = window;
    return true;
}

bool cTSWinProcTraitsCtrl::onDetach(cIGZWin* window, cGZMessage& message) {
    for (int i = 0; i < 5; i++) mTraits[i] = 0;
    mWindow = 0;
    return true;
}
