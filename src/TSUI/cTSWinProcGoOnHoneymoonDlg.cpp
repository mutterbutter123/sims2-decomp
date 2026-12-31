// cTSWinProcGoOnHoneymoonDialog: the dialog for picking how long a honeymoon lasts.
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include "cTSObjectDialogText.h"

class cIGZWin;
class cIListBox;

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

struct cRZColor {  // guess
    cRZColor(const cRZColor& other) : mValue(other.mValue) {}
    uint32 mValue;  // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void ZWin03();
    virtual void ZWin04();
    virtual void ZWin05();
    virtual void ZWin06();
    virtual void ZWin07();
    virtual void ZWin08();
    virtual void ZWin09();
    virtual void ZWin10();
    virtual void ZWin11();
    virtual void ZWin12();
    virtual void ZWin13();
    virtual void ZWin14();
    virtual void ZWin15();
    virtual void ZWin16();
    virtual void ZWin17();
    virtual void ZWin18();
    virtual void ZWin19();
    virtual void ZWin20();
    virtual void ZWin21();
    virtual void ZWin22();
    virtual void ZWin23();
    virtual void ZWin24();
    virtual void ZWin25();
    virtual void ZWin26();
    virtual void ZWin27();
    virtual void ZWin28();
    virtual void ZWin29();
    virtual void ZWin30();
    virtual void ZWin31();
    virtual void ZWin32();
    virtual void ZWin33();
    virtual void ZWin34();
    virtual void ZWin35();
    virtual void ZWin36();
    virtual void ZWin37();
    virtual void ZWin38();
    virtual void ZWin39();
    virtual void ZWin40();
    virtual void ZWin41();
    virtual void ZWin42();
    virtual void ZWin43();
    virtual void ZWin44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void ZWin46();
    virtual void ZWin47();
    virtual void ZWin48();
    virtual int GetWidth();   // guess
    virtual int GetHeight();  // guess
    virtual void ZWin51();
    virtual void ZWin52();
    virtual void ZWin53();
    virtual void ZWin54();
    virtual void ZWin55();
    virtual void ZWin56();
    virtual void ZWin57();
    virtual void ZWin58();
    virtual void ZWin59();
    virtual void ZWin60();
    virtual void ZWin61();
    virtual void ZWin62();
    virtual void ZWin63();
    virtual void ZWin64();
    virtual void ZWin65();
    virtual void Move(int x, int y);  // guess
};

class cIListBox : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();                      // guess
    virtual void SetVisibleRows(uint32 rows);         // guess
    virtual void SetRowHeight(int height);            // guess
    virtual void SetFont(cIGZUnknown* font);          // guess
    virtual void SetSortable(bool sortable);          // guess
    virtual void List08();
    virtual void List09();
    virtual void List10();
    virtual void List11();
    virtual uint32 GetRowHeight();                    // guess
    virtual void SetColumnWidth(int width);           // guess
    virtual void List14();
    virtual void List15();
    virtual void List16();
    virtual void List17();
    virtual void SetSelectionMode(int a, int b);      // guess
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
    virtual void List41();
    virtual void List42();
    virtual void List43();
    virtual int GetSelectedValue();                   // guess
    virtual void List45();
    virtual void List46();
    virtual void List47();
    virtual void SetSelectedRowColor(cRZColor color, int flags);  // guess
    virtual void List49();
    virtual void List50();
    virtual void List51();
    virtual void SetScrollbarImages(int a, int b, cIGZUnknown* arrows, cIGZUnknown* container,
                                    cIGZUnknown* thumb, int c);  // guess
};

class cIGZFont;

class cITSWinFactory : public cIGZUnknown {  // guess
public:
    virtual void Factory03();
    virtual void Factory04();
    virtual cIGZUnknown* GetFont(int id);  // guess
};

class cServiceRef {  // guess
public:
    void Release();
};

class cWinFactoryRef : public cServiceRef {  // guess
public:
    cWinFactoryRef();
    ~cWinFactoryRef();
    cITSWinFactory* operator->() const { return mPtr; }
    operator cITSWinFactory*() const { return mPtr; }
    cITSWinFactory* mPtr;
};

class cUIParams {  // guess
public:
    ~cUIParams();
    bool Load(cIGZWin* window, uint32 id);                  // guess
    int GetInt(const char* name, int defaultValue);         // guess
    void GetColor(const char* name, cRZColor& color);       // guess
    uint32 mUnknown00[9];                                   // guess
};

bool GetUIResource(uint32 type, uint32 group, void** out, uint32 iid);  // guess
void ReleaseManageExtra(cIGZUnknown* obj, int value);                   // guess

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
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

