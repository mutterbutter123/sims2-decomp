// cTSWinProcPackageChoiceDialog: picks which package types to work with.
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cIGZWin.h"

template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cRZWinProc4;

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Button04();
    virtual void Button05();
    virtual void Button06();
    virtual void Button07();
    virtual void Button08();
    virtual void SetChecked(bool checked);  // guess
    virtual bool IsChecked();               // guess
};

class cIGZDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
    virtual cIGZWin* GetWindow(int index);       // guess
};

class cServiceRef {
public:
    void Release();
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

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    cIGZWinMgr* mPtr;
};

void ReleaseManageExtra(cIGZUnknown* window, int id);  // guess
bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);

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

class cITSWinProcPackageChoiceDialog : public cIGZUnknown {  // guess
public:
    virtual bool Initialize() = 0;  // guess
    virtual int Show() = 0;         // guess
};

class cIGZWinMessageFilter : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message) = 0;  // guess
};

class cTSWinProcPackageChoiceDialog : public cRZWinProc4,
                                      public cITSWinProcPackageChoiceDialog,
                                      public cIGZWinMessageFilter {
public:
    cTSWinProcPackageChoiceDialog();
    virtual ~cTSWinProcPackageChoiceDialog() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool Initialize();
    virtual int Show();
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message);

    cIGZWin* mWindow;                  // guess
    bool mbShowing;                    // guess
    cWinPtr<cIGZWinButton> mFirst;     // guess
    cWinPtr<cIGZWinButton> mSecond;    // guess
    cWinPtr<cIGZWinButton> mAccept;    // guess
    cWinPtr<cIGZUnknown> mUnknown24;   // guess
    cWinPtr<cIGZDialog> mDialog;       // guess
};

// Not matching yet (guess: stands in for the constructor, so the vtables are emitted here)
cTSWinProcPackageChoiceDialog::cTSWinProcPackageChoiceDialog() {}

cTSWinProcPackageChoiceDialog::~cTSWinProcPackageChoiceDialog() throw() {}

bool cTSWinProcPackageChoiceDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x4dd53cc3) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcPackageChoiceDialog*>(this);
    AddRef();
    return true;
}

bool cTSWinProcPackageChoiceDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0xa001:
            ReleaseManageExtra(window, 0);
            return true;
        case 0xa000:
            if (mFirst && mSecond && mAccept && mFirst->IsChecked() != mSecond->IsChecked()) {
                if (mSecond->IsChecked())
                    ReleaseManageExtra(window, 2);
                else if (mFirst->IsChecked())
                    ReleaseManageExtra(window, 1);
            }
            break;
        case 2: {
            if (mFirst) mFirst->SetChecked(false);
            bool enabled = mFirst->IsChecked() || mSecond->IsChecked();
            if (mAccept) mAccept->AsIGZWin()->SetFlag(2, enabled);
            break;
        }
        case 1: {
            if (mSecond) mSecond->SetChecked(false);
            bool enabled = mFirst->IsChecked() || mSecond->IsChecked();
            if (mAccept) mAccept->AsIGZWin()->SetFlag(2, enabled);
            break;
        }
        default:
            return false;
        }
        return true;
    }
    return false;
}

bool cTSWinProcPackageChoiceDialog::Initialize() {
    if (mDialog) return true;
    if (LoadWindow(0xefff4500, 0, 0, (cIGZUnknown**)mDialog.AsPPObj(), 1) && mDialog) {
        cIGZWin* window = mDialog->GetWindow(0);
        if (window) {
            if (window->GetParentWindow()) window->GetParentWindow()->RemoveChild(window);
            cWinPtr<cIGZDialog> dialog;
            bool result = false;
            if (window->QueryInterface(0x5386d516, dialog.AsPPVoid())) {
                result = dialog->SetWinProc(this);
                return result;
            }
            return result;
        }
    }
    return false;
}

// Not matching yet
int cTSWinProcPackageChoiceDialog::Show() {
    if (mWindow && !mbShowing) {
        cWinMgrRef winMgr;
        if (winMgr.mPtr) {
            mbShowing = true;
            mFirst->AsIGZWin()->SetFlag(2, false);
            if (mSecond) mSecond->SetChecked(false);
            if (mAccept) mAccept->AsIGZWin()->SetFlag(2, false);
            if (winMgr->GetMainWindow()) {
                cIGZWin* vertical = winMgr->GetMainWindow();
                cIGZWin* horizontal = winMgr->GetMainWindow();
                mWindow->SetPosition((horizontal->GetWidth() - mWindow->GetWidth()) / 2,
                              (vertical->GetHeight() - mWindow->GetHeight()) / 2);
            }
            int result = winMgr->DoModal(mWindow);
            mbShowing = false;
            return result;
        }
    }
    mbShowing = false;
    return 0;
}
