// cTSWinProcMergeMoveInChoiceDialog: asks whether a household moves in or merges.
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

class cIGZWinMessageFilter;

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Button04();
    virtual void Button05();
    virtual void Button06();
    virtual void Button07();
    virtual void Button08();
    virtual void SetSelected(bool selected);  // guess
    virtual bool IsSelected();                // guess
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
    virtual int DoModal(cIGZWin* window);  // guess
};

class cServiceRef {  // guess
public:
    void Release();
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* mPtr;  // guess
};

class cITSWantDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();  // guess
    virtual void Dialog04();  // guess
    virtual void Dialog05();  // guess
    virtual void Dialog06();  // guess
    virtual bool Attach(cIGZUnknown* winProc);  // guess
};

bool LoadWindow(unsigned int id, int flags, cIGZUnknown* parent, cIGZUnknown** out, int manage);  // guess
void ReleaseManageExtra(cIGZUnknown* window, int flags);  // guess

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc04();  // guess
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc14();  // guess
    virtual bool onKeyDown(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual bool onTick(cIGZWin* window);                                     // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    uint32 mRefCount;  // guess
};

class cITSWinProcMergeMoveInChoiceDialog : public cIGZUnknown {  // guess
public:
    virtual bool Initialize() = 0;  // guess
    virtual int Show() = 0;         // guess
    virtual void Close() = 0;       // guess
};

class cIGZWinMessageFilter : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message) = 0;  // guess
};

class cTSWinProcMergeMoveInChoiceDialog : public cRZWinProc4,
                                          public cITSWinProcMergeMoveInChoiceDialog,
                                          public cIGZWinMessageFilter {
public:
    cTSWinProcMergeMoveInChoiceDialog();
    virtual ~cTSWinProcMergeMoveInChoiceDialog() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onKeyDown(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);
    virtual bool Initialize();
    virtual int Show();
    virtual void Close();
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message);

    cIGZWin* mWindow;                     // guess
    bool mbShowing;                       // guess
    cWinPtr<cIGZWinButton> mMergeButton;  // guess
    cWinPtr<cIGZWinButton> mMoveInButton;  // guess
    cWinPtr<cIGZWinButton> mOkButton;     // guess
    cWinPtr<cIGZUnknown> mUnknown24;      // guess
    cRZAutoRefCount<cIGZWin> mDialog;     // guess
};

cTSWinProcMergeMoveInChoiceDialog::cTSWinProcMergeMoveInChoiceDialog() {}  // guess

cTSWinProcMergeMoveInChoiceDialog::~cTSWinProcMergeMoveInChoiceDialog() throw() {}

bool cTSWinProcMergeMoveInChoiceDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xb4dd1905) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcMergeMoveInChoiceDialog*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcMergeMoveInChoiceDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    window->AddMessageFilter(this);
    mWindow->GetChildAsRecursive(0xa000, 0x8810, mOkButton.AsPPVoid());
    mWindow->GetChildAsRecursive(1, 0x8810, mMergeButton.AsPPVoid());
    mWindow->GetChildAsRecursive(2, 0x8810, mMoveInButton.AsPPVoid());
    return true;
}

bool cTSWinProcMergeMoveInChoiceDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow->RemoveMessageFilter(this);
    mWindow = 0;
    mMergeButton = 0;
    mOkButton = 0;
    mMoveInButton = 0;
    return true;
}

bool cTSWinProcMergeMoveInChoiceDialog::onKeyDown(cIGZWin* window, const cGZMessage& message) {
    if (message.mData3 == 0xd && mOkButton && mOkButton->AsIGZWin()->GetFlag(2)) {
        cGZMessage click = {3, 0x287259f6, 0xa000, 1};
        return onBtnClickedID(window, click);
    }
    return false;
}

bool cTSWinProcMergeMoveInChoiceDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0xa001:
            ReleaseManageExtra(window, 0);
            return true;
        case 0xa000:
            if (mMergeButton && mMoveInButton && mOkButton) {
                if (mMergeButton->IsSelected() != mMoveInButton->IsSelected()) {
                    if (mMoveInButton->IsSelected())
                        ReleaseManageExtra(window, 1);
                    else if (mMergeButton->IsSelected())
                        ReleaseManageExtra(window, 2);
                }
            }
            return true;
        case 2: {
            if (mMergeButton) mMergeButton->SetSelected(false);
            bool enable = mMergeButton->IsSelected() || mMoveInButton->IsSelected();
            if (mOkButton) mOkButton->AsIGZWin()->SetFlag(2, enable);
            return true;
        }
        case 1: {
            if (mMoveInButton) mMoveInButton->SetSelected(false);
            bool enable = mMergeButton->IsSelected() || mMoveInButton->IsSelected();
            if (mOkButton) mOkButton->AsIGZWin()->SetFlag(2, enable);
            return true;
        }
        }
    }
    return false;
}

bool cTSWinProcMergeMoveInChoiceDialog::Initialize() {
    if (mDialog) return true;
    if (LoadWindow(0xc11f0005, 0, 0, reinterpret_cast<cIGZUnknown**>(mDialog.AsPPObj()), 1) && mDialog) {
        cIGZWin* child = mDialog->GetChild(0);
        if (child) {
            if (child->GetParentWindow()) child->GetParentWindow()->RemoveChild(child);
            cRZAutoRefCount<cITSWantDialog> dialog;
            if (child->QueryInterface(0x5386d516, reinterpret_cast<void**>(dialog.AsPPObj())))
                return dialog->Attach(static_cast<cRZWinProc4*>(this));
            return false;
        }
    }
    return false;
}

int cTSWinProcMergeMoveInChoiceDialog::Show() {
    if (mWindow && !mbShowing) {
        cWinMgrRef winMgr;
        if (winMgr.mPtr) {
            mbShowing = true;
            if (mMergeButton && mMoveInButton) {
                mMergeButton->SetSelected(false);
                mMoveInButton->SetSelected(false);
            }
            if (mOkButton) mOkButton->AsIGZWin()->SetFlag(2, false);
            if (winMgr.mPtr->GetMainWindow()) {
                mWindow->SetPosition((winMgr.mPtr->GetMainWindow()->GetWidth() - mWindow->GetWidth()) / 2,
                              (winMgr.mPtr->GetMainWindow()->GetHeight() - mWindow->GetHeight()) / 2);
            }
            int result = winMgr.mPtr->DoModal(mWindow);
            mbShowing = false;
            return result;
        }
    }
    mbShowing = false;
    return 0;
}

void cTSWinProcMergeMoveInChoiceDialog::Close() {
    if (mWindow) ReleaseManageExtra(mWindow, 0);
}

bool cTSWinProcMergeMoveInChoiceDialog::DoMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType == 5) {
        if (message.mData1 == 0xd) {
            if (mOkButton && mOkButton->AsIGZWin()->GetFlag(2)) {
                cGZMessage click = {3, 0x287259f6, 0xa000, 1};
                return onBtnClickedID(window, click);
            }
        } else if (message.mData1 == 0x1b) {
            ReleaseManageExtra(window, 0);
            return true;
        }
    }
    return false;
}
