// cTSWinProcCareerRewardsCatalog: the catalog of career rewards.
#include <set>
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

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
    virtual void Refresh();  // guess
};

typedef std::pair<cRZAutoRefCount<cIGZWin>, cWinPtr<cIGZUnknown> > cThumbnailItem;  // guess

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(void* a, void* b);
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual void Refresh();
    virtual uint32 GetItemCount();                                      // guess
    virtual void SetPage(uint32 page);                                  // guess
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);  // guess
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void DestroyThumbnail(cThumbnailItem& item);           // guess
    virtual void SetThumbnailID(cThumbnailItem& item, uint32 id);  // guess
    virtual int FindItemIndex(uint32 id);                          // guess
    virtual bool ContainsItem(uint32 id);                          // guess
    virtual int GetContentWidth();                                 // guess
    virtual void Grid34();
    virtual void HideThumbnail(cThumbnailItem& item);
    virtual void PreviousPage();      // guess
    virtual void NextPage();          // guess
    virtual void Reset(bool refresh);  // guess
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onThumbnailClicked(cIGZWin* window, cGZMessage& message);
    virtual void onResize();                                 // guess
    virtual uint32 GetSliderThumbImageID();                  // guess
    virtual uint32 GetSliderContainerImageID();              // guess
    virtual void SetCustomFlag(bool value);                  // guess
    virtual void SetViewMode(uint32 mode, bool remember);    // guess

    void SetStyle(uint32 flag, bool value);  // guess

    std::vector<cThumbnailItem> mItems;  // guess
    uint32 mViewMode;                    // guess
    uint32 mPageNumber;                  // guess
    uint32 mItemsPerPage;                // guess
    uint32 mPageStep;                    // guess
    uint32 mField2c;                     // guess
    uint32 mField30;                     // guess
    uint32 mField34[2];                  // guess
    uint32 mField3c[2];                  // guess
    uint32 mField44[2];                  // guess
    uint32 mField4c[2];                  // guess
    cRZAutoRefCount<cIGZWin> mOwner;     // guess
    char mUnknown58[0x160 - 0x58];       // guess
};

class cITSSoundHandle : public cIGZUnknown {  // guess
public:
    virtual void SoundHandle03();
    virtual void Stop();  // guess
    virtual void Play();  // guess
};

class cITSSound : public cIGZUnknown {  // guess
public:
    virtual cITSSoundHandle* GetHandle();  // guess
};

class cITSProduct : public cIGZUnknown {};  // guess
class cITSProductTerrainPaint : public cITSProduct {};  // guess

template <class T>
class tProductPtr {  // guess
public:
    tProductPtr();
    ~tProductPtr();
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSWinProcRewardThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetProduct(cITSProduct* product, bool available);  // guess
    virtual void SetSelected(bool selected);                        // guess
    virtual void SetIndex(uint32 index);                            // guess
    virtual void SetWindowID(uint32 id);                            // guess
    virtual uint32 GetIndex();                                      // guess
    virtual cIGZWin* GetWindow();  // guess
};

class cCareerThumbnailBase {  // guess
public:
    virtual void Base00();
    uint32 mBase04;  // guess
};

class cTSWinProcCareerRewardThumbnail : public cCareerThumbnailBase, public cITSWinProcRewardThumbnail {  // guess
public:
    cTSWinProcCareerRewardThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mUnknown0c[8];  // guess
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

class cRewardListener {  // guess
public:
    virtual void Register(int a, void* b);    // guess
    virtual void Unregister(int a, void* b);  // guess
    std::set<std::pair<short, short> > mEntries;  // guess
};

class cITSCatalogOwner;
bool CheckOwnerTree(cITSCatalogOwner* owner);  // guess
bool LoadWindow(uint32 id, int parent, cIGZUnknown* proc, cIGZUnknown** out, int flags);  // guess

class cITSWinProcRewardsCatalog : public cIGZUnknown {  // guess
public:
    virtual void Rewards03();              // guess
    virtual void Rewards04();              // guess
    virtual void Rewards05();              // guess
    virtual void SelectItem(uint32 index); // guess
    virtual bool HasAvailableItem();       // guess
    virtual void Rewards08();              // guess
};

class cTSWinProcCareerRewardsCatalog : public cTSWinProcGrid, public cITSWinProcRewardsCatalog {
public:
    cTSWinProcCareerRewardsCatalog();
    virtual ~cTSWinProcCareerRewardsCatalog();
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual void Refresh();
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual bool CreateThumbnail(cIGZWin* parent, cThumbnailItem& item);
    virtual void SetThumbnailID(cThumbnailItem& item, uint32 id);
    virtual void SelectItem(uint32 index);
    virtual bool HasAvailableItem();

