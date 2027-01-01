// cTSWinProcPanelHobbyEnthusiasm: the hobby enthusiasm sub-panel of the control panel.
#include <map>
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include "cGZMessage.h"
#include "cIGZWin.h"

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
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

typedef std::pair<cRZAutoRefCount<cIGZWin>, cWinPtr<cIGZUnknown> > cThumbnailItem;  // guess

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(void* a, void* b);      // guess
    virtual bool Shutdown(void* a, void* b);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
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
    virtual bool onTick(cIGZWin* window);
    uint32 mRefCount;
};

class cITSWinProcGrid : public cIGZUnknown {
public:
    virtual void Refresh() = 0;  // guess
};

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {
public:
    cTSWinProcGrid();
    virtual ~cTSWinProcGrid();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual uint32 GetItemCount();  // guess
    virtual void SetPage(uint32 page);                                  // guess
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);  // guess
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void DestroyThumbnail(cThumbnailItem& item);                // guess
    virtual void SetThumbnailID(cThumbnailItem& item, uint32 id);       // guess
    virtual int Grid31(int key);  // guess
    virtual bool IsValidIndex(uint32 index);                            // guess
    virtual int GetContentWidth();                                      // guess
    virtual void Grid34();
    virtual void HideThumbnail(cThumbnailItem& item);
    virtual void PreviousPage();                                        // guess
    virtual void NextPage();                                            // guess
    virtual void Reset(bool refresh);                                   // guess
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onThumbnailClicked(cIGZWin* window, cGZMessage& message);
    virtual void onResize();                                            // guess
    virtual uint32 GetSliderThumbImageID();                             // guess
    virtual uint32 GetSliderContainerImageID();                         // guess
    virtual void SetCustomFlag(bool value);                             // guess
    virtual void SetViewMode(uint32 mode, bool remember);               // guess

    void SetStyle(uint32 flag, bool value);                             // guess
    void UpdateSelection();                                             // guess
    void Select(uint32 index, bool select, bool keep, bool notify);     // guess

    std::vector<cThumbnailItem> mItems;  // guess
    uint32 mViewMode;       // guess
    uint32 mPageNumber;     // guess
    uint32 mItemsPerPage;   // guess
    uint32 mPageStep;       // guess
    uint32 mField2c;        // guess
    uint32 mField30;        // guess
    uint32 mField34[2];     // guess
    uint32 mField3c[2];     // guess
    uint32 mField44[2];     // guess
    uint32 mField4c[2];     // guess
    cRZAutoRefCount<cIGZWin> mOwner;  // guess
    cWinPtr<cIGZWin> mLeftWindow[2];  // guess
    cWinPtr<cIGZWin> mBottomWindow[2];     // guess
    char pad68[8];
    cIGZWin* mPriceWindow;  // guess
    cIGZWin* mInfoWindow;   // guess
    char pad78[0xe8];       // guess
};

