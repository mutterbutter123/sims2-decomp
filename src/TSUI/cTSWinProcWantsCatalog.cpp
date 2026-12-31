// cTSWinProcWantsCatalog: a grid of the power wants offered by an aspiration.
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cRZAllocator.h"
#include "cIGZWin.h"

class cIGZString;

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

// Owning pointer for a local interface reference.
template <class T>
class cRefLocal {  // guess
public:
    cRefLocal(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefLocal() {
        if (mPtr) mPtr->Release();
    }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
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
    virtual int FindItemIndex(uint32 id);  // guess
    virtual bool ContainsItem(uint32 id);                               // guess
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
    virtual void Refresh();                                             // guess

    void SetStyle(uint32 flag, bool value);                             // guess
    void UpdateSelection();                                             // guess
    void SelectIndex(int index, bool select, bool keep, bool notify);   // guess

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
    char pad78[0x2c];       // guess
    uint32 mSelectedCount;  // guess
    char padA8[0xb8];       // guess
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

class cTSWinProcGrid2 : public cTSWinProcGrid {};

class cITSWant : public cIGZUnknown {};  // guess

typedef std::vector<cRZAutoRefCount<cITSWant>, cRZAllocator<cRZAutoRefCount<cITSWant> > > cTSWantList;  // guess

class cITSWantManager {  // guess
public:
    virtual void Manager00();
    virtual void Manager01();
    virtual void Manager02();
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void Manager09();
    virtual void Manager10();
    virtual void Manager11();
    virtual void Manager12();
    virtual void Manager13();
    virtual void Manager14();
    virtual void Manager15();
    virtual void Manager16();
    virtual void Manager17();
    virtual void Manager18();
    virtual void Manager19();
    virtual void Manager20();
    virtual void Manager21();
    virtual void Manager22();
    virtual void Manager23();
    virtual void Manager24();
    virtual const cTSWantList& GetPowerWants(uint32 aspiration);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual cITSWantManager* GetWantManager();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cITSWinProcWantThumbnail : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetWindow();         // guess
    virtual void SetWant(cITSWant* want);  // guess
};

class cWantThumbnailBase {  // guess
public:
    virtual void Base00();
    uint32 mBase04;  // guess
};

class cTSWinProcWantThumbnail : public cWantThumbnailBase, public cITSWinProcWantThumbnail {  // guess
public:
    cTSWinProcWantThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char pad0c[0x10];  // guess
};

bool LoadWindow(uint32 id, int parent, cIGZUnknown* proc, cIGZUnknown** out, int flags);  // guess

class cITSWinProcWantsCatalog : public cIGZUnknown {  // guess
public:
    virtual void Catalog03();
    virtual void LoadPowerWantsByAspiration(uint32 aspiration);
};

class cTSWinProcWantsCatalog : public cTSWinProcGrid, public cITSWinProcWantsCatalog {
public:
    cTSWinProcWantsCatalog();
    virtual ~cTSWinProcWantsCatalog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void HideThumbnail(cThumbnailItem& item);
    virtual void LoadPowerWantsByAspiration(uint32 aspiration);

    cTSWantList mWants;  // guess
};

cTSWinProcWantsCatalog::cTSWinProcWantsCatalog() {}  // guess

cTSWinProcWantsCatalog::~cTSWinProcWantsCatalog() {}

bool cTSWinProcWantsCatalog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x8da223b2) return cTSWinProcGrid::QueryInterface(id, out);
    *out = static_cast<cITSWinProcWantsCatalog*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcWantsCatalog::Init(void* a, void* b) {
    mField4c[0] = 2;
    mField34[0] = 0;
    mField34[1] = 0;
    mField3c[0] = 0;
    mField3c[1] = 0;
    mField44[0] = 10;
    mField44[1] = 10;
    mField4c[1] = 4;
    if (!cTSWinProcGrid::Init(a, b)) return false;
    return true;
}

bool cTSWinProcWantsCatalog::Shutdown(void* a, void* b) {
    mWants.clear();
    return cTSWinProcGrid::Shutdown(a, b);
}

bool cTSWinProcWantsCatalog::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second && index < mWants.size()) {
        cRZAutoRefCount<cITSWinProcWantThumbnail> thumbnail;
        if (item.second->QueryInterface(0xcda224f3, (void**)thumbnail.AsPPObj())) {
            thumbnail->SetWant(mWants[index]);
            return true;
        }
    }
    return false;
}

bool cTSWinProcWantsCatalog::CreateThumbnail(cIGZWin* parent, cThumbnailItem& item) {
    cAutoRef<cITSWinProcWantThumbnail> thumbnail(new cTSWinProcWantThumbnail);
    if (thumbnail) {
        cRZAutoRefCount<cIGZUnknown> proc;
        if (thumbnail->QueryInterface(0x22e85d8e, (void**)proc.AsPPObj()) &&
            LoadWindow(0x49065095, (int)parent, proc, 0, 1)) {
            item.first = thumbnail->GetWindow();
            thumbnail->QueryInterface(1, (void**)item.second.AsPPObj());
            return item.first && item.second;
        }
    }
    return false;
}

void cTSWinProcWantsCatalog::HideThumbnail(cThumbnailItem& item) {
    if (item.first) item.first->HideWindow();
    if (item.second) {
        cRZAutoRefCount<cITSWinProcWantThumbnail> thumbnail;
        if (item.second->QueryInterface(0xcda224f3, (void**)thumbnail.AsPPObj())) thumbnail->SetWant(0);
    }
}

void cTSWinProcWantsCatalog::LoadPowerWantsByAspiration(uint32 aspiration) {
    mWants.clear();
    cITSWantManager* manager = GetNeighborhoodSystem()->GetWantManager();
    if (manager) mWants = manager->GetPowerWants(aspiration);
    Refresh();
}
