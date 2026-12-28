// cTSWinProcOptionsPanelGameTips: the game tips page of the options dialog.
#include <algorithm>
#include <map>
#include <vector>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

template <>
class cRZAutoRefCount<cIGZUnknown> {  // guess
public:
// Not matching yet
    cRZAutoRefCount() : mPtr(0) {}
// Not matching yet
    explicit cRZAutoRefCount(cIGZUnknown* other) : mPtr(other) {
        if (mPtr) mPtr->AddRef();
    }
// Not matching yet
    cRZAutoRefCount(const cRZAutoRefCount& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
// Not matching yet
    ~cRZAutoRefCount() {
        if (mPtr) mPtr->Release();
    }
    cRZAutoRefCount& operator=(cIGZUnknown* other);
// Not matching yet
    cRZAutoRefCount& operator=(const cRZAutoRefCount& other) {
        if (&other != this) operator=(other.mPtr);
        return *this;
    }
// Not matching yet
    cIGZUnknown* operator->() const { return mPtr; }
// Not matching yet
    operator cIGZUnknown*() const { return mPtr; }
// Not matching yet
    cIGZUnknown** AsPPObj() { return &mPtr; }
    cIGZUnknown* mPtr;
};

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
    virtual cIGZWin* GetChild(int index);  // guess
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
    virtual void ChildRemove(cIGZWin* child);  // guess
    virtual bool ChildDelete(cIGZWin* child);  // guess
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
    virtual cIGZWin* GetChildByID(uint32 id);  // guess
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
    virtual void Win63();
    virtual void SetArea(int left, int top, int right, int bottom);  // guess
    virtual void Win65();
    virtual void Move(int x, int y);  // guess
    virtual void Win67();
    virtual void Win68();
    virtual void Win69();
    virtual void Win70();
    virtual void Win71();
    virtual void Win72();
    virtual void Win73();
    virtual void Win74();
    virtual void Win75();
    virtual void Win76();
    virtual void Win77();
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void ShowWindow(int value);  // guess
    virtual void HideWindow();  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinRef : public cRZAutoRefCount<T> {  // guess
public:
    using cRZAutoRefCount<T>::operator=;
    void** AsPPVoid() {
        if (this->mPtr) {
            T* old = this->mPtr;
            this->mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&this->mPtr);
    }
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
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
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;  // guess
};

class cITSWinProcOptionsSubPanel : public cIGZUnknown {  // guess
public:
    virtual void RefreshPanel();            // guess
    virtual void SetVisible(bool visible);  // guess
    virtual cIGZWin* GetWindow();           // guess
};

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message);  // guess
};

class cTSWinProcOptionsSubPanel : public cRZWinProc4,
                                  public cITSWinProcOptionsSubPanel,
                                  public cIGZMessageTarget2 {  // guess
public:
    cTSWinProcOptionsSubPanel();  // guess
    virtual ~cTSWinProcOptionsSubPanel();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual void RefreshPanel();
    virtual void SetVisible(bool visible);

    char mUnknown10[0x18];  // guess
};

class cITSGameTipTab : public cIGZUnknown {};  // guess

// The thumbnail grid of game tips.
class cTSWinProcGameTipsGrid : public cRZWinProc4 {  // guess
public:
    cTSWinProcGameTipsGrid(cIGZWin* window);  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    void* GetSelectedTip();              // guess
    void SetTips(void* tips, bool update);  // guess
    char mData[0x15c];  // guess
};

unsigned int GetNeighborhoodCount();
unsigned int GetInstalledExpansionFlags();
void SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);  // guess
bool GetUIResource(uint32 type, uint32 group, void** out, uint32 instance);  // guess

class cITSGameTip : public cIGZUnknown {  // guess
public:
    virtual uint32 GetID();                   // guess
    virtual uint32 GetCategory();             // guess
    virtual void Tip05();                     // guess
    virtual void Tip06();                     // guess
    virtual void Tip07();                     // guess
    virtual uint32 GetImageID();              // guess
    virtual void Tip09();                     // guess
    virtual bool GetText(cIGZString& out);    // guess
    virtual bool GetTitle(cIGZString& out);   // guess
};

