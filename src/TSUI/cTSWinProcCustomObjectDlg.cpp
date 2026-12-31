// cTSWinProcCustomObjectDialog: the dialog for picking a custom object.
#include "cRZString.h"
#include "cGZMessage.h"
#include "cRZAllocator.h"
#include "cIGZWin.h"

class cTSWinProcCustomObjectDialog;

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
    void** AsPPVoid() { return reinterpret_cast<void**>(AsPPObj()); }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

struct cRZColor {  // guess
    // Not matching yet
    cRZColor(const cRZColor& other) : mValue(other.mValue) {}
    uint32 mValue;  // guess
};

class cIListBox : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void SetRowSpacing(uint32 value);  // guess
    virtual void SetRowHeight(uint32 value);  // guess
    virtual void SetFont(cIGZUnknown* font);  // guess
    virtual void SetMultiSelect(bool value);  // guess
    virtual void List08();
    virtual void List09();
    virtual void List10();
    virtual void List11();
    virtual uint32 GetRowCount();  // guess
    virtual void SetColumnWidth(int width);  // guess
    virtual void List14();
    virtual void List15();
    virtual void List16();
    virtual void List17();
    virtual void SetSelectionMode(int a, int b);  // guess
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
    virtual bool GetItemData(int index, uint32* data);  // guess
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
    virtual int GetSelection();  // guess
    virtual void List44();
    virtual void List45();
    virtual void List46();
    virtual void List47();
    virtual void SetSelectedColor(cRZColor color, bool redraw);  // guess
    virtual void SetHighlightColor(cRZColor color, bool redraw);  // guess
    virtual void SetNormalColor(cRZColor color, bool redraw);  // guess
    virtual void SetDisabledColor(cRZColor color, bool redraw);  // guess
    virtual void SetScrollbar(bool a, bool b, cIGZUnknown* arrows, cIGZUnknown* container, cIGZUnknown* thumb, int c);  // guess
    virtual void List53();
    virtual void List54();
    virtual void List55();
    virtual void List56();
    virtual void List57();
    virtual void List58();
    virtual void List59();
    virtual void List60();
    virtual void List61();
    virtual void SetSortFunction(int column, bool ascending, char (*compare)(uint32, uint32, uint32, uint32, bool));  // guess
};

class cIGZWinProcOwner : public cIGZUnknown {  // guess
public:
    virtual void Proc03();
    virtual void Proc04();
    virtual void Proc05();
    virtual void Proc06();
    virtual bool SetProc(cTSWinProcCustomObjectDialog* proc);  // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void Mgr04();
    virtual void Mgr05();
    virtual void Mgr06();
    virtual void Mgr07();
    virtual void Mgr08();
    virtual void Mgr09();
    virtual void Mgr10();
    virtual void Mgr11();
    virtual void Mgr12();
    virtual void Mgr13();
    virtual void Mgr14();
    virtual void Mgr15();
    virtual void Mgr16();
    virtual void Mgr17();
    virtual void Mgr18();
    virtual void Mgr19();
    virtual void Mgr20();
    virtual void Mgr21();
    virtual void Mgr22();
    virtual void Mgr23();
    virtual void Mgr24();
    virtual void Mgr25();
    virtual void Mgr26();
    virtual void Mgr27();
    virtual void Mgr28();
    virtual void Mgr29();
    virtual void Mgr30();
    virtual void Mgr31();
    virtual void Mgr32();
    virtual void Mgr33();
    virtual void Mgr34();
    virtual void Mgr35();
    virtual void Mgr36();
    virtual void Mgr37();
    virtual void Mgr38();
    virtual void Mgr39();
    virtual void Mgr40();
    virtual void Mgr41();
    virtual int DoModal(cIGZWin* window);  // guess
};

class cServiceRef {  // guess
public:
    void Release();
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef() { Release(); }
    cIGZWinMgr* operator->() const { return mPtr; }
    operator cIGZWinMgr*() const { return mPtr; }
    cIGZWinMgr* mPtr;
};

class cITSProperty {  // guess
public:
    virtual ~cITSProperty() {}
};

class cVariantBool : public cITSProperty {  // guess
public:
    cVariantBool(bool value) : mValue(value) {}
    bool mValue;  // guess
};

class cRZSettingKey : public std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > {  // guess
public:
    cRZSettingKey(const char* name);
};

class cITSSettings : public cIGZUnknown {  // guess
public:
    virtual bool SetProperty(const cRZSettingKey& key, const cITSProperty& value);  // guess
};

class cSettingsRef : public cServiceRef {  // guess
public:
    cSettingsRef();
    ~cSettingsRef() { Release(); }
    cITSSettings* operator->() const { return mPtr; }
    cITSSettings* mPtr;
};

class cRZPath {  // guess
public:
    cRZPath(const cRZString& path);
    ~cRZPath();
    cRZString FileName();  // guess
    char mData[0xa0];      // guess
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
    ~cUIParams();
    uint32 mUnknown00[9];                              // guess
};

