// cTSWinProcTutorialProgressDialog: the dialog that shows tutorial progress.
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

struct cRZRect;

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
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
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;                      // guess
};

class cITSWantDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual bool Attach(cIGZUnknown* winProc);  // guess
};

void ReleaseManageExtra(cIGZUnknown* window, int flags);  // guess

class cTSWinProcTutorialProgressDialog : public cRZWinProc4 {
public:
    cTSWinProcTutorialProgressDialog();
    virtual ~cTSWinProcTutorialProgressDialog();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);    // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);   // guess
    virtual void Init();                                                  // guess
    virtual bool Shutdown();                                              // guess
    virtual void Show();                                                  // guess
    virtual bool Hide();                                                  // guess
    virtual void SetProgressDisplayVisibility(bool visible);              // guess

    uint32 mUnknown08;                         // guess
    cRZAutoRefCount<cIGZWin> mWindow;          // guess
    cRZAutoRefCount<cIGZWin> mDisplay;         // guess
    cRZString mCaption;                         // guess
};

// Not matching yet
cTSWinProcTutorialProgressDialog::cTSWinProcTutorialProgressDialog() {}  // guess

cTSWinProcTutorialProgressDialog::~cTSWinProcTutorialProgressDialog() {
}

bool cTSWinProcTutorialProgressDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType == 0x4b42dcc7) {
        cIGZWin* bar = mWindow->FindChildByID(0xa900000a);
        if (bar) {
            bar->SetPosition(0, -(int)message.mData3);
            bar->Invalidate();
        }
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcTutorialProgressDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    return false;
}

bool cTSWinProcTutorialProgressDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 == 0x287259f6) {
        if (message.mData2 == 0xa9000005 || message.mData2 == 0xa9000006) {
            if (mWindow->GetFlag(0x1000)) ReleaseManageExtra(mWindow, message.mData2);
        }
        return true;
    }
    return false;
}

bool cTSWinProcTutorialProgressDialog::Shutdown() {
    Hide();
    return true;
}

// Not matching yet
bool cTSWinProcTutorialProgressDialog::Hide() {
    if (mWindow) {
        cRZAutoRefCount<cIGZWin>& window = mWindow;
        cWinPtr<cITSWantDialog> dialog;
        window->HideWindow();
        if (window->QueryInterface(0x5386d516, dialog.AsPPVoid())) dialog->Attach(0);
        window = 0;
    }
    mDisplay = 0;
    return true;
}

void cTSWinProcTutorialProgressDialog::SetProgressDisplayVisibility(bool visible) {
    if (mWindow) {
        if (visible)
            mWindow->ShowWindow(1);
        else
            mWindow->HideWindow();
    }
}
