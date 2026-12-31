// cTSWinProcVacationCollection: the suitcase that shows a Sim's vacation mementos.
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

class cITSPerson : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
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

class cRZButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cIGZDialogWindow : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual void Dialog07();
    virtual cIGZWin* GetChild(int index);  // guess
    virtual void SetVisible(int visible);   // guess
};

class cIGZWinProcOwner : public cIGZUnknown {  // guess
public:
    virtual void Owner03();
    virtual void Owner04();
    virtual void Owner05();
    virtual void Owner06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void Mgr04();
    virtual void Mgr05();
    virtual void Mgr06();
    virtual void Mgr07();
    virtual void Mgr08();
    virtual void Mgr09();
    virtual void Mgr10();
    virtual void Mgr11();
    virtual void Mgr12();
    virtual void Mgr13();
    virtual void Mgr14();
    virtual void Mgr15();
    virtual void Mgr16();
    virtual void Mgr17();
    virtual void Mgr18();
    virtual void Mgr19();
    virtual void Mgr20();
    virtual void Mgr21();
    virtual void Mgr22();
    virtual void Mgr23();
    virtual void Mgr24();
    virtual void Mgr25();
    virtual void Mgr26();
    virtual void Mgr27();
    virtual void Mgr28();
    virtual void Mgr29();
    virtual void Mgr30();
    virtual void Mgr31();
    virtual void Mgr32();
    virtual void Mgr33();
    virtual void Mgr34();
    virtual void Mgr35();
    virtual void Mgr36();
    virtual void Mgr37();
    virtual void Mgr38();
    virtual void Mgr39();
    virtual void Mgr40();
    virtual void Mgr41();
    virtual void DoModal(cIGZWin* window);  // guess
};

class cServiceRef {
public:
    void Release();
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    operator cIGZWinMgr*() const { return mPtr; }
    cIGZWinMgr* mPtr;  // guess
};

class cTSSimulatorMode : public cIGZUnknown {  // guess
public:
    virtual void Mode03();
    virtual void Mode04();
    virtual void Mode05();
    virtual void Mode06();
    virtual void Mode07();
    virtual void Mode08();
    virtual void Mode09();
    virtual void Mode10();
    virtual void Mode11();
    virtual void Mode12();
    virtual void Mode13();
    virtual void Mode14();
    virtual void Mode15();
    virtual void Mode16();
    virtual void Mode17();
    virtual void Lock();    // guess
    virtual void Unlock();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* window, int value);  // guess

class cITSWinProcVacationCollection : public cIGZUnknown {  // guess
public:
    virtual bool DoModal();  // guess
};

class cTSWinProcVacationCollection : public cRZWinProc4, public cITSWinProcVacationCollection {
public:
    virtual ~cTSWinProcVacationCollection();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool OnOk();                                                      // guess
    virtual bool OnCancel();                                                  // guess
    virtual bool Show();                                                      // guess
    virtual void SetupText();                                                 // guess
    virtual void SetupSuitcase();                                             // guess
    virtual bool DoModal();

    cRZAutoRefCount<cIGZWin> mDialog;          // guess
    cRZAutoRefCount<cIGZWin> m10;              // guess
    cRZAutoRefCount<cRZButton> mPreviousButton;  // guess
    cRZAutoRefCount<cRZButton> mNextButton;      // guess
    uint32 m1c[3];                             // guess
    uint32 mDialogID;                          // guess
    bool mbShowing;                            // guess
    cRZAutoRefCount<cRZButton> mPages[5];      // guess
    uint32 m44;                                // guess
    cRZAutoRefCount<cIGZWin> mFront;           // guess
    cRZAutoRefCount<cIGZWin> mBack;            // guess
    uint32 mIndex;                             // guess
    cWinPtr<cITSPerson> mPerson;               // guess
};

cTSWinProcVacationCollection::~cTSWinProcVacationCollection() {}  // guess

bool cTSWinProcVacationCollection::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xf35ec5ac) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcVacationCollection*>(this);
    AddRef();
    return true;
}

bool cTSWinProcVacationCollection::onDetach(cIGZWin* window, const cGZMessage& message) {
    mDialog = 0;
    m10 = 0;
    mPreviousButton = 0;
    mNextButton = 0;
    mFront = 0;
    mBack = 0;
    mIndex = 0;
    mPerson = 0;
    return true;
}

// Not matching yet
bool cTSWinProcVacationCollection::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0xaaaa:
            return OnOk();
        case 0x1005:
            mFront->SetFlag(1, false);
            mBack->SetFlag(1, true);
            mPreviousButton->AsIGZWin()->SetFlag(2, true);
            mNextButton->AsIGZWin()->SetFlag(2, false);
            break;
        case 0x1004:
            mFront->SetFlag(1, true);
            mBack->SetFlag(1, false);
            mPreviousButton->AsIGZWin()->SetFlag(2, false);
            mNextButton->AsIGZWin()->SetFlag(2, true);
            break;
        default:
            return false;
        }
        return true;
    }
    return false;
}

bool cTSWinProcVacationCollection::OnOk() {
    if (mDialog) {
        ReleaseManageExtra(mDialog, 1);
        return true;
    }
    return false;
}

bool cTSWinProcVacationCollection::OnCancel() {
    if (mDialog) {
        ReleaseManageExtra(mDialog, 0);
        return true;
    }
    return false;
}

bool cTSWinProcVacationCollection::Show() {
    if (!mDialog) {
        cRZAutoRefCount<cIGZDialogWindow> dialog;
        if (LoadWindow(mDialogID, 0, 0, (cIGZUnknown**)dialog.AsPPObj(), 1) && dialog) {
            dialog->SetVisible(0);
            cIGZWin* window = dialog->GetChild(0);
            if (window) {
                if (window->GetParentWindow()) window->GetParentWindow()->RemoveChild(window);
                cRZAutoRefCount<cIGZWinProcOwner> owner;
                if (window->QueryInterface(0x5386d516, (void**)owner.AsPPObj())) owner->SetWinProc(this);
            }
        }
    }
    return mDialog != 0;
}

void cTSWinProcVacationCollection::SetupSuitcase() {
    mPages[0]->AsIGZWin()->SetFlag(1, mIndex <= 11);
    mPages[1]->AsIGZWin()->SetFlag(1, mIndex >= 12 && mIndex <= 22);
    mPages[2]->AsIGZWin()->SetFlag(1, mIndex >= 23 && mIndex <= 33);
    mPages[3]->AsIGZWin()->SetFlag(1, mIndex >= 34 && mIndex <= 44);
    mPages[4]->AsIGZWin()->SetFlag(1, mIndex == 45);
}

bool cTSWinProcVacationCollection::DoModal() {
    if (Show() && mDialog && !mbShowing) {
        cWinMgrRef winMgr;
        if (winMgr) {
            mbShowing = true;
            if (winMgr->GetMainWindow()) {
                mDialog->SetPosition((winMgr->GetMainWindow()->GetWidth() - mDialog->GetWidth()) / 2,
                              (winMgr->GetMainWindow()->GetHeight() - mDialog->GetHeight()) / 2);
            }
            cTSSimulatorMode* mode = GetSimulatorMode();
            if (mode) mode->Lock();
            winMgr->DoModal(mDialog);
            if (mDialog) mDialog->Shutdown();
            if (mode) mode->Unlock();
            return true;
        }
    }
    return false;
}
