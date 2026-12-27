// cTSWinProcDressEmployeeDialog: the dialog that picks an employee's work outfit.
#include <map>
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;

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
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void ZWin46();
    virtual void ZWin47();
    virtual void ZWin48();
    virtual void ZWin49();
    virtual void ZWin50();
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
    virtual void ZWin66();
    virtual void ZWin67();
    virtual void ZWin68();
    virtual void ZWin69();
    virtual void ZWin70();
    virtual void ZWin71();
    virtual void ZWin72();
    virtual void ZWin73();
    virtual void ZWin74();
    virtual void ZWin75();
    virtual void ZWin76();
    virtual void ZWin77();
    virtual void ZWin78();
    virtual void ZWin79();
    virtual void ZWin80();
    virtual void ZWin81();
    virtual void ZWin82();
    virtual void SetFlag(uint32 flag, int value);  // guess
    virtual void ZWin84();
    virtual void ZWin85();
    virtual void ZWin86();
    virtual void ZWin87();
    virtual void ZWin88();
    virtual void ZWin89();
    virtual void ZWin90();
    virtual void ZWin91();
    virtual void ZWin92();
    virtual void ZWin93();
    virtual void ZWin94();
    virtual void ZWin95();
    virtual void ZWin96();
    virtual void ZWin97();
    virtual void ZWin98();
    virtual void SetOwner(cIGZWin* owner);  // guess
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool Create(uint32 type, uint32 iid, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();
class cITSSimDescription;

class cUIParams {  // guess
public:
    bool Load(cIGZWin* window, uint32 id);  // guess
    void Reset();                           // guess
    uint32 mUnknown00[9];                   // guess
};

struct cGZPersistResourceKey {  // guess
    cGZPersistResourceKey() : mType(0), mGroup(0), mInstance(0), mInstanceHigh(0) {}
    uint32 mType;          // guess
    uint32 mGroup;         // guess
    uint32 mInstance;      // guess
    uint32 mInstanceHigh;  // guess
};

class cTSCASPage : public cIGZUnknown {  // guess
public:
    virtual void Page03();
    virtual void Page04();
    virtual void SetState(int state);  // guess
    virtual void Page06();
    virtual void Page07();
    virtual void Page08();
    virtual void Page09();
    virtual void Page10();
    virtual void Page11();
    virtual void Page12();
    virtual bool GetSelection(cGZPersistResourceKey& key);  // guess
    virtual void SetSelection(const cGZPersistResourceKey& key);  // guess
};

class cCASTabs {  // guess
public:
    int GetCount();                  // guess
    cTSCASPage* GetPage(int index);  // guess
    int GetSelected();               // guess
    uint32 GetButtonID(int index);   // guess
    void Clear();                    // guess
    uint32 mUnknown00[3];            // guess
};

class cCASComponents {  // guess
public:
    bool Init(cIGZWin* dialog);  // guess
    void Activate(cITSSimDescription* sim, uint32 flags, int a, int b);  // guess
    void Update();         // guess
    void Clear();          // guess
    uint32 mUnknown00[3];  // guess
};

class cCASSimEditor : public cIGZUnknown {  // guess
public:
    virtual void itor03();
    virtual void itor04();
    virtual void itor05();
    virtual void SetMode(int mode);  // guess
    virtual void itor07();
    virtual void itor08();
    virtual uint32 GetPreviewKey();  // guess
    virtual void itor10();
    virtual void ResetPreview();  // guess
    virtual void itor12();
    virtual void itor13();
    virtual void itor14();
    virtual void itor15();
    virtual void itor16();
    virtual void itor17();
    virtual void itor18();
    virtual void itor19();
    virtual void itor20();
    virtual void SetSim(cITSSimDescription* sim);  // guess
};

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void rson03();
    virtual void rson04();
    virtual void rson05();
    virtual void rson06();
    virtual void rson07();
    virtual void rson08();
    virtual void rson09();
    virtual void rson10();
    virtual void SetData(int index, uint32 value, int flag);  // guess
};