bool GetUIResource(uint32 type, uint32 group, void** out, uint32 iid);  // guess

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual void Buffer03();
    virtual void Buffer04();
    virtual void Buffer05();
    virtual void Buffer06();
    virtual void Buffer07();
    virtual void Buffer08();
    virtual uint32 GetWidth();   // guess
    virtual uint32 GetHeight();  // guess
};
bool DrawThumbnailImage(cIGZBuffer* buffer, int width, int height, uint32 iid, cIGZBuffer** out, int flags);  // guess

struct cCustomObjectEntry {  // guess
    std::string mPath;              // guess
    bool mIsCustom;                 // guess
    std::vector<uint32> mMissing1;  // guess
    std::vector<uint32> mMissing2;  // guess
    std::vector<uint32> mMissing3;  // guess
    std::vector<uint32> mCustom;    // guess
    std::vector<uint32> mErrors;    // guess
};

void SetRadioButtons(cIGZWin* window, uint32 first, int count, uint32 selected);  // guess
void ReleaseManageExtra(cIGZUnknown* obj, int value);                             // guess
bool LoadWindow(uint32 id, int flags, cIGZUnknown* parent, cIGZUnknown** out, int show);  // guess

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(cIGZWin* window, void* b);  // guess
    virtual bool Shutdown(void* a, void* b);  // guess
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

class cTSWinProcCustomObjectDialog : public cRZWinProc4 {
public:
    virtual ~cTSWinProcCustomObjectDialog() throw();
    virtual bool Init(cIGZWin* window, void* b);  // guess
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);
    virtual bool Configure();                                                      // guess
    virtual int Show(bool force);                                                  // guess
    virtual void GetCustomObjectInfo(uint32 index, cRZString& title, bool& custom);  // guess

    void SelectItem(uint32 id);  // guess
    bool HasEntries();           // guess
    bool SetUpListBox(uint32 id, uint32 iid, void** out);  // guess
    static char CompareRows(uint32 a, uint32 b, uint32 keyA, uint32 keyB, bool ascending);  // guess

    bool mShowing;                                // guess
    cWinPtr<cIGZWin> mWindow;                     // guess
    cWinPtr<cIGZWin> mContainer;                  // guess
    std::vector<cCustomObjectEntry> mEntries;     // guess
    cWinPtr<cIListBox> mList;                     // guess
    uint32 mRowHeight;                            // guess
    int mColumnWidth;                             // guess
    cRZColor mSelectedRowColor;                   // guess
    cRZColor mTextColors[4];                      // guess
    cRZColor mBgColorNormal;                      // guess
    cRZColor mBgColorHighlighted;                 // guess
    cRZColor mBgColorDisabled;                    // guess
    cWinPtr<cIGZBuffer> mHolder4C;                // guess
    cWinPtr<cIGZUnknown> mHolder50;               // guess
    cWinPtr<cIGZUnknown> mHolder54;               // guess
    cWinPtr<cIGZUnknown> mHolder58;               // guess
    cWinPtr<cIGZUnknown> mHolder5C;               // guess
    cUIParams mParams;                            // guess
};

// Not matching yet
cTSWinProcCustomObjectDialog::~cTSWinProcCustomObjectDialog() throw() {}

// Not matching yet
bool cTSWinProcCustomObjectDialog::Init(cIGZWin* window, void* b) {
    mWindow = window;
    if (mWindow) {
        if (mParams.Load(mWindow, 0xcccc)) {
            GetUIResource(mParams.GetInt("kListBoxScrollbarThumb", true), 0x20732180, mHolder5C.AsPPVoid(), 0x499db772);
            GetUIResource(mParams.GetInt("kListBoxScrollbarArrows", true), 0x20732180, mHolder58.AsPPVoid(), 0x499db772);
            GetUIResource(mParams.GetInt("kListBoxScrollbarContainer", true), 0x20732180, mHolder54.AsPPVoid(), 0x499db772);
            mParams.GetColor("kListBoxTextColorNormal", mTextColors[0]);
            mParams.GetColor("kListBoxTextColorSelected", mTextColors[1]);
            mParams.GetColor("kListBoxTextColorHighlited", mTextColors[2]);
            mParams.GetColor("kListBoxTextColorDisabled", mTextColors[3]);
            mParams.GetColor("kListBoxSelectedRowColor", mSelectedRowColor);
            mParams.GetColor("kListBoxBgColorNormal", mBgColorNormal);
            mParams.GetColor("kListBoxBgColorHighlited", mBgColorHighlighted);
            mParams.GetColor("kListBoxBgColorDisabled", mBgColorDisabled);
            mRowHeight = mParams.GetInt("kListBoxRowHeight", false);
            mColumnWidth = 5;
            cWinPtr<cIGZBuffer> icon;
            GetUIResource(mParams.GetInt("kListBoxWarningIcon", true), 0x20732180, icon.AsPPVoid(), 0x499db772);
            if (icon) {
                uint32 height = mRowHeight - 5;
                float scale = static_cast<float>(height) / static_cast<float>(icon->GetHeight());
                DrawThumbnailImage(icon, static_cast<uint32>(static_cast<float>(icon->GetWidth()) * scale), height,
                                   0x20732180, mHolder4C.AsPPObj(), 0);
                if (mHolder4C) mColumnWidth += mHolder4C->GetWidth();
            }
            cWinFactoryRef factory;
            if (factory) {
                mHolder50 = factory->GetFont(mParams.GetInt("kListBoxFont", true));
                if (!mHolder50) mHolder50 = factory->GetFont(0x6c17c8f0);
            }
            if (SetUpListBox(0x4000, 0xac17ce2e, mList.AsPPVoid())) {
                mList->SetColumnWidth(mColumnWidth);
                mList->SetSelectionMode(0, 2);
                mList->SetColumnWidth(mList->AsIGZWin()->GetWidth() - mColumnWidth);
                mList->SetSortFunction(1, true, CompareRows);
            }
        }
        return true;
    }
    return false;
}

