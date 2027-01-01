// cTSWinProcBulldozeDialog: the confirmation dialog for bulldozing.
#include "cRZString.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

class cIGZWin;
class cRZWinProc4;

class cIGZWinCustom : public cIGZUnknown {  // guess
public:
    virtual void Custom03();
    virtual void Custom04();
    virtual void Custom05();
    virtual void Custom06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
};

class cIGZScriptableControlSet : public cIGZUnknown {  // guess
public:
    virtual void Set03();
    virtual void Set04();
    virtual void Set05();
    virtual void Set06();
    virtual void Set07();
    virtual cIGZWin* GetWindow(int index);  // guess
    virtual void SetOption(int value);      // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void WinMgr04();
    virtual void WinMgr05();
    virtual void WinMgr06();
    virtual void WinMgr07();
    virtual void WinMgr08();
    virtual void WinMgr09();
    virtual void WinMgr10();
    virtual void WinMgr11();
    virtual void WinMgr12();
    virtual void WinMgr13();
    virtual void WinMgr14();
    virtual void WinMgr15();
    virtual void WinMgr16();
    virtual void WinMgr17();
    virtual void WinMgr18();
    virtual void WinMgr19();
    virtual void WinMgr20();
    virtual void WinMgr21();
    virtual void WinMgr22();
    virtual void WinMgr23();
    virtual void WinMgr24();
    virtual void WinMgr25();
    virtual void WinMgr26();
    virtual void WinMgr27();
    virtual void WinMgr28();
    virtual void WinMgr29();
    virtual void WinMgr30();
    virtual void WinMgr31();
    virtual void WinMgr32();
    virtual void WinMgr33();
    virtual void WinMgr34();
    virtual void WinMgr35();
    virtual void WinMgr36();
    virtual void WinMgr37();
    virtual void WinMgr38();
    virtual void WinMgr39();
    virtual void WinMgr40();
    virtual void WinMgr41();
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
    cIGZWinMgr* operator->() const { return mPtr; }
    operator cIGZWinMgr*() const { return mPtr; }
    cIGZWinMgr* mPtr;  // guess
};

bool LoadWindow(uint32 id, int parent, cIGZUnknown* proc, cIGZUnknown** out, int flags);  // guess
void ReleaseManageExtra(cIGZUnknown* window, int flags);                                  // guess

class cIGZWinProc : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZWinProc {  // guess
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
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;  // guess
};

class cITSWinProcBulldozeDialog : public cIGZUnknown {  // guess
public:
    virtual bool Initialize(cIGZScriptableControlSet** controls) = 0;  // guess
    virtual int Show(const cIGZString* name) = 0;                      // guess
};

class cTSWinProcBulldozeDialog : public cRZWinProc4, public cITSWinProcBulldozeDialog {
public:
    virtual ~cTSWinProcBulldozeDialog() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);        // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);        // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);       // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool Initialize(cIGZScriptableControlSet** controls);             // guess
    virtual int Show(const cIGZString* name);                                 // guess

    void Configure(const cIGZString* name);  // guess

    bool mShowing;               // guess
    int mType;                   // guess
    int mOffsetX;                // guess
    int mOffsetY;                // guess
    cWinPtr<cIGZWin> mWindow;    // guess
    cWinPtr<cIGZWin> mTop;       // guess
    cWinPtr<cIGZWin> mMiddle;    // guess
    cWinPtr<cIGZWin> mBottom;    // guess
};

cTSWinProcBulldozeDialog::~cTSWinProcBulldozeDialog() throw() {}

bool cTSWinProcBulldozeDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x8bf573c9) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcBulldozeDialog*>(this);
    AddRef();
    return true;
}

bool cTSWinProcBulldozeDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAs(0xa1, 0x22ba0121, mTop.AsPPVoid());
        mWindow->GetChildAs(0xa2, 0x22ba0121, mMiddle.AsPPVoid());
        mWindow->GetChildAs(0xa3, 0x22ba0121, mBottom.AsPPVoid());
        if (mBottom) {
            if (mMiddle) mOffsetX = mBottom->GetTop() - mMiddle->GetBottom();
            mOffsetY = mWindow->GetHeight() - mBottom->GetBottom();
        }
        return true;
    }
    return false;
}

bool cTSWinProcBulldozeDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mTop = 0;
    mMiddle = 0;
    mBottom = 0;
    return true;
}

bool cTSWinProcBulldozeDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    return onBtnClickedID(window, message);
}

bool cTSWinProcBulldozeDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0xa1:
            switch (mType) {
            case 1:
            case 2:
                ReleaseManageExtra(window, 1);
                break;
            case 3:
            case 4:
                ReleaseManageExtra(window, 4);
                break;
            }
            return true;
        case 0xa2:
            switch (mType) {
            case 1:
            case 3:
                ReleaseManageExtra(window, 3);
                break;
            }
            return true;
        case 0xa3:
            ReleaseManageExtra(window, 0);
            return true;
        }
    }
    return false;
}

bool cTSWinProcBulldozeDialog::Initialize(cIGZScriptableControlSet** controls) {
    if (controls && LoadWindow(0x49001001, 0, 0, reinterpret_cast<cIGZUnknown**>(controls), 1) && *controls) {
        cIGZWin* window = (*controls)->GetWindow(0);
        if (window) {
            if (window->GetParentWindow()) window->GetParentWindow()->RemoveChild(window);
            cWinPtr<cIGZWinCustom> custom;
            if (window->QueryInterface(0x5386d516, custom.AsPPVoid())) return custom->SetWinProc(this);
        }
    }
    return false;
}

int cTSWinProcBulldozeDialog::Show(const cIGZString* name) {
    if (mWindow && !mShowing) {
        cWinMgrRef winMgr;
        if (winMgr) {
            Configure(name);
            if (winMgr->GetMainWindow()) {
                mWindow->SetPosition((winMgr->GetMainWindow()->GetWidth() - mWindow->GetWidth()) / 2,
                              (winMgr->GetMainWindow()->GetHeight() - mWindow->GetHeight()) / 2);
            }
            mShowing = true;
            int result = winMgr->DoModal(mWindow);
            mWindow->HideWindow();
            mShowing = false;
            return result;
        }
    }
    mShowing = false;
    return 0;
}
