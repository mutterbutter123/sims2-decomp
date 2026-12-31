// cTSWinProcModalProgressDialog: a modal dialog with a progress bar.
#include "IGZUnknown.h"
#include "cGZMessage.h"
#include "cIGZMessage2.h"
#include "cIGZWin.h"

struct cRZRect {  // guess
    int mLeft;    // guess
    int mTop;     // guess
    int mRight;   // guess
    int mBottom;  // guess
    cRZRect() : mLeft(0), mTop(0), mRight(0), mBottom(0) {}
};

class cWinMgrCursors {  // guess
public:
    virtual void Cursors00();
    virtual void Cursors01();
    virtual void Cursors02();
    virtual void Cursors03();
    virtual void Cursors04();
    virtual void Cursors05();
    virtual void Cursors06();
    virtual void Cursors07();
    virtual void Cursors08();
    virtual void Cursors09();
    virtual void Cursors10();
    virtual void Cursors11();
    virtual void SetState(int state);  // guess
    virtual void Restore();            // guess
};

class cIGZWinMgr {  // guess
public:
    virtual void Mgr00();
    virtual void Mgr01();
    virtual void Mgr02();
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
    virtual cWinMgrCursors* GetCursors();  // guess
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

class cWinMgrRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    operator cIGZWinMgr*() const { return mPtr; }
    cIGZWinMgr* mPtr;  // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void Server03();
    virtual void Server04();
    virtual void AddNotification(cIGZMessageTarget2* target, uint32 type);     // guess
    virtual void RemoveNotification(cIGZMessageTarget2* target, uint32 type);  // guess
};
cTSMessageServer* GetMessageServer();

bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);
void ReleaseManageExtra(cIGZUnknown* window, int flags);  // guess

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
    virtual void Proc13();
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

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr(T* ptr = 0) : mPtr(ptr) {
        if (ptr) ptr->AddRef();
    }
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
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

class cITSWantDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual bool Attach(cIGZUnknown* winProc);  // guess
};

class cITSWinProcModalProgressDialog : public cIGZUnknown {  // guess
public:
    virtual void Initialize();  // guess
    virtual bool Show() = 0;    // guess
};

class cTSWinProcModalProgressDialog : public cRZWinProc4,
                                      public cITSWinProcModalProgressDialog,
                                      public cIGZMessageTarget2 {
public:
    cTSWinProcModalProgressDialog(uint32 scriptID);
    virtual ~cTSWinProcModalProgressDialog() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onTick(cIGZWin* window);
    virtual bool Show();
    virtual bool DoMessage(cIGZMessage2* message);

    cIGZWin* mWindow;               // guess
    bool mbShowing;                 // guess
    uint32 mScriptID;               // guess
    cRZRect mBarArea;               // guess
    int mStep;                      // guess
    cWinPtr<cIGZUnknown> mDialog;   // guess
};

cTSWinProcModalProgressDialog::cTSWinProcModalProgressDialog(uint32 scriptID)
    : mWindow(0), mbShowing(false), mScriptID(scriptID), mStep(1) {}

bool cTSWinProcModalProgressDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x2cca6dbb:
        *out = static_cast<cITSWinProcModalProgressDialog*>(this);
        break;
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        break;
    default:
        return cRZWinProc4::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcModalProgressDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    GetMessageServer()->AddNotification(this, 0x6cce5438);
    return true;
}

bool cTSWinProcModalProgressDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    GetMessageServer()->RemoveNotification(this, 0x6cce5438);
    mWindow = 0;
    return true;
}

bool cTSWinProcModalProgressDialog::onTick(cIGZWin* window) {
    const uint32 kSteps = 10;  // guess
    cRZRect area = mBarArea;
    if ((uint32)mStep > kSteps)
        mStep = kSteps;
    else if (mStep < 0)
        mStep = 0;
    cIGZWin* bar = mWindow->GetChildByID(0x6d90005a);
    if (bar) {
        area.mRight = area.mLeft + (uint32)((mBarArea.mRight - mBarArea.mLeft) * mStep) / kSteps;
        bar->SetArea(area);
    }
    mStep++;
    return true;
}

bool cTSWinProcModalProgressDialog::Show() {
    if (!mbShowing) {
        cWinMgrRef winMgr;
        if (!winMgr) return false;
        if (!LoadWindow(mScriptID, 0, 0, mDialog.AsPPObj(), 1) || !mDialog) return false;
        cIGZWin* child = static_cast<cIGZWin*>(mDialog.mPtr)->GetChild(0);
        if (!child) return false;
        cWinPtr<cITSWantDialog> dialog;
        if (child->QueryInterface(0x5386d516, (void**)dialog.AsPPObj())) {
            dialog->Attach(static_cast<cRZWinProc4*>(this));
            mbShowing = true;
            mWindow->SetFlag(0x2000, true);
            if (winMgr->GetMainWindow()) {
                mWindow->SetPosition((winMgr->GetMainWindow()->GetWidth() - mWindow->GetWidth()) / 2,
                              (winMgr->GetMainWindow()->GetHeight() - mWindow->GetHeight()) / 2);
            }
            cIGZWin* bar = mWindow->GetChildByID(0x6d900059);
            if (bar) bar->GetArea(mBarArea);
            onTick(mWindow);
            winMgr->GetCursors()->SetState(0xf);
            winMgr->DoModal(mWindow);
            winMgr->GetCursors()->Restore();
            mbShowing = false;
            mDialog = 0;
            return true;
        }
    }
    mbShowing = false;
    return false;
}

bool cTSWinProcModalProgressDialog::DoMessage(cIGZMessage2* message) {
    if (message->GetType() == 0x6cce5438) {
        if (mWindow) ReleaseManageExtra(mWindow, 0);
        return true;
    }
    return false;
}

cTSWinProcModalProgressDialog::~cTSWinProcModalProgressDialog() throw() {}  // guess
