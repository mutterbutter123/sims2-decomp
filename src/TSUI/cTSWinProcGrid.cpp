// cTSWinProcGrid: the paged grid of thumbnails that the catalogs build on.
#include <set>
#include <unordered_map>
#include <utility>
#include <vector>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cRZWinProc4;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
    virtual void Win08();
    virtual void Win09();
    virtual void Win10();
    virtual void Win11();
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
    virtual cIGZWin* GetChildWindow(uint32 id);  // guess
};

class cUIParams {  // guess
public:
    cUIParams();
    ~cUIParams();
    bool Load(cIGZWin* window, uint32 id);
    bool GetUint(const char* name, uint32* result);  // guess
    bool GetBool(const char* name, bool* result);    // guess
    uint32 mData[9];  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    cWinPtr(const cWinPtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    T* mPtr;
};

typedef std::pair<cRZAutoRefCount<cIGZWin>, cWinPtr<cIGZUnknown> > cThumbnailItem;  // guess

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Proc03();
    virtual void Proc04();
    virtual ~cRZWinProc4();  // vtable slot 5; replaces Proc05 placeholder
    virtual bool Init(cIGZWin* window, cGZMessage& message);  // guess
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
    virtual void Proc24();
    uint32 mRefCount;  // guess
};

class cITSWinProcGrid : public cIGZUnknown {};   // guess
class cIGZMessageTarget : public cIGZUnknown {};  // guess

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid, public cIGZMessageTarget {
public:
    cTSWinProcGrid();
    virtual ~cTSWinProcGrid() throw();  // the game's destructor calls __EH_prolog
    bool Attach(cIGZWin* win, uint32 maxItems);
    void SetMaxItems(uint32 maxItems);
    void SetShowNames(bool show);
    void SetGridMode(int mode);
    bool HasStyle(uint32 style, bool exact);
    bool HasFlags(uint32 style, bool exact);  // guess
    void SetStyle(uint32 style, bool value);  // guess
    bool BindStandardControls();              // guess
    void SelectIndex(uint32 index);
    void SelectIndex(int index, bool select, bool keep, bool notify);  // guess
    void SyncSelection();
    virtual bool Init(cIGZWin* window, cGZMessage& message);  // overrides slot 6
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void Grid25();
    virtual void Grid26();
    virtual void Grid27();
    virtual void Grid28();
    virtual void DestroyThumbnail(cThumbnailItem& item);  // guess
    virtual void Grid30();
    virtual void Grid31();
    virtual void Grid32();
    virtual void Grid33();
    virtual void Grid34();
    virtual void Grid35();
    virtual void Grid36();
    virtual void Grid37();
    virtual void Grid38();
    virtual bool onThumbnailClicked(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Grid40();                         // guess
    virtual void Grid41();                         // guess
    virtual void Grid42();                         // guess
    virtual void Grid43();                         // guess
    virtual void Grid44();                         // guess
    virtual void SetViewMode(uint32 mode, bool remember);  // guess, slot 0xb4

    int GetGridMode();                                        // guess
    bool IsSelectedKey(int key);                              // guess
    bool Select(int index, bool select, bool keep, bool notify);  // guess
    void ClearSelection();                                    // guess

    std::vector<cThumbnailItem> mItems;                    // guess
    uint32 mUnknown1c[14];                                 // guess
    cRZAutoRefCount<cIGZWin> mOwner;                       // guess
    cRZAutoRefCount<cIGZWin> mUnknown58[2];                // guess
    cRZAutoRefCount<cIGZWin> mUnknown60[2];                // guess
    cRZAutoRefCount<cIGZWin> mUnknown68[2];                // guess
    cRZAutoRefCount<cIGZWin> mUnknown70[2];                // guess
    uint32 mUnknown78;                                     // guess
    std::unordered_map<uint32, bool> mClicking;            // guess
    uint32 mThumbnailScriptID;                             // guess
    std::set<int> mSelected;                               // guess
    uint32 mStyles;                                        // guess
    uint32 mUnknownAc[28];                                 // guess
    cRZAutoRefCount<cIGZWin> mUnknown11c[2];               // guess
    cRZAutoRefCount<cIGZWin> mUnknown124[2];               // guess
    cRZAutoRefCount<cIGZWin> mUnknown12c[2];               // guess
    cRZAutoRefCount<cIGZWin> mUnknown134[2];               // guess
    cRZAutoRefCount<cIGZWin> mUnknown13c[2];               // guess
    cRZAutoRefCount<cIGZWin> mUnknown144[2];               // guess
    cRZAutoRefCount<cIGZWin> mUnknown14c[2];               // guess
    cRZAutoRefCount<cIGZWin> mUnknown154;                  // guess
    cWinPtr<cIGZWin> mUnknown158[2];                       // guess

private:
    // Pushes the grid's selection state into one thumbnail.
    void SyncThumbnailSelection(cThumbnailItem& item);  // guess
};

bool cTSWinProcGrid::Attach(cIGZWin* win, uint32 maxItems) {
    if (!win) return false;
    if (maxItems) SetMaxItems(maxItems);
    win->SetWinProc(this);
    return true;
}

void cTSWinProcGrid::SelectIndex(uint32 index) {
    SelectIndex((int)index, true, false, true);
}

// The game tests the loop condition at the bottom (it jumps to the test first), which is
// what MSVC emits for a while loop over the vector's iterators.
void cTSWinProcGrid::SyncSelection() {
    std::vector<cThumbnailItem>::iterator it = mItems.begin();
    while (it != mItems.end()) {
        SyncThumbnailSelection(*it);
        ++it;
    }
}

bool cTSWinProcGrid::onDetach(cIGZWin* window, const cGZMessage& message) {
    for (uint32 i = 0; i < mItems.size(); i++) DestroyThumbnail(mItems[i]);
    mItems.clear();
    mClicking.clear();
    mSelected.clear();
    mOwner = 0;
    return true;
}

bool cTSWinProcGrid::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 == 0x287259f6) {
        uint32 id = message.mData2;
        if (mClicking.find(id) == mClicking.end() || !mClicking[id]) {
            mClicking[id] = true;
            bool result = onThumbnailClicked(window, const_cast<cGZMessage&>(message));
            mClicking[id] = false;
            return result;
        }
    }
    return false;
}

