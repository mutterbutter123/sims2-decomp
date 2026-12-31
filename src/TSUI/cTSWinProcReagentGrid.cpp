// cTSWinProcReagentGrid: a thumbnail grid of reagents.
#include <map>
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

class cITSReagent : public cIGZUnknown {};  // guess

class cITSWinProcReagentThumbnail : public cIGZUnknown {  // guess
public:
    virtual void Thumb03();
    virtual void Thumb04();
    virtual void Thumb05();
    virtual void Thumb06();
    virtual void Thumb07();
    virtual void Thumb08();
    virtual void Thumb09();
    virtual void Thumb10();
    virtual void Thumb11();
    virtual void Thumb12();
    virtual void Thumb13();
    virtual void Thumb14();
    virtual void Thumb15();
    virtual void Thumb16();
    virtual void Thumb17();
    virtual void Thumb18();
    virtual void Thumb19();
    virtual void Thumb20();
    virtual void Thumb21();
    virtual void Thumb22();
    virtual void Thumb23();
    virtual void Thumb24();
    virtual void Thumb25();
    virtual void Thumb26();
    virtual void Thumb27();
    virtual void Thumb28();
    virtual void Thumb29();
    virtual void SetReagent(cITSReagent* reagent, uint32 index);  // guess
};

class cTSWinProcReagentThumbnail {  // guess
public:
    cTSWinProcReagentThumbnail();
    char mData[0x34];  // guess
};

typedef std::vector<cRZAutoRefCount<cITSReagent> > cReagentList;  // guess

class cITSWinProcReagentGrid : public cIGZUnknown {  // guess
public:
    virtual void SetReagents(const cReagentList& reagents);  // guess
    virtual void SetItemLimit(uint32 limit);                 // guess
    virtual void Reagent05();
    virtual void Reagent06();
    virtual void Reagent07();
    virtual void Clear();    // guess
    virtual void Reagent09();  // guess
};

class cTSWinProcReagentGrid : public cTSWinProcGrid2, public cITSWinProcReagentGrid {
public:
    cTSWinProcReagentGrid();
    virtual ~cTSWinProcReagentGrid();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown(void* a, void* b);
    virtual bool SetThumbnailItem(cThumbnailItem& item, uint32 index);
    virtual cTSWinProcReagentThumbnail* CreateThumbnail();  // guess
    virtual uint32 GetThumbnailScriptID();                  // guess
    virtual void SetReagents(const cReagentList& reagents);
    virtual void SetItemLimit(uint32 limit);
    virtual void Clear();

    cReagentList mReagents;                                     // guess
    uint32 mItemLimit;                                          // guess
    uint32 mUnknown174;                                         // guess
    cRZAutoRefCount<cIGZUnknown> mDescription;                  // guess
    std::map<uint32, cITSWinProcReagentThumbnail*> mThumbnails;  // guess
};

cTSWinProcReagentGrid::cTSWinProcReagentGrid() {}  // guess

cTSWinProcReagentGrid::~cTSWinProcReagentGrid() {}

bool cTSWinProcReagentGrid::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x1509e101) return cTSWinProcGrid::QueryInterface(id, out);
    *out = static_cast<cITSWinProcReagentGrid*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcReagentGrid::Shutdown(void* a, void* b) {
    mDescription = 0;
    return cTSWinProcGrid::Shutdown(a, b);
}

// Not matching yet
bool cTSWinProcReagentGrid::SetThumbnailItem(cThumbnailItem& item, uint32 index) {
    cRefLocal<cITSWinProcReagentThumbnail> thumbnail;
    if (!item.second->QueryInterface(0xb50b0d8d, thumbnail.AsPPVoid())) return false;
    if (index >= GetItemCount()) return false;
    thumbnail->SetReagent(mReagents.at(index), index);
    return true;
}

cTSWinProcReagentThumbnail* cTSWinProcReagentGrid::CreateThumbnail() {
    return new cTSWinProcReagentThumbnail;
}

uint32 cTSWinProcReagentGrid::GetThumbnailScriptID() {
    return 0xfeed0001;
}

void cTSWinProcReagentGrid::SetReagents(const cReagentList& reagents) {
    mReagents = reagents;
    SetPage(0);
}

void cTSWinProcReagentGrid::SetItemLimit(uint32 limit) {
    mItemLimit = limit;
    SetMaxItems(limit);
}

void cTSWinProcReagentGrid::Clear() {
    mThumbnails.clear();
    for (uint32 i = 0; i < mItems.size(); i++) DestroyThumbnail(mItems[i]);
    mPageNumber = 0;
    mItems.clear();
    Reagent09();
}