class cGameTipFilter {  // guess
public:
    // Not matching yet
    cGameTipFilter(uint32 mask) : mMask(mask) {}
    virtual bool IsIncluded(cITSGameTip* tip);  // guess
    uint32 mMask;  // guess
};

class cITSGameTipStrings : public cIGZUnknown {  // guess
public:
    virtual uint32 GetGameTipStringCount();  // guess
    virtual bool GetGameTip(uint32 id, cITSGameTip** out);  // guess
    virtual int GetGameTips(std::vector<cRZAutoRefCount<cIGZUnknown> >& tips,
                            cGameTipFilter* filter, bool append);  // guess
};

cITSGameTipStrings* GetGameTipStrings();

bool CompareGameTips(cIGZUnknown* a, cIGZUnknown* b);  // guess

// Window controls share a long interface; only the slots used here are named.
class cIGZWinView : public cIGZUnknown {  // guess
public:
    virtual void View03();                             // guess
    virtual void SetImage(void* image);                // guess
    virtual void View05();                             // guess
    virtual void View06();                             // guess
    virtual void View07();                             // guess
    virtual void View08();                             // guess
    virtual void View09();                             // guess
    virtual void View10();                             // guess
    virtual void View11();                             // guess
    virtual void View12();                             // guess
    virtual void View13();                             // guess
    virtual void View14();                             // guess
    virtual void View15();                             // guess
    virtual void View16();                             // guess
    virtual void View17();                             // guess
    virtual void View18();                             // guess
    virtual void View19();                             // guess
    virtual void View20();                             // guess
    virtual void View21();                             // guess
    virtual void View22();                             // guess
    virtual void View23();                             // guess
    virtual void View24();                             // guess
    virtual void View25();                             // guess
    virtual void View26();                             // guess
    virtual void View27();                             // guess
    virtual void Refresh();                            // guess
    virtual void View29();                             // guess
    virtual void View30();                             // guess
    virtual void View31();                             // guess
    virtual void View32();                             // guess
    virtual void View33();                             // guess
    virtual void View34();                             // guess
    virtual void View35();                             // guess
    virtual void View36();                             // guess
    virtual void View37();                             // guess
    virtual void View38();                             // guess
    virtual void View39();                             // guess
    virtual void View40();                             // guess
    virtual void View41();                             // guess
    virtual void View42();                             // guess
    virtual void View43();                             // guess
    virtual void View44();                             // guess
    virtual void View45();                             // guess
    virtual void View46();                             // guess
    virtual void View47();                             // guess
    virtual void View48();                             // guess
    virtual void View49();                             // guess
    virtual void SetCaption(const cIGZString& text, bool value);  // guess
    virtual void View51();                             // guess
    virtual void View52();                             // guess
    virtual void View53();                             // guess
    virtual void View54();                             // guess
    virtual void View55();                             // guess
    virtual void View56();                             // guess
    virtual void View57();                             // guess
    virtual void View58();                             // guess
    virtual void View59();                             // guess
    virtual void View60();                             // guess
    virtual void View61();                             // guess
    virtual void View62();                             // guess
    virtual void View63();                             // guess
    virtual void View64();                             // guess
    virtual void View65();                             // guess
    virtual void View66();                             // guess
    virtual void View67();                             // guess
    virtual void View68();                             // guess
    virtual void View69();                             // guess
    virtual void View70();                             // guess
    virtual void View71();                             // guess
    virtual void View72();                             // guess
    virtual void View73();                             // guess
    virtual void View74();                             // guess
    virtual void View75();                             // guess
    virtual void View76();                             // guess
    virtual void View77();                             // guess
    virtual void View78();                             // guess
    virtual void View79();                             // guess
    virtual void View80();                             // guess
    virtual void View81();                             // guess
    virtual void View82();                             // guess
    virtual void View83();                             // guess
    virtual void View84();                             // guess
    virtual void View85();                             // guess
    virtual void View86();                             // guess
    virtual void View87();                             // guess
    virtual void View88();                             // guess
    virtual void View89();                             // guess
    virtual void SetText(const cIGZString& text);      // guess
};

