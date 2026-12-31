// cTSWinProcPanelChemistry: the chemistry sub-panel of the control panel.
#include <map>
#include <vector>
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
    virtual bool Init(cIGZWin* window, cGZMessage& message);      // guess
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    uint32 mRefCount;  // guess
};

class cITSWinProcUCPSubPanel : public cIGZUnknown {  // guess
public:
    virtual void Panel03();
    virtual void RefreshPanel();  // guess
    virtual void UpdateLayout();  // guess
    virtual void Panel06();
    virtual void SetShown(bool shown);
    virtual void Panel08();
    virtual void Panel09();
    virtual void UnidentifiedPanel10(bool look);
    virtual void Panel11();
    virtual void SetSubPanel(long panel);  // guess
    virtual void Panel13();
    virtual void Panel14();
    virtual cIGZWin* GetWin();             // guess
};

class cTSWinProcUCPSubPanel : public cRZWinProc4, public cITSWinProcUCPSubPanel {  // guess
public:
    cTSWinProcUCPSubPanel();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);

    cRZAutoRefCount<cIGZUnknown> mTarget;  // guess
    cRZAutoRefCount<cIGZWin> mWindow;      // guess
};

class cITSCatalogOwner;
bool CheckOwnerTree(cITSCatalogOwner* owner);  // guess

class cUIDragHelperBase {  // guess
public:
    cUIDragHelperBase();  // guess
    virtual void Attach(int flags, cIGZWin* window);  // guess
    virtual void Detach(int flags, cIGZWin* window);  // guess
    std::map<short, short> mMap;                      // guess
};

class cUIDragHelper : public cUIDragHelperBase {  // guess
public:
    virtual void Attach(int flags, cIGZWin* window);  // guess
    virtual void Detach(int flags, cIGZWin* window);  // guess
    void ListenForWindowMessage(uint32 id);           // guess
};

bool UpdateThumbnailButton(cIGZWin* window, uint32 id, bool a, bool b);  // guess

// Owning pointer to a thumbnail.
template <class T>
class cThumbRef {  // guess
public:
    cThumbRef(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cThumbRef() {
        if (mPtr) mPtr->Release();
    }
    cThumbRef& operator=(T* other);
    cThumbRef& operator=(const cThumbRef& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cTSWinProcChemistryThumbnail : public cRZWinProc4 {  // guess
public:
    cTSWinProcChemistryThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mUnknown08[5];  // guess
};

class cITSWinProcPanelChemistry : public cIGZUnknown {};

class cTSWinProcPanelChemistry : public cTSWinProcUCPSubPanel, public cITSWinProcPanelChemistry {
public:
    cTSWinProcPanelChemistry();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual void RefreshPanel();
    virtual void UpdateLayout();
    virtual void SetShown(bool shown);
    virtual void UnidentifiedPanel10(bool look);

    void LoadChemistry();     // guess
    void LayoutThumbnails();  // guess

    cRZAutoRefCount<cIGZWin> mPanelWindow;  // guess
    cUIDragHelper mDragHelper;              // guess
    std::vector<cThumbRef<cTSWinProcChemistryThumbnail> > mThumbnails;  // guess
    uint32 mUnknown34;                      // guess
};

cTSWinProcPanelChemistry::cTSWinProcPanelChemistry() : mUnknown34(0xffffffff) {
    mDragHelper.ListenForWindowMessage(0xfabce39a);
}

bool cTSWinProcPanelChemistry::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0xcbb39432:
        *out = static_cast<cITSWinProcUCPSubPanel*>(this);
        break;
    case 0x4fa2cfe0:
        *out = static_cast<cITSWinProcPanelChemistry*>(this);
        break;
    default:
        return cTSWinProcUCPSubPanel::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcPanelChemistry::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0xfabce39a:
        if (CheckOwnerTree((cITSCatalogOwner*)window)) LoadChemistry();
        return true;
    default:
        return cTSWinProcUCPSubPanel::DoWinProcMessage(window, message);
    }
}

bool cTSWinProcPanelChemistry::Init(cIGZWin* window, cGZMessage& message) {
    mPanelWindow = window;
    if (mPanelWindow) {
        mThumbnails.resize(3);
        for (int i = 0; i < 3; i++) {
            cRZAutoRefCount<cIGZWin> slot;
            if (mPanelWindow->GetChildAsRecursive(0x1001 + i, 0x22ba0121, (void**)slot.AsPPObj())) {
                cThumbRef<cTSWinProcChemistryThumbnail> thumbnail(new cTSWinProcChemistryThumbnail);
                mThumbnails[i] = thumbnail;
                thumbnail->Init(slot, message);
            }
        }
        mDragHelper.Attach(0, window);
        return true;
    }
    return false;
}

bool cTSWinProcPanelChemistry::Shutdown(cIGZWin* window, cGZMessage& message) {
    mDragHelper.Detach(0, window);
    mPanelWindow = 0;
    mThumbnails.clear();
    return cTSWinProcUCPSubPanel::Shutdown(window, message);
}

void cTSWinProcPanelChemistry::RefreshPanel() {
    LoadChemistry();
}

void cTSWinProcPanelChemistry::UpdateLayout() {
    LayoutThumbnails();
}

void cTSWinProcPanelChemistry::LayoutThumbnails() {
    if (mPanelWindow)
        mPanelWindow->Invalidate();
}

void cTSWinProcPanelChemistry::SetShown(bool shown) {
    if (mPanelWindow) {
        if (shown)
            mPanelWindow->ShowWindow(true);
        else
            mPanelWindow->HideWindow();
    }
    if (shown)
        RefreshPanel();
}

void cTSWinProcPanelChemistry::UnidentifiedPanel10(bool look) {
    if (mPanelWindow) {
        UpdateThumbnailButton(mPanelWindow, 0xa1, look, false);
        UpdateThumbnailButton(mPanelWindow, 0xa2, !look, false);
        UpdateThumbnailButton(mPanelWindow, 0xb1, look, false);
        UpdateThumbnailButton(mPanelWindow, 0xb2, !look, false);
    }
}
