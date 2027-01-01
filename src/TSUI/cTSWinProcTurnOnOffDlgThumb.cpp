// cTSWinProcTurnOnOffDialogThumbnail: one entry of the turn-on/off dialog.
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cIGZWin.h"

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    cRZWinProc4();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc14();
    virtual void Proc15();
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual void Proc24();
    uint32 mRefCount;  // guess
};

void SendNotification(cIGZWin* window, uint32 code, uint32 a, uint32 b, uint32 c);
bool SetButtonEnabled(cIGZWin* window, uint32 button, bool enabled);

class cTSWinProcTurnOnOffDialogThumbnail : public cRZWinProc4 {
public:
    cTSWinProcTurnOnOffDialogThumbnail();
    virtual ~cTSWinProcTurnOnOffDialogThumbnail();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);
    virtual cIGZWin* GetWindow();          // guess
    virtual void SetTraitID(uint32 id);    // guess
    virtual void Thumbnail28();            // guess
    virtual void SetSelected(bool selected);

    cRZAutoRefCount<cIGZWin> mWindow;  // guess
    uint32 mID;                        // guess
};

// Not matching yet
cTSWinProcTurnOnOffDialogThumbnail::cTSWinProcTurnOnOffDialogThumbnail() : mID(0xffffffff) {}  // guess

cTSWinProcTurnOnOffDialogThumbnail::~cTSWinProcTurnOnOffDialogThumbnail() {}

bool cTSWinProcTurnOnOffDialogThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    bool result = cRZWinProc4::onAttach(window, message);
    if (result) mWindow = window;
    return result;
}

bool cTSWinProcTurnOnOffDialogThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    return cRZWinProc4::onDetach(window, message);
}

bool cTSWinProcTurnOnOffDialogThumbnail::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (message.mData2 == 1) SendNotification(mWindow->GetParentWindow(), 3, 0x8fa83d99, mID, 0);
    return false;
}

void cTSWinProcTurnOnOffDialogThumbnail::SetSelected(bool selected) {
    if (mWindow) SetButtonEnabled(mWindow, 1, selected);
}