class cITSWinProcOptionsPanelGameTips : public cIGZUnknown {};  // guess

class cTSWinProcOptionsPanelGameTips : public cTSWinProcOptionsSubPanel,
                                       public cITSWinProcOptionsPanelGameTips {
public:
    cTSWinProcOptionsPanelGameTips();
    virtual ~cTSWinProcOptionsPanelGameTips() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void RefreshPanel();

    bool Init();                      // guess
    void UpdateGameTips();            // guess
    void UpdateControls();            // guess
    void UpdateSelGameTipInfo();      // guess
    bool OnButtonClicked(long id);    // guess
    bool IsCategoryAvailable(uint32 category);  // guess
    void SelectCategory(long category);         // guess
    void UpdateCategoryButtons();               // guess
    void ResetGameTips();                       // guess
    static cITSWinProcOptionsPanelGameTips* Create();  // guess

    cWinRef<cIGZUnknown> mText;                    // guess
    cWinRef<cIGZUnknown> mButton;                  // guess
    cWinRef<cIGZUnknown> mImage;                   // guess
    cRZAutoRefCount<cTSWinProcGameTipsGrid> mGrid;  // guess
    cRZAutoRefCount<cIGZUnknown> mTips;            // guess
    uint32 mSelectedPack;                          // guess
    uint32 mPackMask;                              // guess
    uint32 mUnknown48;                             // guess
    std::map<uint32, std::vector<cRZAutoRefCount<cIGZUnknown> > > mTipsByPack;  // guess
};

cTSWinProcOptionsPanelGameTips::cTSWinProcOptionsPanelGameTips()
    : mSelectedPack(1), mPackMask(0), mUnknown48(0xffffffff) {}  // guess

cTSWinProcOptionsPanelGameTips::~cTSWinProcOptionsPanelGameTips() throw() {}

bool CompareGameTips(cIGZUnknown* a, cIGZUnknown* b) {
    return static_cast<cITSGameTip*>(a)->GetID() < static_cast<cITSGameTip*>(b)->GetID();
}

bool cGameTipFilter::IsIncluded(cITSGameTip* tip) {
    if (!tip) return false;
    return (mMask & (1u << tip->GetCategory())) != 0;
}

bool cTSWinProcOptionsPanelGameTips::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x11807f8b) return cTSWinProcOptionsSubPanel::QueryInterface(id, out);
    *out = static_cast<cITSWinProcOptionsPanelGameTips*>(this);
    AddRef();
    return true;
}

bool cTSWinProcOptionsPanelGameTips::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0xd1118d30:
        UpdateSelGameTipInfo();
        return true;
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcOptionsPanelGameTips::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcOptionsSubPanel::onAttach(window, message)) return false;
    uint32 count = GetNeighborhoodCount();
    uint32 flags = GetInstalledExpansionFlags();
    mSelectedPack = 1000;
    mPackMask = 0;
    for (uint32 i = 0; i <= count; i++) {
        cWinRef<cIGZUnknown> tab;
        if (GetWindow()->GetChildRecursive(i | 0xe000, 0x22ba0121, tab.AsPPVoid())) {
            uint32 bit = 1 << i;
            mPackMask |= bit;
            if (mSelectedPack == 1000 && (flags & bit)) mSelectedPack = i;
        }
    }
    mPackMask &= flags;
    GetWindow()->GetChildRecursive(0xa9000003, 0xc12cea13, mText.AsPPVoid());
    GetWindow()->GetChildRecursive(0xa900000b, 0x22ba0121, mButton.AsPPVoid());
    GetWindow()->GetChildRecursive(0xa9000004, 0x231a1c57, mImage.AsPPVoid());
    cWinRef<cIGZWin> gridWindow;
    if (GetWindow()->GetChildRecursive(0xd001, 0x5386d516, gridWindow.AsPPVoid())) {
        mGrid = new cTSWinProcGameTipsGrid(gridWindow);
    }
    return true;
}