bool cTSWinProcGrid::onThumbnailClicked(cIGZWin* window, cGZMessage& message) {
    int key = (int)message.mData1;
    uint32 flags = HasFlags(0x2000, false) ? 0 : message.mData2;
    bool wasSelected = IsSelectedKey(key);
    switch (GetGridMode()) {
    case 0:
        ClearSelection();
        break;
    case 1:
        if (flags & 2)
            Select(key, !wasSelected, false, false);
        else
            Select(key, true, false, false);
        break;
    case 2:
        if (flags & 2)
            Select(key, !wasSelected, true, false);
        else
            Select(key, true, false, false);
        break;
    case 3:
        Select(key, !wasSelected, true, false);
        break;
    }
    return IsSelectedKey(key) != wasSelected;
}

void cTSWinProcGrid::SetShowNames(bool show) {
    // The game tests the full 32-bit stack argument against 1.
    SetStyle(4, *reinterpret_cast<int*>(&show) == 1);
}

void cTSWinProcGrid::SetGridMode(int mode) {
    if (GetGridMode() == mode) return;
    switch (mode) {
    case 0:
        ClearSelection();
        mStyles &= ~0x1800;
        break;
    case 1:
        if (mSelected.size() > 1) {
            int first = *mSelected.begin();
            mSelected.clear();
            mSelected.insert(first);
            SyncSelection();
        }
        mStyles |= 0x800;
        if (mStyles & 0x800) mStyles &= ~0x1000;
        break;
    case 2:
        mStyles = (mStyles & ~0x800) | 0x1000;
        break;
    case 3:
        mStyles |= 0x1800;
        break;
    }
}

bool cTSWinProcGrid::HasStyle(uint32 style, bool exact) {
    uint32 masked = mStyles & style;
    if (exact) return masked == style;
    return masked != 0;
}

bool cTSWinProcGrid::Init(cIGZWin* window, cGZMessage& message) {
    mOwner = window;
    if (mOwner) {
        cUIParams params;
        if (params.Load(mOwner, 0x3000)) {
            params.GetUint("kExpandedRows", &mUnknown1c[13]);
            params.GetUint("kCollapsedRows", &mUnknown1c[12]);
            if (params.GetUint("kExpandedColumns", &mUnknown1c[11]))
                mUnknown1c[11] *= mUnknown1c[13];
            if (params.GetUint("kCollapsedColumns", &mUnknown1c[10]))
                mUnknown1c[10] *= mUnknown1c[12];
            params.GetUint("kExpandedThumbMarginX", &mUnknown1c[7]);
            params.GetUint("kCollapsedThumbMarginX", &mUnknown1c[6]);
            params.GetUint("kExpandedThumbMarginY", &mUnknown1c[9]);
            params.GetUint("kCollapsedThumbMarginY", &mUnknown1c[8]);
            bool value = true;
            if (params.GetBool("kAllowHorizontalResizing", &value))
                SetStyle(1, value);
            if (params.GetBool("kAllowVerticalResizing", &value))
                SetStyle(2, value);
            if (params.GetBool("kIgnoreKeyModsOnSelection", &value))
                SetStyle(0x2000, value);
            params.GetUint("kThumbnailScriptID", &mThumbnailScriptID);
        }
        BindStandardControls();
        mUnknown154 = mOwner.mPtr->GetChildWindow(0x4000);
        SetStyle(0x80, false);
        SetViewMode(0, false);
        return true;
    }
    return false;
}

// The game's destructor calls __EH_prolog.
cTSWinProcGrid::~cTSWinProcGrid() throw() {}
