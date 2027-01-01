// cTSWinProcCustomClothingDialog: the dialog for choosing custom clothing.
#include <set>
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include "cGZMessage.h"
#include "cIGZWin.h"

struct cGZPersistResourceKey {  // guess
    uint32 mType;      // guess
    uint32 mGroup;     // guess
    uint32 mInstance;  // guess
};
bool operator<(const cGZPersistResourceKey& a, const cGZPersistResourceKey& b);  // guess

class cUIParams {  // guess
public:
    void Reset();  // guess
    uint32 mData[9];  // guess
};

class cITSSimDescription : public cIGZUnknown {};  // guess

void ReleaseManageExtra(cIGZUnknown* window, int flags);  // guess
void SetTipTarget(cIGZWin* child, cIGZWin* window);        // guess

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc04();  // guess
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
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    uint32 mRefCount;  // guess
};

class cITSWinProcCustomClothingDialog : public cIGZUnknown {  // guess
public:
    virtual bool HasKey(const cGZPersistResourceKey& key) = 0;  // guess
};

class cITSObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void SetTarget(void* target);  // guess
    virtual void Dialog06();
    virtual void Dialog07();
    virtual void Dialog08();
    virtual void Accept();  // guess
    virtual void Dialog10();
    virtual const cRZString& GetName();  // guess
};

class cTSWinProcCustomClothingDialog : public cRZWinProc4,
                                       public cITSWinProcCustomClothingDialog,
                                       public cITSObjectDialog {
public:
    cTSWinProcCustomClothingDialog();
    virtual ~cTSWinProcCustomClothingDialog();
    virtual void Accept();  // guess
    virtual const cRZString& GetName();  // guess
    virtual void SetTarget(void* target);  // guess

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc26();  // guess
    virtual void Proc27();  // guess
    virtual bool OnOk();                     // guess
    virtual bool OnCancel();                 // guess
    virtual bool SelectCategory(uint32 id);  // guess
    virtual bool HasKey(const cGZPersistResourceKey& key);  // guess

    void ApplySelection();  // guess

    cRZAutoRefCount<cIGZUnknown> mObject;              // guess
    cRZAutoRefCount<cIGZWin> mWindow;                  // guess
    cRZAutoRefCount<cITSSimDescription> mDescription;  // guess
    uint32 mUnknown1c[13];                             // guess
    cUIParams mParams;                                 // guess
    uint32 mUnknown74[12];                             // guess
    std::set<cGZPersistResourceKey> mKeys;             // guess
    uint32 mUnknownAc[21];                             // guess
    uint32 mAgeButton;                                 // guess
    uint32 mOutfitButton;                              // guess
    uint32 mPageButton;                                // guess
    int mCategory;                                     // guess
    int mAgeSelection;                                 // guess
    int mOutfitSelection;                              // guess
    int mPageSelection;                                // guess
    int mStatus;                                       // guess
    void* mTarget;                                    // guess
    uint32 mUnknown124[13];                            // guess
    int mAgeBase;                                      // guess
    int mOutfitBase;                                   // guess
    int mPageBase;                                     // guess
};

cTSWinProcCustomClothingDialog::cTSWinProcCustomClothingDialog() {}  // guess

cTSWinProcCustomClothingDialog::~cTSWinProcCustomClothingDialog() {}

bool cTSWinProcCustomClothingDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0xf3ea4f53:
        *out = static_cast<cITSWinProcCustomClothingDialog*>(this);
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

bool cTSWinProcCustomClothingDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return cRZWinProc4::DoWinProcMessage(window, message);
    return onBtnClickedID(window, message);
}

bool cTSWinProcCustomClothingDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        uint32 ids[3] = {0x10, 0x20, 0x30};
        for (uint32 i = 0; i < 3; i++) {
            cIGZWin* child = mWindow->FindChildByID(ids[i]);
            if (child) SetTipTarget(child, mWindow);
        }
        SelectCategory(0x1a);
        SelectCategory(0x1b);
        SelectCategory(0x1c);
        return true;
    }
    return false;
}

bool cTSWinProcCustomClothingDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mDescription = 0;
    mObject = 0;
    mKeys.clear();
    mParams.Reset();
    return true;
}

bool cTSWinProcCustomClothingDialog::OnOk() {
    if (mWindow) {
        ApplySelection();
        ReleaseManageExtra(mWindow, 1);
        mStatus = 2;
        return true;
    }
    return false;
}

bool cTSWinProcCustomClothingDialog::OnCancel() {
    if (mWindow) {
        ReleaseManageExtra(mWindow, 0);
        mStatus = 4;
        return true;
    }
    return false;
}

bool cTSWinProcCustomClothingDialog::SelectCategory(uint32 id) {
    bool result = false;
    switch (id) {
    case 0x1a:
        mCategory = 1;
        mAgeSelection = mAgeBase;
        mAgeButton = id;
        result = true;
        break;
    case 0x1b:
        mCategory = 2;
        mOutfitSelection = mOutfitBase;
        mOutfitButton = id;
        result = true;
        break;
    case 0x1c:
        mCategory = 3;
        mPageSelection = mPageBase;
        mPageButton = id;
        result = true;
        break;
    case 0x2a:
        mCategory = 1;
        mAgeSelection = mAgeBase + 1;
        mAgeButton = id;
        result = true;
        break;
    case 0x2b:
        mCategory = 2;
        mOutfitSelection = mOutfitBase + 1;
        mOutfitButton = id;
        result = true;
        break;
    case 0x2c:
        mCategory = 3;
        mPageSelection = mPageBase + 1;
        mPageButton = id;
        result = true;
        break;
    case 0x3a:
        mCategory = 1;
        mAgeSelection = mAgeBase + 2;
        mAgeButton = id;
        result = true;
        break;
    case 0x3b:
        mCategory = 2;
        mOutfitSelection = mOutfitBase + 2;
        mOutfitButton = id;
        result = true;
        break;
    case 0x3c:
        mCategory = 3;
        mPageSelection = mPageBase + 2;
        mPageButton = id;
        result = true;
        break;
    }
    return result;
}

bool cTSWinProcCustomClothingDialog::HasKey(const cGZPersistResourceKey& key) {
    std::set<cGZPersistResourceKey>::iterator it = mKeys.find(key);
    return it != mKeys.end();
}

void cTSWinProcCustomClothingDialog::Accept() {
    OnCancel();
    mStatus = 5;
}

const cRZString& cTSWinProcCustomClothingDialog::GetName() {
    static cRZString name;
    return name;
}

void cTSWinProcCustomClothingDialog::SetTarget(void* target) {
    mStatus = 0;
    mTarget = target;
}

cITSWinProcCustomClothingDialog* CreateTSWinProcCustomClothingDialog() {  // guess
    return new cTSWinProcCustomClothingDialog;
}