class cIGZWinProc : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZWinProc {  // guess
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
    uint32 mRefCount;                      // guess
};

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

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, uint32 index, uint32 group, uint32 id);
    int mUnknown20[5];  // guess
};

class cITSObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void SetTarget(void* target);  // guess
    virtual void Bind(cBindTarget* target, XPrimParam* param);  // guess
    virtual void Dialog07();
    virtual bool Run();
    virtual void Accept();  // guess
    virtual void Dialog10();
    virtual const cRZString& GetName();  // guess
};
class cITSWinProcGoOnHoneymoonDialog : public cIGZUnknown {};  // guess

class cTSWinProcGoOnHoneymoonDialog : public cRZWinProc4,
                                      public cITSWinProcGoOnHoneymoonDialog,
                                      public cITSObjectDialog {
public:
    cTSWinProcGoOnHoneymoonDialog();
    virtual ~cTSWinProcGoOnHoneymoonDialog() throw();
    virtual void Bind(cBindTarget* target, XPrimParam* param);  // guess
    virtual bool Run();  // guess
    virtual void Accept();  // guess
    virtual const cRZString& GetName();  // guess
    virtual void SetTarget(void* target);  // guess

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess

    virtual bool OnButton(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool OnOk();                                                // guess
    virtual bool OnCancel();                                            // guess
    virtual void Dialog28();
    virtual void Dialog29();
    virtual bool Show();  // guess
    virtual void Dialog31();
    virtual bool GetAndConfigureDefaultListBox(uint32 id, uint32 iid, void** out);  // guess
    virtual void SetupVacationDurations();                                         // guess

    cWinPtr<cIGZWin> mWindow;               // guess
    cWinPtr<cIGZWin> mOkButton;             // guess
    cWinPtr<cIGZWin> mCancelButton;         // guess
    cWinPtr<cIGZUnknown> mFont;             // guess
    cWinPtr<cIGZUnknown> mScrollContainer;  // guess
    cWinPtr<cIGZUnknown> mScrollArrows;     // guess
    cWinPtr<cIGZUnknown> mScrollThumb;      // guess
    bool mbRunning;                         // guess
    uint32 mUnknown30;                      // guess
    cUIParams mParams;                      // guess
    cRZColor mTextColors[4];                // guess
    cRZColor mSelectedRowColor;             // guess
    int mRowHeight;                         // guess
    cRZString mString70;                    // guess
    cRZString mString90;                    // guess
    cRZString mStringB0;                    // guess
    cRZString mStringD0;                    // guess
    int mStatus;                            // guess
    cITSResultList* mResult;                 // guess
    cIGZUnknown* mTarget;                   // guess
    cWinPtr<cIListBox> mDurationBox;        // guess
};

// Not matching yet
cTSWinProcGoOnHoneymoonDialog::~cTSWinProcGoOnHoneymoonDialog() throw() {}

bool cTSWinProcGoOnHoneymoonDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x797ea13:
        *out = static_cast<cITSObjectDialog*>(this);
        break;
    case 0x53910e0e:
        *out = static_cast<cITSWinProcGoOnHoneymoonDialog*>(this);
        break;
    default:
        return cRZWinProc4::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcGoOnHoneymoonDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAsRecursive(0xaaaa, 0x8810, mOkButton.AsPPVoid());
        mWindow->GetChildAsRecursive(0xbbbb, 0x8810, mCancelButton.AsPPVoid());
        if (mParams.Load(mWindow, 0xcccc)) {
            GetUIResource(mParams.GetInt("kListBoxScrollbarThumb", 1), 0x20732180, mScrollThumb.AsPPVoid(), 0x499db772);
            GetUIResource(mParams.GetInt("kListBoxScrollbarArrows", 1), 0x20732180, mScrollArrows.AsPPVoid(), 0x499db772);
            GetUIResource(mParams.GetInt("kListBoxScrollbarContainer", 1), 0x20732180, mScrollContainer.AsPPVoid(), 0x499db772);
            mParams.GetColor("kListBoxTextColorNormal", mTextColors[0]);
            mParams.GetColor("kListBoxTextColorSelected", mTextColors[1]);
            mParams.GetColor("kListBoxTextColorHighlited", mTextColors[2]);
            mParams.GetColor("kListBoxTextColorDisabled", mTextColors[3]);
            mParams.GetColor("kListBoxSelectedRowColor", mSelectedRowColor);
            cWinFactoryRef factory;
            if (factory) {
                mFont = factory->GetFont(mParams.GetInt("kListBoxFont", 1));
                if (!mFont) mFont = factory->GetFont(0x6c17c8f0);
            }
            mRowHeight = mParams.GetInt("kListBoxRowHeight", 0);
            if (GetAndConfigureDefaultListBox(0x7000, 0xac17ce2e, mDurationBox.AsPPVoid())) {
                mDurationBox->SetColumnWidth(3);
                mDurationBox->SetColumnWidth(mDurationBox->AsIGZWin()->GetWidth() - 3);
                mDurationBox->SetSelectionMode(1, 2);
            }
            SetupVacationDurations();
        }
        return true;
    }
    return false;
}

bool cTSWinProcGoOnHoneymoonDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mOkButton = 0;
    mCancelButton = 0;
    mFont = 0;
    mScrollContainer = 0;
    mScrollArrows = 0;
    mScrollThumb = 0;
    return true;
}

bool cTSWinProcGoOnHoneymoonDialog::OnButton(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 0xaaaa:
            return OnOk();
        case 0xbbbb:
            return OnCancel();
        }
    }
    return false;
}

bool cTSWinProcGoOnHoneymoonDialog::OnOk() {
    if (mWindow) {
        mResult->SetValue(0, mDurationBox->GetSelectedValue());
        ReleaseManageExtra(mWindow, 1);
        mStatus = 2;
        return true;
    }
    return false;
}

bool cTSWinProcGoOnHoneymoonDialog::OnCancel() {
    if (mWindow) {
        ReleaseManageExtra(mWindow, 0);
        mStatus = 4;
        return true;
    }
    return false;
}

bool cTSWinProcGoOnHoneymoonDialog::GetAndConfigureDefaultListBox(uint32 id, uint32 iid, void** out) {
    if (mWindow) {
        cRZAutoRefCount<cIListBox> list;
        if (mWindow->GetChildAsRecursive(id, 0xac17ce2e, reinterpret_cast<void**>(list.AsPPObj()))) {
            list->SetFont(mFont);
            list->SetRowHeight(mRowHeight);
            list->SetVisibleRows(list->AsIGZWin()->GetHeight() / list->GetRowHeight());
            list->SetSortable(true);
            list->SetScrollbarImages(1, 0, mScrollArrows, mScrollContainer, mScrollThumb, 3);
            list->SetSelectedRowColor(mSelectedRowColor, 0);
            return list->QueryInterface(iid, out);
        }
    }
    return false;
}

void cTSWinProcGoOnHoneymoonDialog::Bind(cBindTarget* target, XPrimParam* param) {
    mStatus = 0;
    if (!mResult || !target) return;
    cIGZSimManager* sim = GetSimManager();
    if (!sim) return;
    cBindManager* manager = sim->GetBindManager();
    if (manager) mTarget = (manager->GetObject(target->GetIndex()));
    mString70 = cRZString();
    mString90 = cRZString();
    mStringB0 = cRZString();
    mStringD0 = cRZString();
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
    mString70 = cTSResourceString(0x12d, titleIndex, definition->GetValue(), 0x2026960b);
    mString90 = cTSResourceString(0x12d, messageIndex, definition->GetValue(), 0x2026960b);
    mStringB0 = cTSResourceString(0x12d, acceptIndex, definition->GetValue(), 0x2026960b);
    mStringD0 = cTSResourceString(0x12d, cancelIndex, definition->GetValue(), 0x2026960b);
    mResult->ExpandText(mString70, static_cast<uint16>(target->GetIndex()), target, 0, 0);
    mResult->ExpandText(mString90, static_cast<uint16>(target->GetIndex()), target, 0, 0);
    mResult->ExpandText(mStringB0, static_cast<uint16>(target->GetIndex()), target, 0, 0);
    mResult->ExpandText(mStringD0, static_cast<uint16>(target->GetIndex()), target, 0, 0);
}

bool cTSWinProcGoOnHoneymoonDialog::Run() {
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
            Dialog28();
            winMgr->DoModal(mWindow);
            Dialog29();
            if (mode) mode->Resume();
            mbRunning = false;
            return true;
        }
    }
    mbRunning = false;
    return false;
}

void cTSWinProcGoOnHoneymoonDialog::Accept() {
    OnCancel();
    mStatus = 5;
}

const cRZString& cTSWinProcGoOnHoneymoonDialog::GetName() {
    static cRZString name;
    return name;
}

void cTSWinProcGoOnHoneymoonDialog::SetTarget(void* target) {
    mStatus = 0;
    mResult = static_cast<cITSResultList*>(target);
}

cITSWinProcGoOnHoneymoonDialog* CreateTSWinProcGoOnHoneymoonDialog() {  // guess
    return new cTSWinProcGoOnHoneymoonDialog;
}