bool cTSWinProcCustomObjectDialog::Shutdown(void* a, void* b) {
    mWindow = 0;
    mContainer = 0;
    mList = 0;
    mHolder50 = 0;
    mHolder4C = 0;
    mHolder54 = 0;
    mHolder58 = 0;
    mHolder5C = 0;
    return true;
}

bool cTSWinProcCustomObjectDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x1949781a: {
        uint32 id = 0;
        if (message.mData2 == 0x4000 && mList->GetSelection() != -1) {
            mList->GetItemData(mList->GetSelection(), &id);
        }
        SelectItem(id);
        return true;
    }
    }
    return false;
}

// Not matching yet
bool cTSWinProcCustomObjectDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        switch (message.mData2) {
        case 10:
            ReleaseManageExtra(window, 0);
            return true;
        case 2: {
            SetRadioButtons(mWindow, 1, 2, 2);
            cSettingsRef settings;
            cRZSettingKey key("disableCustomObjects");
            cVariantBool value(false);
            settings->SetProperty(key, value);
            return true;
        }
        case 1: {
            SetRadioButtons(mWindow, 1, 2, 1);
            cSettingsRef settings;
            cRZSettingKey key("disableCustomObjects");
            cVariantBool value(true);
            settings->SetProperty(key, value);
            return true;
        }
        }
    }
    return false;
}

bool cTSWinProcCustomObjectDialog::Configure() {
    if (LoadWindow(-14, 0, 0, (cIGZUnknown**)mContainer.AsPPObj(), 1) && mContainer) {
        mContainer->SetModalState(false);
        cIGZWin* child = mContainer->GetChild(0);
        if (child) {
            if (child->GetParentWindow()) child->GetParentWindow()->RemoveChild(child);
            cWinPtr<cIGZWinProcOwner> owner;
            if (child->QueryInterface(0x5386d516, owner.AsPPVoid())) return owner->SetProc(this);
        }
    }
    return false;
}

// Not matching yet
int cTSWinProcCustomObjectDialog::Show(bool force) {
    if (mWindow && !mShowing) {
        cWinMgrRef winMgr;
        if (winMgr) {
            if (!HasEntries() && !force) {
                mWindow->Shutdown();
            } else {
                if (winMgr->GetMainWindow()) {
                    mWindow->SetPosition((winMgr->GetMainWindow()->GetWidth() - mWindow->GetWidth()) / 2,
                                         (winMgr->GetMainWindow()->GetHeight() - mWindow->GetHeight()) / 2);
                }
                mShowing = true;
                int result = winMgr->DoModal(mWindow);
                mWindow->HideWindow();
                mShowing = false;
                mWindow->Shutdown();
                return result;
            }
        }
    }
    mShowing = false;
    return 0;
}

void cTSWinProcCustomObjectDialog::GetCustomObjectInfo(uint32 index, cRZString& title, bool& custom) {
    custom = false;
    if (index < mEntries.size()) {
        cCustomObjectEntry& entry = mEntries[index];
        cRZPath path(entry.mPath.c_str());
        title = path.FileName();
        bool incomplete = entry.mErrors.empty() &&
                          (!entry.mMissing3.empty() || !entry.mMissing1.empty() || !entry.mMissing2.empty());
        if (!entry.mCustom.empty() || entry.mIsCustom || incomplete) custom = true;
    }
}

bool cTSWinProcCustomObjectDialog::SetUpListBox(uint32 id, uint32 iid, void** out) {
    if (mWindow) {
        cWinPtr<cIListBox> box;
        if (mWindow->GetChildAsRecursive(id, 0xac17ce2e, box.AsPPVoid())) {
            box->SetFont(mHolder50);
            box->SetRowHeight(mRowHeight);
            box->SetRowSpacing(box->AsIGZWin()->GetHeight() / box->GetRowCount());
            box->SetMultiSelect(true);
            box->SetScrollbar(true, false, 0, mHolder54, mHolder5C, 3);
            box->SetSelectedColor(mSelectedRowColor, true);
            box->SetHighlightColor(mBgColorHighlighted, true);
            box->SetNormalColor(mBgColorNormal, true);
            box->SetDisabledColor(mBgColorDisabled, true);
            return box->QueryInterface(iid, out);
        }
    }
    return false;
}
