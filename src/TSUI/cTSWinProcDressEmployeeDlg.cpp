// cTSWinProcDressEmployeeDialog: the dialog that picks an employee's work outfit.
#include <map>
#include <vector>
#include "cRZAutoRefCount.h"

// The engine's allocator for standard containers.
template <class T>
class cRZAllocator {  // guess
public:
    typedef T value_type;
    T* allocate(size_t count);
    void deallocate(T* ptr, size_t);
};

namespace nTSCASCore {
class CASItem {  // guess
public:
    ~CASItem();  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown00[9];  // guess
    uint32 mUnknown24;  // guess
};
}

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

class cITSCursor : public cIGZUnknown {  // guess
public:
    virtual void Cursor03();  // guess
    virtual void Cursor04();  // guess
    virtual void SetActive(bool active);  // guess
};

class cITSCursorManager : public cIGZUnknown {  // guess
public:
    virtual void CursorManager03();  // guess
    virtual void CursorManager04();  // guess
    virtual void CursorManager05();  // guess
    virtual void CursorManager06();  // guess
    virtual void CursorManager07();  // guess
    virtual void CursorManager08();  // guess
    virtual cITSCursor* SetCursor(int id);  // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void WinMgr04();  // guess
    virtual void WinMgr05();  // guess
    virtual void WinMgr06();  // guess
    virtual void WinMgr07();  // guess
    virtual void WinMgr08();  // guess
    virtual void WinMgr09();  // guess
    virtual void WinMgr10();  // guess
    virtual void WinMgr11();  // guess
    virtual void WinMgr12();  // guess
    virtual void WinMgr13();  // guess
    virtual void WinMgr14();  // guess
    virtual void WinMgr15();  // guess
    virtual void WinMgr16();  // guess
    virtual void WinMgr17();  // guess
    virtual void WinMgr18();  // guess
    virtual void WinMgr19();  // guess
    virtual void WinMgr20();  // guess
    virtual void WinMgr21();  // guess
    virtual void WinMgr22();  // guess
    virtual void WinMgr23();  // guess
    virtual void WinMgr24();  // guess
    virtual void WinMgr25();  // guess
    virtual void WinMgr26();  // guess
    virtual void WinMgr27();  // guess
    virtual void WinMgr28();  // guess
    virtual void WinMgr29();  // guess
    virtual void WinMgr30();  // guess
    virtual void WinMgr31();  // guess
    virtual void WinMgr32();  // guess
    virtual cITSCursorManager* GetCursorManager();  // guess
};

class cWinMgrRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* mPtr;  // guess
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool Create(uint32 type, uint32 iid, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();
bool UpdateThumbnailButton(cIGZWin* window, uint32 id, bool value, bool refresh);  // guess
bool SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);                   // guess
bool SetWindowVisible(cIGZWin* window, uint32 id, bool visible);                   // guess
class cITSSimDescription;

class cUIParams {  // guess
public:
    ~cUIParams();  // guess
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

class cITSStateRegistryOwner {  // guess
public:
    virtual void Registry00(); virtual void Registry01(); virtual void Registry02(); virtual void Registry03();  // guess
    virtual void Registry04(); virtual void Registry05(); virtual void Registry06(); virtual void Registry07();  // guess
    virtual void Registry08(); virtual void Registry09(); virtual void Registry10(); virtual void Registry11();  // guess
    virtual void Registry12(); virtual void Registry13(); virtual void Registry14(); virtual void Registry15();  // guess
    virtual void Registry16(); virtual void Registry17(); virtual void Registry18(); virtual void Registry19();  // guess
    virtual void Registry20(); virtual void Registry21(); virtual void Registry22(); virtual void Registry23();  // guess
    virtual void Registry24(); virtual void Registry25(); virtual void Registry26(); virtual void Registry27();  // guess
    virtual void Registry28(); virtual void Registry29(); virtual void Registry30(); virtual void Registry31();  // guess
    virtual void Registry32(); virtual void Registry33();  // guess
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 iid, void** out);  // guess
};
cITSStateRegistryOwner* GetStateRegistry();  // guess

// Resource collection, IID 0x6c4f3599.  // guess
class cITSResourceCollection : public cIGZUnknown {  // guess
public:
    virtual cGZPersistResourceKey GetKey();  // guess
    virtual void Unknown04(const cGZPersistResourceKey& key);  // guess
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual uint32 GetCollectionType(uint32 value);  // guess
    virtual void Unknown13(uint32 value);    // guess
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25(uint32 value);
    virtual void Unknown26(uint32 value);    // guess
};

class cITSCollectionManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();  // guess
    virtual void Manager04();  // guess
    virtual void Manager05();  // guess
    virtual void Manager06();  // guess
    virtual void Manager07();  // guess
    virtual bool Manager08(cITSResourceCollection* bin, cIGZUnknown* resource);  // guess
};
cITSCollectionManager* GetCollectionManager();  // guess

class cTSCASPage : public cIGZUnknown {  // guess
public:
    virtual void Page03();
    virtual void Page04();
    virtual void SetState(int state);  // guess
    virtual void Page06();
    virtual void Page07();
    virtual void Page08(int value);  // guess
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
    void Select(int index);          // guess
    void Clear();                    // guess
    std::vector<cRZAutoRefCount<cIGZUnknown> > mUnknown00;  // guess
};

class cCASComponents {  // guess
public:
    ~cCASComponents();  // guess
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

class cITSSimDescription : public cIGZUnknown {  // guess
public:
    virtual void Description03(); virtual void Description04(); virtual void Description05(); virtual void Description06();
    virtual void Description07(); virtual void Description08(); virtual void Description09(); virtual void Description10();
    virtual void Description11(); virtual void Description12(); virtual void Description13(); virtual void Description14();
    virtual void Description15(); virtual void Description16(); virtual void Description17(); virtual void Description18();
    virtual void Description19(); virtual void Description20(); virtual void Description21();  // guess
    virtual uint32 Description22();  // guess
    virtual uint32 Description23();  // guess
    virtual uint32 Description24(uint32 a, uint32 b, uint32 c);  // guess
    virtual void Description25(); virtual void Description26(); virtual void Description27(); virtual void Description28();
    virtual void Description29(); virtual void Description30(); virtual void Description31(); virtual void Description32();
    virtual void Description33(); virtual void Description34(); virtual void Description35(); virtual void Description36();
    virtual void Description37(); virtual void Description38(); virtual void Description39(); virtual void Description40();
    virtual uint32 GetOutfit();  // guess
    virtual void Description42(); virtual void Description43(); virtual void Description44(); virtual void Description45();
    virtual void Description46(); virtual void Description47(); virtual void Description48(); virtual void Description49();
    virtual void Description50(); virtual void Description51(); virtual void Description52(); virtual void Description53();
    virtual void Description54(); virtual void Description55(); virtual void Description56(); virtual void Description57();
    virtual void Description58(); virtual void Description59(); virtual void Description60(); virtual void Description61();
    virtual void Description62(); virtual void Description63(); virtual void Description64(); virtual void Description65();
    virtual void Description66(); virtual void Description67(); virtual void Description68(); virtual void Description69();
    virtual void Description70(); virtual void Description71(); virtual void Description72(); virtual void Description73();
    virtual void Description74(); virtual void Description75();
    virtual void SetOutfit(uint32 value, uint32 flags, int b, int c);  // guess
};
class cTSUIGroupInfo : public cIGZUnknown {
public:
    virtual cIGZWin* GetWindow();  // guess
    virtual void Group04();  // guess
    virtual void Group05();  // guess
    virtual void Group06();  // guess
    virtual void Group07();  // guess
    virtual void Group08();  // guess
    virtual bool SetChecked(bool checked);  // guess
};

class cITSSettings : public cIGZUnknown {  // guess
public:
    virtual void Settings03();  // guess
    virtual void Settings04();  // guess
    virtual void Settings05();  // guess
    virtual void Settings06();  // guess
    virtual void Settings07();  // guess
    virtual void Settings08();  // guess
    virtual void Settings09();  // guess
    virtual void Settings10();  // guess
    virtual void Settings11();  // guess
    virtual void Settings12();  // guess
    virtual void Settings13();  // guess
    virtual void Settings14();  // guess
    virtual void Settings15();  // guess
    virtual void Settings16();  // guess
    virtual void Settings17();  // guess
    virtual void Settings18();  // guess
    virtual void Settings19();  // guess
    virtual void Settings20();  // guess
    virtual void Settings21();  // guess
    virtual void Settings22();  // guess
    virtual void Settings23();  // guess
    virtual void Settings24();  // guess
    virtual bool Settings25(cITSResourceCollection* group,
                            std::vector<nTSCASCore::CASItem, cRZAllocator<nTSCASCore::CASItem> >& items,
                            uint32 a, uint32 b, uint32 c);  // guess
};

cITSSettings* GetSettings();  // guess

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
    virtual ~cTSWinProcDressEmployeeDialog() throw();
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
    void CommitOutfits();  // guess
    bool FindBin();  // guess
    cGZPersistResourceKey BinKey();  // guess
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
    bool IsChanged();                                    // guess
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
    cWinPtr<cITSResourceCollection> mGroup58;       // guess
    bool mIsBinFiled;                               // guess: +0x5c
    cUIParams mParams;                              // guess
    bool mUnknown84;  // guess
    cGZPersistResourceKey mOutfitKey;               // guess
    bool mUnknown98;  // guess
};