// Owning pointer constructed from an existing object.
template <class T>
class cAutoRef {  // guess
public:
    cAutoRef(T* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

struct cHobbyEntry {  // guess
    long mID;                  // guess
    cRZString mName;           // guess
    cRZString mDescription;    // guess
};

class cITSWinProcHobbyThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetHobby(long id);                                                // guess
    virtual void SetText(const cRZString& name, const cRZString& description);     // guess
    virtual void Thumbnail05();
    virtual cIGZWin* GetWindow();                                                  // guess
};

class cHobbyThumbnailBase {  // guess
public:
    virtual void Base00();
    uint32 mBase04;  // guess
};

class cTSWinProcHobbyThumbnail : public cHobbyThumbnailBase, public cITSWinProcHobbyThumbnail {  // guess
public:
    cTSWinProcHobbyThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char pad0c[0x20];  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual void System10();
    virtual void System11();
    virtual void System12();
    virtual void System13();
    virtual void System14();
    virtual cIGZUnknown* GetSelectedPerson();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cUIDragHelperBase {  // guess
public:
    cUIDragHelperBase();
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

class cITSWinProcUCPSubPanel : public cIGZUnknown {  // guess
public:
    virtual void Panel03();
    virtual void RefreshPanel();  // guess
    virtual void Panel05();
    virtual void Panel06();
    virtual void SetVisible(bool visible);  // guess
};

class cITSCatalogOwner;
bool CheckOwnerTree(cITSCatalogOwner* owner);                                              // guess
bool LoadWindow(uint32 id, int parent, cIGZUnknown* proc, cIGZUnknown** out, int flags);  // guess
void PlayCatalogSound(int a, int b, uint32 id, int c, int d);  // guess

class cITSWinProcPanelHobbyEnthusiasm : public cIGZUnknown {  // guess
public:
    virtual void Hobby03();
};

class cTSWinProcPanelHobbyEnthusiasm : public cTSWinProcGrid,
                                       public cITSWinProcUCPSubPanel,
                                       public cITSWinProcPanelHobbyEnthusiasm {
public:
    cTSWinProcPanelHobbyEnthusiasm();
    virtual ~cTSWinProcPanelHobbyEnthusiasm();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual uint32 GetItemCount();
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void HideThumbnail(cThumbnailItem& item);
    virtual void onResize();
    virtual void SetVisible(bool visible);

    void LoadHobbies();   // guess
    void UpdateLayout();  // guess

    cRZAutoRefCount<cIGZUnknown> mSound;   // guess
    std::vector<cHobbyEntry> mHobbies;     // guess
    cUIDragHelper mDragHelper;             // guess
    cRZAutoRefCount<cIGZUnknown> mPerson;  // guess
    uint32 mUnknown188;                    // guess
};

cTSWinProcPanelHobbyEnthusiasm::cTSWinProcPanelHobbyEnthusiasm() {}  // guess

cTSWinProcPanelHobbyEnthusiasm::~cTSWinProcPanelHobbyEnthusiasm() {}  // guess

bool cTSWinProcPanelHobbyEnthusiasm::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0xcbb39432:
        *out = static_cast<cITSWinProcUCPSubPanel*>(this);
        break;
    case 0x2c4484bf:
        *out = static_cast<cITSWinProcPanelHobbyEnthusiasm*>(this);
        break;
    default:
        return cTSWinProcGrid::QueryInterface(id, out);
    }
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcPanelHobbyEnthusiasm::DoWinProcMessage0(cIGZWin* window, cGZMessage& message) {
    if (message.mType != 0x33de9a8d) return cTSWinProcGrid::DoWinProcMessage0(window, message);
    if (CheckOwnerTree((cITSCatalogOwner*)window)) UpdateLayout();
    return true;
}

bool cTSWinProcPanelHobbyEnthusiasm::Init(void* a, void* b) {
    mField34[0] = 0;
    mField34[1] = 0;
    mField3c[0] = 0;
    mField3c[1] = 5;
    mField44[0] = 10;
    mField44[1] = 10;
    mField4c[0] = 5;
    mField4c[1] = 5;
    SetStyle(1, false);
    if (cTSWinProcGrid::Init(a, b)) {
        mDragHelper.Attach(0, static_cast<cIGZWin*>(a));
        cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
        if (system) mPerson = system->GetSelectedPerson();
        LoadHobbies();
        return true;
    }
    return false;
}

bool cTSWinProcPanelHobbyEnthusiasm::Shutdown(void* a, void* b) {
    mDragHelper.Detach(0, static_cast<cIGZWin*>(a));
    mHobbies.clear();
    mSound = 0;
    mPerson = 0;
    return cTSWinProcGrid::Shutdown(a, b);
}

uint32 cTSWinProcPanelHobbyEnthusiasm::GetItemCount() {
    return mHobbies.size();
}

// Not matching yet
bool cTSWinProcPanelHobbyEnthusiasm::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second && index < mHobbies.size()) {
        cRZAutoRefCount<cITSWinProcHobbyThumbnail> thumbnail;
        if (item.second->QueryInterface(0xcaa12a8, (void**)thumbnail.AsPPObj())) {
            thumbnail->SetHobby(mHobbies[index].mID);
            thumbnail->SetText(mHobbies[index].mName, mHobbies[index].mDescription);
            return true;
        }
    }
    return false;
}

bool cTSWinProcPanelHobbyEnthusiasm::CreateThumbnail(cIGZWin* parent, cThumbnailItem& item) {
    cAutoRef<cITSWinProcHobbyThumbnail> thumbnail(new cTSWinProcHobbyThumbnail);
    if (thumbnail) {
        cRZAutoRefCount<cIGZUnknown> proc;
        if (thumbnail->QueryInterface(0x22e85d8e, (void**)proc.AsPPObj()) &&
            LoadWindow(0xbb40013, (int)parent, proc, 0, 1)) {
            item.first = thumbnail->GetWindow();
            thumbnail->QueryInterface(1, (void**)item.second.AsPPObj());
            return item.first && item.second;
        }
    }
    return false;
}

void cTSWinProcPanelHobbyEnthusiasm::HideThumbnail(cThumbnailItem& item) {
    if (item.first) item.first->HideWindow();
    if (item.second) {
        cRZAutoRefCount<cITSWinProcHobbyThumbnail> thumbnail;
        if (item.second->QueryInterface(0xcaa12a8, (void**)thumbnail.AsPPObj())) thumbnail->SetHobby(0);
    }
}

void cTSWinProcPanelHobbyEnthusiasm::onResize() {
    if (mSound) PlayCatalogSound((int)mSound.mPtr, 3, 0x2c6b2ef8, 0, 0);
}

void cTSWinProcPanelHobbyEnthusiasm::SetVisible(bool visible) {
    if (mOwner) {
        if (visible)
            mOwner->ShowWindow(true);
        else
            mOwner->HideWindow();
    }
    if (visible) RefreshPanel();
}