    void OnThumbnailClicked(uint32 index, uint32 data);  // guess
    bool IsRewardAvailable(cITSProduct* product);       // guess
    void LoadRewardProducts();                          // guess

    std::vector<tProductPtr<cITSProductTerrainPaint> > mProducts;  // guess
    uint32 mSelected;                                  // guess
    cRewardListener mListener;                         // guess
    cRZAutoRefCount<cITSSound> mSound;                 // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcCareerRewardsCatalog::cTSWinProcCareerRewardsCatalog() {}

cTSWinProcCareerRewardsCatalog::~cTSWinProcCareerRewardsCatalog() {}

bool cTSWinProcCareerRewardsCatalog::HasAvailableItem() {
    LoadRewardProducts();
    for (uint32 i = 0; i < mProducts.size(); ++i) {
        if (IsRewardAvailable(mProducts[i])) return true;
    }
    return false;
}

bool cTSWinProcCareerRewardsCatalog::DoWinProcMessage0(cIGZWin* window, cGZMessage& message) {
    if (CheckOwnerTree(reinterpret_cast<cITSCatalogOwner*>(window)) && message.mType == 0xcdb87338) {
        Refresh();
        return true;
    }
    return cTSWinProcGrid::DoWinProcMessage0(window, message);
}

bool cTSWinProcCareerRewardsCatalog::onCommand(cIGZWin* window, cGZMessage& message) {
    if (message.mData1 != 0x2d9b72d8) return cTSWinProcGrid::onCommand(window, message);
    OnThumbnailClicked(message.mData2, message.mData3);
    return true;
}

bool cTSWinProcCareerRewardsCatalog::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second && index < mProducts.size()) {
        cRefLocal<cITSWinProcRewardThumbnail> thumbnail;
        if (item.second->QueryInterface(0x2d9b72d2, thumbnail.AsPPVoid())) {
            thumbnail->SetProduct(mProducts[index], IsRewardAvailable(mProducts[index]));
            thumbnail->SetIndex(index);
            thumbnail->SetSelected(mSelected == index);
            return true;
        }
    }
    return false;
}

bool cTSWinProcCareerRewardsCatalog::CreateThumbnail(cIGZWin* parent, cThumbnailItem& item) {
    cAutoRef<cITSWinProcRewardThumbnail> thumbnail(new cTSWinProcCareerRewardThumbnail);
    if (thumbnail) {
        cRefLocal<cIGZUnknown> proc;
        if (thumbnail->QueryInterface(0x22e85d8e, proc.AsPPVoid()) && LoadWindow(0x49064810, (int)parent, proc, 0, 1)) {
            item.first = thumbnail->GetWindow();
            thumbnail->QueryInterface(1, item.second.AsPPVoid());
            return item.first && item.second;
        }
    }
    return false;
}

void cTSWinProcCareerRewardsCatalog::SetThumbnailID(cThumbnailItem& item, uint32 id) {
    if (item.first) item.first->SetID(id);
    if (item.second) {
        cRefLocal<cITSWinProcRewardThumbnail> thumbnail;
        if (item.second->QueryInterface(0x2d9b72d2, thumbnail.AsPPVoid())) thumbnail->SetWindowID(id);
    }
}

void cTSWinProcCareerRewardsCatalog::Refresh() {
    if (mOwner) {
        mSelected = -1;
        if (mSound) mSound->GetHandle()->Play();
        if (mItemsPerPage == 0) {
            LoadRewardProducts();
            cTSWinProcGrid::Refresh();
        } else {
            SetPage(mPageNumber);
        }
    }
}

void cTSWinProcCareerRewardsCatalog::SelectItem(uint32 index) {
    mSelected = index;
    for (uint32 i = 0; i < mItemsPerPage; ++i) {
        if (mItems[i].second) {
            cRefLocal<cITSWinProcRewardThumbnail> thumbnail;
            if (mItems[i].second->QueryInterface(0x2d9b72d2, thumbnail.AsPPVoid())) {
                if (thumbnail->GetIndex() == mSelected)
                    thumbnail->SetSelected(true);
                else
                    thumbnail->SetSelected(false);
            }
        }
    }
}
