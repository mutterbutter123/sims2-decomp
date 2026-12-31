// cTSWinProcUCPSubPanel: the base of the control panel's sub-panels.
#include "IGZUnknown.h"
#include "cGZMessage.h"
#include "cIGZWin.h"

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    cRZWinProc4();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);  // guess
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

// Owning pointer to a reference-counted interface. The constructor's AddRef
// call makes default construction potentially throwing, which is why the
// game's constructor carries __EH_prolog even though the zero-initialization
// folds the AddRef branch away.
template <class T>
class cWinPtr {  // guess
public:
    // Not matching yet: no separate game symbol exists; the cWinPtr members
    // are zero-initialized inline in the recorded ??0cTSWinProcUCPSubPanel@@QAE@XZ match.
    cWinPtr(T* ptr = 0) : mPtr(ptr) {
        if (ptr) ptr->AddRef();
    }
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSWinProcUCPSubPanel : public cIGZUnknown {  // guess
public:
    virtual void Panel03();
    virtual void RefreshPanel();  // guess
    virtual void Panel05();
    virtual void Panel06();
    virtual void SetVisible(bool visible);                  // guess
    virtual bool IsShown();                                 // guess
    virtual void OnVisibilityChanged(bool visible);         // guess
    virtual void SetExpanded(bool expanded);                // guess
};

class cTSWinProcUCPSubPanel : public cRZWinProc4, public cITSWinProcUCPSubPanel {
public:
    cTSWinProcUCPSubPanel();
    virtual ~cTSWinProcUCPSubPanel();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual void SetVisible(bool visible);
    virtual bool IsShown();

    cWinPtr<cIGZUnknown> mTarget;  // guess
    cWinPtr<cIGZWin> mWindow;      // guess
};

cTSWinProcUCPSubPanel::cTSWinProcUCPSubPanel() {
}

cTSWinProcUCPSubPanel::~cTSWinProcUCPSubPanel() {}  // guess

bool cTSWinProcUCPSubPanel::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xcbb39432) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcUCPSubPanel*>(this);
    AddRef();
    return true;
}

bool cTSWinProcUCPSubPanel::Init(cIGZWin* window, cGZMessage& message) {
    if (cRZWinProc4::Init(window, message)) {
        mWindow = window;
        return true;
    }
    return false;
}

bool cTSWinProcUCPSubPanel::Shutdown(cIGZWin* window, cGZMessage& message) {
    mTarget = 0;
    mWindow = 0;
    return cRZWinProc4::Shutdown(window, message);
}

void cTSWinProcUCPSubPanel::SetVisible(bool visible) {
    if (mWindow) {
        if (visible) {
            mWindow->ShowWindow(1);
        } else {
            mWindow->HideWindow();
        }
    }
    if (visible) RefreshPanel();
    OnVisibilityChanged(visible);
}

bool cTSWinProcUCPSubPanel::IsShown() {
    return mWindow ? mWindow->IsVisible() : false;
}
