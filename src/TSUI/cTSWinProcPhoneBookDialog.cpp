// cTSWinProcPhoneBookDialog: the phone book dialog.
#include <algorithm>
#include <map>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include "cTSObjectDialogText.h"

struct cGZMessage {  // guess
    uint32 m0;
    uint32 type;
    long data;
    long data2;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void SetWinProc(cIGZUnknown* proc);  // guess
    virtual cIGZWin* Win08(int index);  // guess
    virtual void Win09(int value);      // guess
    virtual void Win10();
    virtual cIGZWin* GetParentWindow();  // guess
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void AddChild(cIGZWin* child);  // guess
    virtual void RemoveChild(cIGZWin* child);  // guess
    virtual bool DeleteChild(cIGZWin* child);  // guess
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Redraw();  // guess
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual cIGZWin* GetChildByIndex(int index);  // guess
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual int GetInset();  // guess
    virtual int GetTop();  // guess
    virtual int GetLeft();  // guess
    virtual int GetBottom();  // guess
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual int* GetArea();  // guess
    virtual void Win60();
    virtual void SetHeight(int height);  // guess
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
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
    virtual bool ContainsPoint(int x, int y);  // guess
    virtual void Win78();
    virtual void SetID(uint32 id);  // guess
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetVisible(bool visible);  // guess
    virtual void HideWindow();  // guess
    virtual bool IsVisible();  // guess
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void Win90();
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void Win98();
    virtual void Win99();
    virtual cIGZUnknown* GetRoot();  // guess
};

class cITSUIPhoneBookEntryNeighbor : public cIGZUnknown {};  // guess

class cNeighborRef {  // guess
public:
    cNeighborRef(const cNeighborRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cNeighborRef() {
        if (mPtr) mPtr->Release();
    }
    cNeighborRef& operator=(const cNeighborRef& other) {
        if (other.mPtr) other.mPtr->AddRef();
        if (mPtr) mPtr->Release();
        mPtr = other.mPtr;
        return *this;
    }
    operator cITSUIPhoneBookEntryNeighbor*() const { return mPtr; }
    cITSUIPhoneBookEntryNeighbor* mPtr;  // guess
};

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
    uint32 mRefCount;
};

class cITSWinProcPhoneBookDialog : public cIGZUnknown {  // guess
public:
    virtual void PhoneBook03();
};

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, uint32 index, uint32 group, uint32 id);
    int mUnknown20[5];  // guess
};

class cITSObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03() = 0;
    virtual void Dialog04() = 0;  // guess
    virtual void SetTarget(void* target) = 0;
    virtual void Bind(cBindTarget* target, XPrimParam* param) = 0;  // guess
    virtual void Dialog07() = 0;  // guess
    virtual bool Run() = 0;  // guess
    virtual void Accept() = 0;
    virtual void Dialog10() = 0;  // guess
    virtual const cRZString& GetName() = 0;
    virtual void Dialog12() = 0;  // guess
};

class cITSObjectSelector;
class cTSStringCollator;  // guess

class cIGZUnitProvider {  // guess
public:
    virtual void Unit00();
    virtual void Unit01();
    virtual void Unit02();
    virtual void Unit03();
    virtual void Unit04();
    virtual void Unit05();
    virtual void Unit06();
    virtual void Unit07();
    virtual void Unit08();
    virtual void Unit09();
    virtual void Unit10();
    virtual void Unit11();
    virtual void Unit12();
    virtual void Unit13();
    virtual void Unit14();
    virtual void Unit15();
    virtual void Unit16();
    virtual void Unit17();
    virtual void Unit18();
    virtual void Unit19();
    virtual void Unit20();
    virtual void Unit21();
    virtual void Unit22();
    virtual void Unit23();
    virtual void Unit24();
    virtual void Unit25();
    virtual void Unit26();
    virtual void Unit27();
    virtual void Unit28();
    virtual void Unit29();
    virtual void Unit30();
    virtual void Unit31();
    virtual void Unit32();
    virtual void Unit33();
    virtual void Unit34();
    virtual void Unit35();
    virtual void Unit36();
    virtual void Unit37();
    virtual cTSStringCollator* GetCollator(int index);  // guess
};
cIGZUnitProvider* GZUnitProvider();

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void WinMgr04();
    virtual void WinMgr05();
    virtual void WinMgr06();
    virtual void WinMgr07();
    virtual void WinMgr08();
    virtual void WinMgr09();
    virtual void WinMgr10();
    virtual void WinMgr11();
    virtual void WinMgr12();
    virtual void WinMgr13();
    virtual void WinMgr14();
    virtual void WinMgr15();
    virtual void WinMgr16();
    virtual void WinMgr17();
    virtual void WinMgr18();
    virtual void WinMgr19();
    virtual void WinMgr20();
    virtual void WinMgr21();
    virtual void WinMgr22();
    virtual void WinMgr23();
    virtual void WinMgr24();
    virtual void WinMgr25();
    virtual void WinMgr26();
    virtual void WinMgr27();
    virtual void WinMgr28();
    virtual void WinMgr29();
    virtual void WinMgr30();
    virtual void WinMgr31();
    virtual void WinMgr32();
    virtual void WinMgr33();
    virtual void WinMgr34();
    virtual void WinMgr35();
    virtual void WinMgr36();
    virtual void WinMgr37();
    virtual void WinMgr38();
    virtual void WinMgr39();
    virtual void WinMgr40();
    virtual void WinMgr41();
    virtual int DoModal(cIGZWin* window);  // guess
};