bool cTSWinProcOptionsPanelGameTips::onDetach(cIGZWin* window, const cGZMessage& message) {
    mTipsByPack.clear();
    mTips = 0;
    return cTSWinProcOptionsSubPanel::onDetach(window, message);
}

bool cTSWinProcOptionsPanelGameTips::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return cRZWinProc4::onCommand(window, message);
    return OnButtonClicked(message.mData2);
}

void cTSWinProcOptionsPanelGameTips::RefreshPanel() {
    if (!Init()) UpdateGameTips();
    UpdateControls();
}

bool cTSWinProcOptionsPanelGameTips::IsCategoryAvailable(uint32 category) {
    return category < 0x20 && (mPackMask & (1u << category)) != 0;
}

void cTSWinProcOptionsPanelGameTips::SelectCategory(long category) {
    if (category != mSelectedPack) {
        mSelectedPack = category;
        UpdateControls();
    } else {
        UpdateCategoryButtons();
    }
}

// Not matching yet
bool cTSWinProcOptionsPanelGameTips::OnButtonClicked(long id) {
    if (id != 0xaabbccdd) {
        id &= 0xffff1fff;
        if (IsCategoryAvailable(id)) {
            SelectCategory(id);
            return true;
        }
        return false;
    }
    ResetGameTips();
    return true;
}

void cTSWinProcOptionsPanelGameTips::UpdateCategoryButtons() {
    uint32 count = GetNeighborhoodCount();
    uint32 selected = mSelectedPack | 0xe000;
    for (uint32 i = 0; i <= count; i++) {
        if (IsCategoryAvailable(i)) {
            uint32 id = i | 0xe000;
            SetButtonEnabled(GetWindow(), id, id == selected);
        }
    }
}

// Not matching yet
void cTSWinProcOptionsPanelGameTips::UpdateControls() {
    if (mGrid) {
        mGrid->SetTips(&mTipsByPack[mSelectedPack], true);
    }
    UpdateSelGameTipInfo();
    UpdateCategoryButtons();
}

cITSWinProcOptionsPanelGameTips* cTSWinProcOptionsPanelGameTips::Create() {
    return new cTSWinProcOptionsPanelGameTips;
}

void cTSWinProcOptionsPanelGameTips::UpdateGameTips() {
    if (!mTips) {
        mTips = GetGameTipStrings();
        if (!mTips) return;
        std::vector<cRZAutoRefCount<cIGZUnknown> > tips;
        cGameTipFilter filter(mPackMask);
        static_cast<cITSGameTipStrings*>(mTips.mPtr)->GetGameTips(tips, &filter, false);
        std::sort(tips.begin(), tips.end(), CompareGameTips);
        for (std::vector<cRZAutoRefCount<cIGZUnknown> >::iterator it = tips.begin(); it != tips.end(); ++it) {
            cITSGameTip* tip = static_cast<cITSGameTip*>(it->mPtr);
            uint32 category = tip->GetCategory();
            cRZAutoRefCount<cIGZUnknown> item(tip);
            mTipsByPack[category].push_back(item);
        }
    }
}

void cTSWinProcOptionsPanelGameTips::UpdateSelGameTipInfo() {
    cITSGameTip* tip = mGrid ? static_cast<cITSGameTip*>(mGrid->GetSelectedTip()) : 0;
    cWinRef<cIGZUnknown> image;
    cRZString text1;
    cRZString text2;
    if (tip) {
        GetUIResource(tip->GetImageID(), 0x20732180, image.AsPPVoid(), 0x499db772);
        tip->GetText(text1);
        tip->GetTitle(text2);
    }
    if (mText) static_cast<cIGZWinView*>(mText.mPtr)->SetImage(image.mPtr);
    if (mButton) static_cast<cIGZWinView*>(mButton.mPtr)->SetText(text1);
    if (mImage) {
        static_cast<cIGZWinView*>(mImage.mPtr)->SetCaption(text2, false);
        static_cast<cIGZWinView*>(mImage.mPtr)->Refresh();
    }
}
