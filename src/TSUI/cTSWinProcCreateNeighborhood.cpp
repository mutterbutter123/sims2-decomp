// cTSWinProcNeighborhoodCreateNeighborhood: the dialog that creates a neighborhood.
#include <vector>
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cIGZWin.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

class cRZColor {  // guess
public:
    cRZColor() {}
    cRZColor(const cRZColor& other) : mValue(other.mValue) {}
    uint32 mValue;  // guess
};

class cIGZWinListBox : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();                // guess
    virtual void SetRowHeightInRows(uint32 rows);  // guess
    virtual void SetColumnCount(uint32 count);  // guess
    virtual void SetScrollbar(cIGZUnknown* scrollbar);  // guess
    virtual void SetSorted(bool sorted);        // guess
    virtual void List08();
    virtual void List09();
    virtual void List10();
    virtual void List11();
    virtual uint32 GetItemHeight();  // guess
    virtual void List13();
    virtual void List14();
    virtual void List15();
    virtual void List16();
    virtual void List17();
    virtual void List18();
    virtual void List19();
    virtual void List20();
    virtual void List21();
    virtual void List22();
    virtual void List23();
    virtual void List24();
    virtual void List25();
    virtual void List26();
    virtual void List27();
    virtual void List28();
    virtual void List29();
    virtual void List30();
    virtual void List31();
    virtual void List32();
    virtual void List33();
    virtual void List34();
    virtual void List35();
    virtual void List36();
    virtual void List37();
    virtual void List38();
    virtual void List39();
    virtual void List40();
    virtual void SetCurSel(long index, bool scroll, bool notify, bool redraw);  // guess
    virtual void List42();
    virtual void List43();
    virtual void List44();
    virtual void List45();
    virtual void List46();
    virtual void List47();
    virtual void SetTextColor(cRZColor color, bool redraw);          // guess
    virtual void SetBackColor(cRZColor color, bool redraw);          // guess
    virtual void SetSelectedTextColor(cRZColor color, bool redraw);  // guess
    virtual void SetSelectedBackColor(cRZColor color, bool redraw);  // guess
    virtual void SetImage(int a, int b, int c, cIGZUnknown* first, cIGZUnknown* second, int d);  // guess
};

void ReleaseManageExtra(cIGZUnknown* window, int result);
bool IsButtonState(cIGZWin* window, uint32 id);

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual void Proc13();
    virtual void Proc14();
    virtual bool onKeyDown(cIGZWin* window, const cGZMessage& message);  // guess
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

class cITSWinProcNeighborhoodCreateNeighborhood : public cIGZUnknown {};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cRefHolder {
public:
    cRefHolder() : mPtr(0) {}
    ~cRefHolder() {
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
    T* mPtr;
};

class cTSWinProcNeighborhoodCreateNeighborhood : public cRZWinProc4,
                                                 public cITSWinProcNeighborhoodCreateNeighborhood {
public:
    cTSWinProcNeighborhoodCreateNeighborhood();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSWinProcNeighborhoodCreateNeighborhood();
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onKeyDown(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);
    virtual bool GetAndConfigureDefaultListBox(uint32 id, uint32 riid, void** out);

    bool InstallNeighborhoodAtIndex(long index);  // guess
    bool InstallSelectedNeighborhood();           // guess

    cRZAutoRefCount<cIGZWin> mDialog;                     // guess
    std::vector<cRZAutoRefCount<cIGZUnknown> > mTemplates;  // guess
    uint32 mUnknown1c;                                    // guess
    long* mSelectedIndex;                                 // guess
    uint32 mUnknown24[11];                                // guess
    cRZAutoRefCount<cIGZWinListBox> mTemplateList;        // guess
    cRZAutoRefCount<cIGZUnknown> mScrollbar;              // guess
    cRZAutoRefCount<cIGZUnknown> mFirstImage;             // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown5c;              // guess
    cRZAutoRefCount<cIGZUnknown> mSecondImage;            // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown64;              // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown68;              // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown6c;              // guess
    uint32 mUnknown70[4];                                 // guess
    cRZColor mTextColor;                                  // guess
    cRZColor mBackColor;                                  // guess
    cRZColor mSelectedTextColor;                          // guess
    cRZColor mSelectedBackColor;                          // guess
    uint32 mUnknown90;                                    // guess
    uint32 mColumnCount;                                  // guess
    uint32 mUnknown98[10];                                // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSWinProcNeighborhoodCreateNeighborhood::cTSWinProcNeighborhoodCreateNeighborhood() {}

cTSWinProcNeighborhoodCreateNeighborhood::~cTSWinProcNeighborhoodCreateNeighborhood() {}

bool cTSWinProcNeighborhoodCreateNeighborhood::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x2e9d120f) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcNeighborhoodCreateNeighborhood*>(this);
    AddRef();
    return true;
}