class cServiceRef {  // guess
public:
    void Release();
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    // Not matching yet
    cIGZWinMgr* operator->() const { return mPtr; }
    // Not matching yet
    operator cIGZWinMgr*() const { return mPtr; }
    cIGZWinMgr* mPtr;  // guess
};

class cTSSimulatorMode {  // guess
public:
    virtual void Mode00();
    virtual void Mode01();
    virtual void Mode02();
    virtual void Mode03();
    virtual void Mode04();
    virtual void Mode05();
    virtual void Mode06();
    virtual void Mode07();
    virtual void Mode08();
    virtual void Mode09();
    virtual void Mode10();
    virtual void Mode11();
    virtual void Mode12();
    virtual void Mode13();
    virtual void Mode14();
    virtual void Mode15();
    virtual void Mode16();
    virtual void Mode17();
    virtual void Pause();   // guess
    virtual void Resume();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

struct cRZColor {  // guess
    uint32 mValue;  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    // Not matching yet
    cWinPtr() : mPtr(0) {}
    // Not matching yet
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    // Not matching yet
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    // Not matching yet
    T* operator->() const { return mPtr; }
    // Not matching yet
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSWinFactory : public cIGZUnknown {  // guess
public:
    virtual void Factory03();
    virtual void Factory04();
    virtual cIGZUnknown* GetFont(int id);  // guess
};

class cWinFactoryRef : public cServiceRef {  // guess
public:
    cWinFactoryRef();
    ~cWinFactoryRef();
    // Not matching yet
    cITSWinFactory* operator->() const { return mPtr; }
    // Not matching yet
    operator cITSWinFactory*() const { return mPtr; }
    cITSWinFactory* mPtr;  // guess
};

class cUIParams {  // guess
public:
    bool Load(cIGZWin* window, uint32 id);             // guess
    int GetInt(const char* name, bool required);       // guess
    bool GetUint(const char* name, uint32* value);     // guess
    void GetColor(const char* name, cRZColor& color);  // guess
    uint32 mUnknown00[9];                              // guess
};

bool GetUIResource(uint32 type, uint32 group, void** out, uint32 iid);  // guess

void ReleaseManageExtra(cIGZUnknown* window, int value);  // guess
bool LoadWindow(uint32 id, int parent, cIGZUnknown* proc, cIGZUnknown** out, int flags);  // guess

struct cCompareNeighborName {  // guess
    cCompareNeighborName(cTSStringCollator* collator) : mCollator(collator) {}
    bool operator()(const cNeighborRef& a, const cNeighborRef& b) const;
    cTSStringCollator* mCollator;  // guess
};

struct cCompareNeighborRelationship {  // guess
    bool operator()(const cNeighborRef& a, const cNeighborRef& b) const;
};

struct cCompareNeighborChemistry {  // guess
    bool operator()(const cNeighborRef& a, const cNeighborRef& b) const;
};

class cTSWinProcPhoneBookDialog : public cRZWinProc4,
                                  public cITSWinProcPhoneBookDialog,
                                  public cITSObjectDialog {
public:
    cTSWinProcPhoneBookDialog();
    virtual ~cTSWinProcPhoneBookDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual void Book25();
    virtual bool OnOk();      // guess
    virtual bool OnCancel();  // guess
    virtual void Book28();
    virtual void Book29();
    virtual bool Show();  // guess
    virtual void Book31();
    virtual void Book32();
    virtual void Book33();
    virtual void SortNeighborCallListByName();          // guess
    virtual void SortNeighborCallListByRelationship();  // guess
    virtual void SortNeighborCallListByChemistry();     // guess
    virtual cIGZUnknown* GetNeighborCallEntryByGUID(uint32 guid);  // guess
    virtual void SetTarget(void* target);
    virtual void Bind(cBindTarget* target, XPrimParam* param);  // guess
    virtual bool Run();  // guess
    virtual void Accept();
    virtual const cRZString& GetName();

    cRZAutoRefCount<cIGZWin> mWindow;          // guess
    cWinPtr<cIGZUnknown> mControls[11];          // guess
    bool mbRunning;                            // guess
    uint32 mWindowID;                          // guess
    cUIParams mParams;                         // guess
    cRZColor mTextColors[4];                   // guess
    cRZColor mSelectedRowColor;                // guess
    int mRowHeight;                            // guess
    std::vector<cNeighborRef> mNeighbors;      // guess
    cRZString mTitle;  // guess
    cRZString mMessage;  // guess
    cRZString mAcceptText;  // guess
    cRZString mCancelText;  // guess
    int mStatus;                               // guess
    cITSResultList* mResult;                   // guess
    cIGZUnknown* mTarget;                      // guess
    std::map<uint32, cIGZUnknown*> mEntries;   // guess
};

cTSWinProcPhoneBookDialog::cTSWinProcPhoneBookDialog() {}  // guess

bool cTSWinProcPhoneBookDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x8c16c50c:
        *out = static_cast<cITSWinProcPhoneBookDialog*>(this);
        break;
    case 0x797ea13:
        *out = static_cast<cITSObjectDialog*>(this);
        break;
    default:
        return cRZWinProc4::QueryInterface(id, out);
    }
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcPhoneBookDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAsRecursive(0xaaaa, 0x8810, mControls[0].AsPPVoid());
        mWindow->GetChildAsRecursive(0xbbbb, 0x8810, mControls[1].AsPPVoid());
        if (mParams.Load(mWindow, 0xcccc)) {
            GetUIResource(mParams.GetInt("kListBoxScrollbarThumb", true), 0x20732180, mControls[5].AsPPVoid(), 0x499db772);
            GetUIResource(mParams.GetInt("kListBoxScrollbarArrows", true), 0x20732180, mControls[4].AsPPVoid(), 0x499db772);
            GetUIResource(mParams.GetInt("kListBoxScrollbarContainer", true), 0x20732180, mControls[3].AsPPVoid(), 0x499db772);
            GetUIResource(mParams.GetInt("kListBoxIconEnemy", true), 0x20732180, mControls[6].AsPPVoid(), 0x499db772);
            GetUIResource(mParams.GetInt("kListBoxIconFriend", true), 0x20732180, mControls[7].AsPPVoid(), 0x499db772);
            GetUIResource(mParams.GetInt("kListBoxIconLove", true), 0x20732180, mControls[8].AsPPVoid(), 0x499db772);
            GetUIResource(mParams.GetInt("kListBoxIconCrush", true), 0x20732180, mControls[9].AsPPVoid(), 0x499db772);
            uint32 icon;
            if (mParams.GetUint("kListBoxIconPetFriend", &icon))
                GetUIResource(icon, 0x20732180, mControls[10].AsPPVoid(), 0x499db772);
            mParams.GetColor("kListBoxTextColorNormal", mTextColors[0]);
            mParams.GetColor("kListBoxTextColorSelected", mTextColors[1]);
            mParams.GetColor("kListBoxTextColorHighlited", mTextColors[2]);
            mParams.GetColor("kListBoxTextColorDisabled", mTextColors[3]);
            mParams.GetColor("kListBoxSelectedRowColor", mSelectedRowColor);
            cWinFactoryRef factory;
            if (factory) {
                mControls[2] = factory->GetFont(mParams.GetInt("kListBoxFont", true));
                if (!mControls[2]) mControls[2] = factory->GetFont(0x6c17c8f0);
            }
            mRowHeight = mParams.GetInt("kListBoxRowHeight", false);
        }
        return true;
    }
    return false;
}

bool cTSWinProcPhoneBookDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mControls[0] = 0;
    mControls[1] = 0;
    mControls[2] = 0;
    mControls[3] = 0;
    mControls[4] = 0;
    mControls[5] = 0;
    mControls[6] = 0;
    mControls[7] = 0;
    mControls[8] = 0;
    mControls[9] = 0;
    mControls[10] = 0;
    mEntries.clear();
    mNeighbors.clear();
    return true;
}

bool cTSWinProcPhoneBookDialog::OnOk() {
    if (mWindow) {
        ReleaseManageExtra(mWindow, 1);
        mStatus = 2;
        return true;
    }
    return false;
}

bool cTSWinProcPhoneBookDialog::OnCancel() {
    if (mWindow) {
        ReleaseManageExtra(mWindow, 0);
        mStatus = 4;
        return true;
    }
    return false;
}

bool cTSWinProcPhoneBookDialog::Show() {
    if (!mWindow) {
        cRZAutoRefCount<cIGZWin> window;
        if (LoadWindow(mWindowID, 0, 0, (cIGZUnknown**)window.AsPPObj(), 1) && window) {
            window->Win09(0);
            cIGZWin* child = window->Win08(0);
            if (child) {
                if (child->GetParentWindow()) child->GetParentWindow()->RemoveChild(child);
                cRZAutoRefCount<cIGZWin> dialog;
                if (child->QueryInterface(0x5386d516, (void**)dialog.AsPPObj())) dialog->SetWinProc(static_cast<cRZWinProc4*>(this));
            }
        }
    }
    return mWindow != 0;
}

