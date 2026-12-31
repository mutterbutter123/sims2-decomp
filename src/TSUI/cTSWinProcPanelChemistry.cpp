// cTSWinProcPanelChemistry: the chemistry sub-panel of the control panel.
#include <map>
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual cIGZWin* GetParentWindow();  // guess
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19();
    virtual void Win20();
    virtual void Win21();
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Win28();
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual void Win38();
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46(); virtual void Win47(); virtual void Win48(); virtual void Win49();
    virtual void Win50(); virtual void Win51(); virtual void Win52(); virtual void Win53(); virtual void Win54();
    virtual void Win55(); virtual void Win56(); virtual void Win57(); virtual void Win58(); virtual void Win59();
    virtual void Win60(); virtual void Win61(); virtual void Win62(); virtual void Win63(); virtual void Win64();
    virtual void Win65(); virtual void Win66(); virtual void Win67(); virtual void Win68(); virtual void Win69();
    virtual void Win70(); virtual void Win71(); virtual void Win72(); virtual void Win73(); virtual void Win74();
    virtual void Win75(); virtual void Win76(); virtual void Win77(); virtual void Win78(); virtual void Win79();
    virtual void Win80(); virtual void Win81(); virtual void Win82(); virtual void Edge83();
    virtual void Win84(bool value);
    virtual void Win85();
    virtual void Win86(); virtual void Win87(); virtual void Win88(); virtual void Win89();
    virtual void Win90(); virtual void Win91(); virtual void Win92(); virtual void Win93(); virtual void Win94();
    virtual void Win95(); virtual void Win96(); virtual void Win97(); virtual void Win98(); virtual void Win99();
    virtual void Win100(); virtual void Win101(); virtual void Win102(); virtual void Win103(); virtual void Win104();
    virtual void Win105();
};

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
        mPanelWindow->Win105();
}

void cTSWinProcPanelChemistry::SetShown(bool shown) {
    if (mPanelWindow) {
        if (shown)
            mPanelWindow->Win84(true);
        else
            mPanelWindow->Win85();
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