cTSWinProcDressEmployeeDialog::~cTSWinProcDressEmployeeDialog() throw() {}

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

void cTSWinProcDressEmployeeDialog::ActivateCASComponent(eComponentIndex index) {
    cITSCursorManager* cursorManager = cWinMgrRef().mPtr->GetCursorManager();
    cursorManager->SetCursor(0xf)->SetActive(true);
    mTabs.Select(index);
    UpdateControls();
    cursorManager->SetCursor(1)->SetActive(true);
}

void cTSWinProcDressEmployeeDialog::UpdateControls() {
    int selected = mTabs.GetSelected();
    UpdateThumbnailButton(mDialog, 0x10000, selected != 0, 1);
    UpdateThumbnailButton(mDialog, 0x20000, selected == 0, 1);
    UpdateThumbnailButton(mDialog, 0x2cedf326, selected == 1, 1);
    UpdateThumbnailButton(mDialog, 0x3086de9b, selected == 2, 1);
    UpdateThumbnailButton(mDialog, 0xa002, selected != 0, 1);
    SetButtonEnabled(mDialog, 0xa004, selected == 0);
    SetButtonEnabled(mDialog, 0xa003, selected != 0);
    SetWindowVisible(mDialog.mPtr, 0xa002, IsChanged());
    SetWindowVisible(mDialog.mPtr, 0xa000, IsChanged() || !mOutfits.empty());
    mGroup34->SetChecked(selected == 1);
}

void cTSWinProcDressEmployeeDialog::UpdatePreview(uint32 key) {
    if (mTabs.GetSelected() == 0 && key == (uint32)-1) {
        mTabs.GetPage(0)->Page08(-1);
    } else {
        uint32 value = mDescription->GetOutfit();
        int extra = 0;
        switch (key) {
        case 0x20:
            extra = 1;
            value = 1;
            mUnknown4c |= 4;
            break;
        case 0x200:
            mUnknown4c |= 0x20;
            extra = 0x1c;
            break;
        }
        mDescription->SetOutfit(value, 0x400, 1, extra);
        mComponents.Activate(mDescription, 0x400, 0, 0);
    }
    mUnknown98 = true;
    UpdateControls();
}

void cTSWinProcDressEmployeeDialog::AttachSimViewWin() {
    if (mUnknown84) return;
    bool ok = false;
    if (mGroup58 && mDescription) {
        cITSSettings* settings = GetSettings();
        std::vector<nTSCASCore::CASItem, cRZAllocator<nTSCASCore::CASItem> > items;
        ok = settings->Settings25(mGroup58, items, mDescription->Description22(),
                                  mDescription->Description23(),
                                  mDescription->Description24(0, 0, 1));
    }
    ActivateCASComponent(ok ? kComponent0 : kComponent1);
    mUnknown84 = true;
}

uint32 GetOutfitGroup();  // guess

void cTSWinProcDressEmployeeDialog::LoadOutfits() {
    if (mGroup58) return;
    if (FindBin()) return;
    cITSResourceFactory* factory = GetResourceFactory();
    factory->Create(0x6c4f359d, 0x6c4f3599, mGroup58.AsPPVoid());
    mGroup58->Unknown04(BinKey());
    mGroup58->GetCollectionType(1);
    mGroup58->Unknown25(0x1d);
    CommitOutfits();
}

cGZPersistResourceKey cTSWinProcDressEmployeeDialog::BinKey() {
    cGZPersistResourceKey key = mOutfitKey;
    key.mType = 0x6c4f359d;
    key.mInstance = 0xb08ef162;
    return key;
}

void cTSWinProcDressEmployeeDialog::CommitOutfits() {
    if (mIsBinFiled) return;
    cWinPtr<cIGZUnknown> resource;  // guess
    GetStateRegistry()->GetResource(BinKey(), 0x656b8f0c, resource.AsPPVoid());
    mIsBinFiled = GetCollectionManager()->Manager08(mGroup58, resource);
}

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
