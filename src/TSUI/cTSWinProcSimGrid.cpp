// cTSWinProcSimGrid: a thumbnail grid of sims.
#include <algorithm>
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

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

    void SetStyle(uint32 flag, bool value);                             // guess
    void SetMaxItems(uint32 count);                                     // guess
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

class cTSWinProcGrid2 : public cTSWinProcGrid {};

class cTSWinProcSimThumbnail : public cIGZUnknown {  // guess
public:
    void SetSim(long neighborID, bool visible);  // guess
};

class cTSWinProcSimGridThumbnail {  // guess
public:
    cTSWinProcSimGridThumbnail();
    char mData[0x24];  // guess
};

class cTSWinProcSimGrid : public cTSWinProcGrid2 {
public:
    cTSWinProcSimGrid();
    virtual ~cTSWinProcSimGrid();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Shutdown(void* a, void* b);
    virtual uint32 GetItemCount();
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual int FindItemIndex(uint32 id);
    virtual bool ContainsItem(uint32 id);
    virtual cTSWinProcSimGridThumbnail* CreateThumbnail();  // guess

    long GetNeighborID(uint32 index);  // guess

    std::vector<long>& GetNeighborIDs() { return mSharedIDs ? *mSharedIDs : mNeighborIDs; }  // guess

    std::vector<long>* mSharedIDs;   // guess
    std::vector<long> mNeighborIDs;  // guess
};

cTSWinProcSimGrid::cTSWinProcSimGrid() : mSharedIDs(0) {}

cTSWinProcSimGrid::~cTSWinProcSimGrid() {}

bool cTSWinProcSimGrid::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x91709039) return cTSWinProcGrid::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool cTSWinProcSimGrid::Shutdown(void* a, void* b) {
    mSharedIDs = 0;
    mNeighborIDs.clear();
    return cTSWinProcGrid::Shutdown(a, b);
}

uint32 cTSWinProcSimGrid::GetItemCount() {
    return GetNeighborIDs().size();
}

long cTSWinProcSimGrid::GetNeighborID(uint32 index) {
    if (index >= GetItemCount()) return 0;
    return GetNeighborIDs()[index];
}

bool cTSWinProcSimGrid::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second && index < GetItemCount()) {
        cRefLocal<cTSWinProcSimThumbnail> thumbnail;
        if (!item.second->QueryInterface(0xd170d949, thumbnail.AsPPVoid())) return false;
        thumbnail->SetSim(GetNeighborID(index), true);
        return true;
    }
    return false;
}

int cTSWinProcSimGrid::FindItemIndex(uint32 id) {
    std::vector<long>& ids = GetNeighborIDs();
    std::vector<long>::iterator it = std::find(ids.begin(), ids.end(), id);
    return it != ids.end() ? it - ids.begin() : -1;
}

bool cTSWinProcSimGrid::ContainsItem(uint32 id) {
    std::vector<long>& ids = GetNeighborIDs();
    return std::find(ids.begin(), ids.end(), id) != ids.end();
}

cTSWinProcSimGridThumbnail* cTSWinProcSimGrid::CreateThumbnail() {
    return new cTSWinProcSimGridThumbnail;
}
