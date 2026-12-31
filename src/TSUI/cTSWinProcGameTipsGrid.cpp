// cTSWinProcGameTipsGrid: a thumbnail grid of game tips.
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

class cIGZString;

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
    void Attach(cIGZWin* window, uint32 flags);                         // guess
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

class cTSWinProcGrid2 : public cTSWinProcGrid {
public:
    cTSWinProcGrid2();
};

class cITSGameTip : public cIGZUnknown {  // guess
public:
    virtual uint32 GetID();  // guess
};

class cTSGameTipList : public std::vector<cITSGameTip*> {};  // guess

class cTSWinProcThumbnail : public cIGZUnknown {  // guess
public:
    cTSWinProcThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0x10];  // guess
};

class cTSWinProcGameTipThumbnail : public cTSWinProcThumbnail {  // guess
public:
    void SetGameTip(cITSGameTip* tip, bool visible);  // guess
    cRZAutoRefCount<cITSGameTip> mTip;                // guess
};

class cTSWinProcGameTipsGrid : public cTSWinProcGrid2 {
public:
    cTSWinProcGameTipsGrid(cIGZWin* window);
    virtual ~cTSWinProcGameTipsGrid();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual int FindItemIndex(uint32 id);
    virtual bool ContainsItem(uint32 id);
    virtual void Refresh();
    virtual cTSWinProcGameTipThumbnail* CreateThumbnail();  // guess

    void SetTips(void* tips, bool update);  // guess

    const cTSGameTipList* mGameTips;  // guess
};

cTSWinProcGameTipsGrid::cTSWinProcGameTipsGrid(cIGZWin* window) : mGameTips(0) {  // guess
    SetStyle(4, true);
    if (window) Attach(window, 0);
}

void cTSWinProcGameTipsGrid::SetTips(void* tips, bool update) {  // guess
    mGameTips = (const cTSGameTipList*)tips;
    if (update) Refresh();
}

cTSWinProcGameTipsGrid::~cTSWinProcGameTipsGrid() {}

bool cTSWinProcGameTipsGrid::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xf18ac7cd) return cTSWinProcGrid::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool cTSWinProcGameTipsGrid::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    if (item.second && index < GetItemCount()) {
        bool result = false;
        cRefLocal<cTSWinProcGameTipThumbnail> thumbnail;
        if (!item.second->QueryInterface(0x718aca58, thumbnail.AsPPVoid())) return result;
        thumbnail.mPtr->SetGameTip(mGameTips->at(index), true);
        result = true;
        return result;
    }
    return false;
}

int cTSWinProcGameTipsGrid::FindItemIndex(uint32 id) {
    uint32 count = GetItemCount();
    for (uint32 i = 0; i < count; i++) {
        cITSGameTip* tip = mGameTips->at(i);
        if (tip && tip->GetID() == id) return i;
    }
    return -1;
}

bool cTSWinProcGameTipsGrid::ContainsItem(uint32 id) {
    return FindItemIndex(id) != -1;
}

cTSWinProcGameTipThumbnail* cTSWinProcGameTipsGrid::CreateThumbnail() {
    return new cTSWinProcGameTipThumbnail();
}

void cTSWinProcGameTipsGrid::Refresh() {
    cTSWinProcGrid::Refresh();
    if (!mSelectedCount && GetItemCount()) SelectIndex(mGameTips->at(0)->GetID(), true, false, true);
}