void cTSWinProcPhoneBookDialog::SortNeighborCallListByName() {
    std::sort(mNeighbors.begin(), mNeighbors.end(), cCompareNeighborName(GZUnitProvider()->GetCollator(0)));
}

void cTSWinProcPhoneBookDialog::SortNeighborCallListByRelationship() {
    std::sort(mNeighbors.begin(), mNeighbors.end(), cCompareNeighborRelationship());
}

void cTSWinProcPhoneBookDialog::SortNeighborCallListByChemistry() {
    std::sort(mNeighbors.begin(), mNeighbors.end(), cCompareNeighborChemistry());
}

cIGZUnknown* cTSWinProcPhoneBookDialog::GetNeighborCallEntryByGUID(uint32 guid) {
    std::map<uint32, cIGZUnknown*>::iterator it = mEntries.find(guid);
    return it != mEntries.end() ? it->second : 0;
}

void cTSWinProcPhoneBookDialog::SetTarget(void* target) {
    mStatus = 0;
    mResult = static_cast<cITSResultList*>(target);
}

void cTSWinProcPhoneBookDialog::Bind(cBindTarget* target, XPrimParam* param) {
    mStatus = 0;
    if (!mResult || !target) return;
    cIGZSimManager* sim = GetSimManager();
    if (!sim) return;
    cBindManager* manager = sim->GetBindManager();
    if (manager) mTarget = (manager->GetObject(target->GetIndex()));
    mTitle = cRZString();
    mMessage = cRZString();
    mAcceptText = cRZString();
    mCancelText = cRZString();
    cBindModule* module = sim->GetBindModule();
    if (!module) return;
    cBindSelector* selector = module->FindSelector(target->GetSelector()->GetGUID());
    if (!selector) return;
    cBindDefinition* definition = selector->GetDefinition();
    cBindInfo* info = ParamIdentity(param);
    if (info->mFlags & 1) {
        definition = selector->GetSemiGlobalDefinition();
    } else if (info->mFlags & 0x40) {
        definition = module->GetGlobalDefinition();
    }
    if (!definition) return;
    uint32 cancelIndex = info->mCancelIndex;
    uint32 titleIndex = info->mTitleIndex;
    uint32 messageIndex = *reinterpret_cast<uint16*>(info->mMessageIndex);
    uint32 acceptIndex = info->mAcceptIndex;
    mTitle = cTSResourceString(0x12d, titleIndex, definition->GetValue(), 0x2026960b);
    mMessage = cTSResourceString(0x12d, messageIndex, definition->GetValue(), 0x2026960b);
    mAcceptText = cTSResourceString(0x12d, acceptIndex, definition->GetValue(), 0x2026960b);
    mCancelText = cTSResourceString(0x12d, cancelIndex, definition->GetValue(), 0x2026960b);
    mResult->ExpandText(mTitle, static_cast<uint16>(target->GetIndex()), target, 0, 0);
    mResult->ExpandText(mMessage, static_cast<uint16>(target->GetIndex()), target, 0, 0);
    mResult->ExpandText(mAcceptText, static_cast<uint16>(target->GetIndex()), target, 0, 0);
    mResult->ExpandText(mCancelText, static_cast<uint16>(target->GetIndex()), target, 0, 0);
}

bool cTSWinProcPhoneBookDialog::Run() {
    if (Show() && mWindow && !mbRunning) {
        cWinMgrRef winMgr;
        if (winMgr) {
            mbRunning = true;
            mStatus = 1;
            if (winMgr->GetMainWindow()) {
                mWindow->Move((winMgr->GetMainWindow()->GetWidth() - mWindow->GetWidth()) / 2,
                              (winMgr->GetMainWindow()->GetHeight() - mWindow->GetHeight()) / 2);
            }
            cTSSimulatorMode* mode = GetSimulatorMode();
            if (mode) mode->Pause();
            Book28();
            winMgr->DoModal(mWindow);
            Book29();
            if (mode) mode->Resume();
            mbRunning = false;
            return true;
        }
    }
    mbRunning = false;
    return false;
}

void cTSWinProcPhoneBookDialog::Accept() {
    OnCancel();
    mStatus = 5;
}

const cRZString& cTSWinProcPhoneBookDialog::GetName() {
    static cRZString name;
    return name;
}