class cITSSimDescription : public cIGZUnknown {};  // guess
class cTSUIGroupInfo : public cIGZUnknown {
public:
    virtual cIGZWin* GetWindow();  // guess
};      // guess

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

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();           // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual bool OnOk();                      // guess
    virtual bool OnCancel();                  // guess
    void SetButtonState(uint32 id, bool state);  // guess

    cRZAutoRefCount<cIGZWin> mDialog;  // guess
};

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void Object03();
    virtual void Object04();
    virtual void Object05();
    virtual void Object06();
    virtual void Object07();
    virtual void Object08();
    virtual void Object09();
    virtual void Object10();
    virtual void Object11();
    virtual void Object12();
    virtual void Object13();
    virtual void Object14();
    virtual void Object15();
    virtual void Object16();
    virtual void Object17();
    virtual void Object18();
    virtual void Object19();
    virtual void SetValue(int index, uint16 value);  // guess
};

class cITSObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void SetObject(cITSObject* object, uint32 flags);  // guess
    virtual void Dialog07();
    virtual void Dialog08();
    virtual void Dialog09();
    virtual void Dialog10();
    virtual void Dialog11();
    virtual cITSObject* GetTheObject();  // guess
};

class cTSWinProcBaseObjectDialog : public cTSWinProcBaseDialog, public cITSObjectDialog {
public:
    cTSWinProcBaseObjectDialog();
    virtual ~cTSWinProcBaseObjectDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool OnOk();      // guess
    virtual bool OnCancel();  // guess
    virtual bool Show();      // guess
    virtual void SetObject(cITSObject* object, uint32 flags);  // guess

    uint32 mUnknown10;  // guess
    uint32 mStatus;     // guess
    uint32 mUnknown18;  // guess
    cITSObject* mObject;  // guess
};

class cITSWinProcDressEmployeeDialog : public cIGZUnknown {  // guess
public:
    virtual cITSObjectDialog* AsITSObjectDialog() = 0;  // guess
};

class cTSWinProcDressEmployeeDialog : public cTSWinProcBaseObjectDialog, public cITSWinProcDressEmployeeDialog {
public:
    enum eComponentIndex {  // guess
        kComponent0,        // guess
        kComponent1,        // guess
        kComponent2         // guess
    };

    cTSWinProcDressEmployeeDialog();
    virtual ~cTSWinProcDressEmployeeDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();                // guess
    virtual bool OnOk();                           // guess
    virtual cITSObjectDialog* AsITSObjectDialog();  // guess

    virtual void SetObject(cITSObject* object, uint32 flags);  // guess
    void LoadEmployee();  // guess
    void LoadOutfits();  // guess
    bool OnPrevious();  // guess
    bool OnNext();  // guess
    bool OnReset();  // guess
    bool InitCASComponents();                            // guess
    bool AttachCategoryTabs();                           // guess
    bool AttachCASComponents();                          // guess
    void AttachSimEditor();                              // guess
    void AttachSimViewWin();                             // guess
    void UpdateControls();                               // guess
    void UpdatePreview(uint32 key);                      // guess
    bool SaveSimBin();                                   // guess
    void ActivateCASComponent(eComponentIndex index);    // guess
    bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess

    cWinPtr<cCASSimEditor> mSimEditor;      // guess
    cCASTabs mTabs;                                 // guess
    cWinPtr<cTSUIGroupInfo> mGroup34;               // guess
    cCASComponents mComponents;                     // guess
    cWinPtr<cITSPerson> mPerson;                    // guess
    cRZAutoRefCount<cITSSimDescription> mDescription;  // guess
    uint32 mUnknown4c;                              // guess
    std::map<uint32, uint32> mOutfits;              // guess
    cRZAutoRefCount<cTSUIGroupInfo> mGroup58;       // guess
    uint32 mUnknown5c;                              // guess
    cUIParams mParams;                              // guess
    uint32 mUnknown84;  // guess
    cGZPersistResourceKey mOutfitKey;               // guess
    uint32 mUnknown98;  // guess
};

cTSWinProcDressEmployeeDialog::~cTSWinProcDressEmployeeDialog() {}

bool cTSWinProcDressEmployeeDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    default:
        return cTSWinProcBaseObjectDialog::QueryInterface(id, out);
    case 0x107f4389:
        *out = static_cast<cITSWinProcDressEmployeeDialog*>(this);
        break;
    case 0x797ea13:
        *out = static_cast<cITSObjectDialog*>(this);
        break;
    }
    AddRef();
    return true;
}

bool cTSWinProcDressEmployeeDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType == 0x1c) {
        mComponents.Update();
        for (int i = 0; i < mTabs.GetCount(); i++) mTabs.GetPage(i)->SetState(1);
        if (mSimEditor) {
            uint32 key = mSimEditor->GetPreviewKey();
            if (key) {
                UpdatePreview(key);
                mSimEditor->ResetPreview();
            }
        }
        return false;
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcDressEmployeeDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcBaseDialog::onAttach(window, message)) return false;
    mDialog->SetFlag(0x2000, 1);
    mParams.Load(mDialog, 0x1089dbfc);
    InitCASComponents();
    AttachCategoryTabs();
    AttachCASComponents();
    AttachSimEditor();
    AttachSimViewWin();
    UpdateControls();
    return true;
}

bool cTSWinProcDressEmployeeDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mSimEditor = 0;
    mGroup34 = 0;
    mPerson = 0;
    mDescription = 0;
    mGroup58 = 0;
    mComponents.Clear();
    mTabs.Clear();
    mOutfits.clear();
    mParams.Reset();
    return cTSWinProcBaseDialog::onDetach(window, message);
}

bool cTSWinProcDressEmployeeDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x30873211:
        if (mTabs.GetButtonID(0) == message.mData2) {
            ActivateCASComponent(kComponent0);
            return true;
        }
        if (mTabs.GetButtonID(2) == message.mData2) {
            ActivateCASComponent(kComponent2);
            return true;
        }
        break;
    case 0x287259f6:
        return onBtnClickedID(window, message);
    }
    return cTSWinProcBaseDialog::onCommand(window, message);
}

uint32 cTSWinProcDressEmployeeDialog::GetUIScriptID() {
    return 0xabba6500;
}

bool cTSWinProcDressEmployeeDialog::OnOk() {
    uint32 outfit = 0;
    if (!mTabs.GetSelected()) {
        cGZPersistResourceKey key;
        if (mTabs.GetPage(0)->GetSelection(key)) outfit = key.mInstance;
    } else {
        SaveSimBin();
        outfit = mOutfitKey.mInstance;
    }
    if (outfit) mPerson->SetData(0x69, outfit, 1);
    return cTSWinProcBaseObjectDialog::OnOk();
}

cITSObjectDialog* cTSWinProcDressEmployeeDialog::AsITSObjectDialog() {
    return this;
}

bool cTSWinProcDressEmployeeDialog::AttachCASComponents() {
    if (!mSimEditor) {
        GetResourceFactory()->Create(0xaceca13c, 0x4bb92320, mSimEditor.AsPPVoid());
        mSimEditor->SetSim(mDescription);
        mSimEditor->SetMode(0x26);
    }
    return true;
}

bool cTSWinProcDressEmployeeDialog::InitCASComponents() {
    if (mPerson && mDialog && mComponents.Init(mDialog)) {
        mComponents.Activate(mDescription, 0x400, 0, 0);
        return true;
    }
    return false;
}

bool cTSWinProcDressEmployeeDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (!window) return false;
    switch (message.mData2) {
    case 0xa000: return OnOk();
    case 0xa001: return OnCancel();
    case 0xa002: return OnPrevious();
    case 0xa003: return OnNext();
    case 0xa004: return OnReset();
    case 0x200000a:
        ActivateCASComponent(kComponent1);
        return true;
    }
    return false;
}

bool cTSWinProcDressEmployeeDialog::AttachCategoryTabs() {
    if (!mDialog->GetChildAs(0x200000a, 0x8810, mGroup34.AsPPVoid())) return false;
    mGroup34->GetWindow()->SetOwner(mDialog);
    return true;
}

bool cTSWinProcDressEmployeeDialog::OnPrevious() {
    if (SaveSimBin()) mTabs.GetPage(0)->SetSelection(mOutfitKey);
    UpdateControls();
    return true;
}

uint32 GetOutfitGroup();  // guess

void cTSWinProcDressEmployeeDialog::SetObject(cITSObject* object, uint32 flags) {
    cTSWinProcBaseObjectDialog::SetObject(object, flags);
    cITSObject* current = mObject;
    if (current) {
        mOutfitKey.mType = 0xac598eac;
        mOutfitKey.mGroup = GetOutfitGroup();
        mOutfitKey.mInstance = 0;
        mOutfitKey.mInstanceHigh = 0xb0858c5f;
        current->QueryInterface(0x5a69d3d5, mPerson.AsPPVoid());
        LoadEmployee();
        LoadOutfits();
    }
}