bool cTSWinProcNeighborhoodCreateNeighborhood::onDetach(cIGZWin* window, const cGZMessage& message) {
    mTemplateList = 0;
    mScrollbar = 0;
    mFirstImage = 0;
    mUnknown5c = 0;
    mSecondImage = 0;
    mUnknown64 = 0;
    mUnknown6c = 0;
    mTemplates.clear();
    mUnknown68 = 0;
    mDialog = 0;
    return true;
}

bool cTSWinProcNeighborhoodCreateNeighborhood::onKeyDown(cIGZWin* window, const cGZMessage& message) {
    if (message.mData3 == 0x1b) {
        ReleaseManageExtra(window, 0);
        return true;
    }
    return false;
}

// Not matching yet
bool cTSWinProcNeighborhoodCreateNeighborhood::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0xacdc1002:
            if (InstallNeighborhoodAtIndex(7)) ReleaseManageExtra(window, 0);
            return true;
        case 0xacdc1001:
            if (InstallNeighborhoodAtIndex(6)) ReleaseManageExtra(window, 0);
            return true;
        case 0xacdc1000:
            if (InstallNeighborhoodAtIndex(5)) ReleaseManageExtra(window, 0);
            return true;
        case 0x2fb4389c:
            if (mTemplateList) {
                if (IsButtonState(mDialog, 0x2fb4389c))
                    mTemplateList->SetCurSel(0, true, true, false);
                else
                    mTemplateList->SetCurSel(-1, true, true, false);
                mTemplateList->AsIGZWin()->HideWindow();
            }
            return true;
        case 0xea85d7d:
            if (InstallNeighborhoodAtIndex(*mSelectedIndex)) ReleaseManageExtra(window, 0);
            return true;
        case 0xc2:
            InstallSelectedNeighborhood();
            ReleaseManageExtra(window, 0);
            return true;
        case 0xc3:
            ReleaseManageExtra(window, 0);
            return true;
        }
    }
    return false;
}

bool cTSWinProcNeighborhoodCreateNeighborhood::GetAndConfigureDefaultListBox(uint32 id, uint32 riid, void** out) {
    if (mDialog) {
        cRefHolder<cIGZWinListBox> list;
        if (mDialog->GetChildAsRecursive(id, 0xac17ce2e, list.AsPPVoid())) {
            list->SetScrollbar(mScrollbar);
            list->SetColumnCount(mColumnCount);
            list->SetRowHeightInRows(list->AsIGZWin()->GetHeight() / list->GetItemHeight());
            list->SetSorted(true);
            if (mUnknown5c && mFirstImage && mSecondImage)
                list->SetImage(1, 0, 0, mFirstImage, mSecondImage, 3);
            list->SetTextColor(mTextColor, true);
            list->SetBackColor(mBackColor, true);
            list->SetSelectedTextColor(mSelectedTextColor, true);
            list->SetSelectedBackColor(mSelectedBackColor, true);
            return list->QueryInterface(riid, out);
        }
    }
    return false;
}
