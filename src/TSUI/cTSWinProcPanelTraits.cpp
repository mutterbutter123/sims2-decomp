// cTSWinProcPanelTraits: the personality traits sub-panel of the control panel.
#include <map>
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cIGZMessage2.h"
#include "cWinPtr.h"
#include "cIGZWin.h"
#include "cRZRect.h"

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(cIGZWin* window, cGZMessage& message);      // guess
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);  // guess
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
    virtual bool onBtnClickedID(cIGZWin* window, cGZMessage& message);  // guess
    uint32 mRefCount;
};

class cITSWinProcUCPSubPanel : public cIGZUnknown {  // guess
public:
    virtual void Panel03();
    virtual void RefreshPanel();  // guess
    virtual void Panel05();
    virtual void Panel06();
    virtual void SetVisible(bool visible);  // guess
    virtual bool IsShown();  // guess
    virtual void OnVisibilityChanged(bool visible);  // guess
    virtual void SetExpanded(bool expanded);  // guess
    virtual void Panel11();
    virtual void Panel12();
    virtual void Panel13();
    virtual void Panel14();
    virtual cIGZWin* GetWin();  // guess
};

class cTSWinProcUCPSubPanel : public cRZWinProc4, public cITSWinProcUCPSubPanel {  // guess
public:
    cTSWinProcUCPSubPanel();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual void SetVisible(bool visible);
    uint32 mUnknown0c[2];  // guess
};

class cIGZMessage2;

class cTSSimulator;
class cTerrainMessageRegistration {
public:
    cTerrainMessageRegistration();  // guess
    ~cTerrainMessageRegistration();  // guess
    void Attach(cIGZMessageTarget2* target, int flags);
    void RemoveAll(cIGZMessageTarget2* target, int flags);
    void NeedsNotification(uint32 id);  // guess
    uint32 mData[2];
};

class cUIDragHelperBase {  // guess
public:
    cUIDragHelperBase();  // guess
    virtual void Attach(int flags, cIGZWin* window);  // guess
    virtual void Detach(int flags, cIGZWin* window);  // guess
    std::map<short, short> mMap;                      // guess
};

class cUIDragHelper : public cUIDragHelperBase {  // guess
public:
    virtual void Attach(int flags, cIGZWin* window);  // guess
    virtual void Detach(int flags, cIGZWin* window);  // guess
    void ListenForWindowMessage(uint32 id);           // guess
};

class cITSSimObject {  // guess
public:
    virtual void Object00();
    virtual void Object01();
    virtual void Object02();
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
    virtual void Object20();
    virtual void Object21();
    virtual void Object22();
    virtual void Object23();
    virtual void Object24();
    virtual void Object25();
    virtual void Object26();
    virtual void Object27();
    virtual void Object28();
    virtual void Object29();
    virtual void Object30();
    virtual void Object31();
    virtual void Object32();
    virtual void Object33();
    virtual void Object34();
    virtual void Object35();
    virtual void Object36();
    virtual void Object37();
    virtual void Object38();
    virtual void Object39();
    virtual void Object40();
    virtual void Object41();
    virtual void Object42();
    virtual void Object43();
    virtual void Object44();
    virtual void Object45();
    virtual void Object46();
    virtual short GetID();  // guess
};

class cITSPerson;

class cITSSelectedPerson : public cIGZUnknown {  // guess
public:
    virtual void Sel03();
    virtual void Sel04();
    virtual void Sel05();
    virtual void Sel06();
    virtual void Sel07();
    virtual void Sel08();
    virtual cITSPerson* GetSelectedPerson();  // guess
};

class cIGZSimManager : public cIGZUnknown {  // guess
public:
    virtual void Sim03();
    virtual void Sim04();
    virtual void Sim05();
    virtual void Sim06();
    virtual void Sim07();
    virtual void Sim08();
    virtual void Sim09();
    virtual void Sim10();
    virtual void Sim11();
    virtual void Sim12();
    virtual void Sim13();
    virtual void Sim14();
    virtual cITSSelectedPerson* GetSelectedPersonSource();  // guess
};

cIGZSimManager* GetSimManager();

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual cITSSimObject* GetSimObject();  // guess
    virtual void Person09();
    virtual short GetParam(uint32 id, int flags);  // guess
};

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
    virtual void Message05();
    virtual void Message06();
    virtual void Message07();
    virtual bool GetFlag();  // guess
    virtual long GetData();  // guess
};

class cITSAnimation {  // guess
public:
    virtual void Animation00();
    virtual void Animation01();
    virtual void Animation02();
    virtual bool Init();  // guess
    virtual void Stop();  // guess
    virtual void Hide();  // guess
    virtual void Show();  // guess
    virtual void Animation07();
    virtual void Animation08();
    virtual void SetParent(cIGZWin* parent);  // guess
    virtual void SetArea(const cRZRect& area);  // guess
};

class cITSAnimationOwner : public cIGZUnknown {  // guess
public:
    virtual cITSAnimation* GetAnimation();  // guess
    virtual void SetPerson(cITSPerson* person);  // guess
};

// The two sign widgets UpdateSign finds under children 0x1006 and 0x1007.
// Their vtable layouts are guessed from the calls UpdateSign makes.
class cITSWinProcSign1 : public cIGZUnknown {  // guess
public:
    virtual void Sign1_03();  // guess
    virtual void SetSign(int value);  // guess
};

class cITSWinProcSign2 : public cIGZUnknown {  // guess
public:
    virtual void Sign2_03();  // guess
    virtual void Sign2_04();  // guess
    virtual void Sign2_05();  // guess
    virtual void Sign2_06();  // guess
    virtual void Sign2_07();  // guess
    virtual void Sign2_08();  // guess
    virtual void Sign2_09();  // guess
    virtual void Sign2_10();  // guess
    virtual void Sign2_11();  // guess
    virtual void Sign2_12();  // guess
    virtual void Sign2_13();  // guess
    virtual void Sign2_14();  // guess
    virtual void Sign2_15();  // guess
    virtual void Sign2_16();  // guess
    virtual void Sign2_17();  // guess
    virtual void Sign2_18();  // guess
    virtual void Sign2_19();  // guess
    virtual void Sign2_20();  // guess
    virtual void Sign2_21();  // guess
    virtual void Sign2_22();  // guess
    virtual void Sign2_23();  // guess
    virtual void Sign2_24();  // guess
    virtual void Sign2_25();  // guess
    virtual void Sign2_26();  // guess
    virtual void Sign2_27();  // guess
    virtual void Sign2_28();  // guess
    virtual void Sign2_29();  // guess
    virtual void Sign2_30();  // guess
    virtual void Sign2_31();  // guess
    virtual void Sign2_32();  // guess
    virtual void Sign2_33();  // guess
    virtual void Sign2_34();  // guess
    virtual void SetSign2(int value);  // guess
};

// The biography popup; its cITSAnimationOwner base sits at offset 0x90,
// which is why ShowBiography adjusts the new'd pointer by 0x90. The
// constructor is declared but not defined here: the game's code provides it.
class cTSWinProcPopupStub : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mPopupData[0x8c];  // guess
};

class cTSWinProcSimBioPopup : public cTSWinProcPopupStub, public cITSAnimationOwner {  // guess
public:
    cTSWinProcSimBioPopup();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cITSAnimation* GetAnimation();  // guess
    virtual void SetPerson(cITSPerson* person);  // guess
    uint32 mUnknown94[3];  // guess
};

// Holds one reference for as long as it lives.
template <class T>
class cRefLocal {  // guess
public:
    cRefLocal(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefLocal() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSCatalogOwner;
bool CheckOwnerTree(cITSCatalogOwner* owner);  // guess

class cTSTraitButtons {  // guess
public:
    cTSTraitButtons();  // guess
    ~cTSTraitButtons();  // guess
    virtual void Buttons00();
    void Init(cIGZWin* window, uint32 id);  // guess
    void Clear();                           // guess
    void ShowTraits(cITSPerson* person);    // guess
    char mData[0x14];                       // guess
};

// One element of the trait-bar array in cTSTraitBars; its constructor and
// destructor live in the game's code (0xa065c5b4 / 0xa065c6ec).
class cTSTraitBar {  // guess
public:
    cTSTraitBar();   // guess
    ~cTSTraitBar();  // guess
    char mData[0x24];  // guess
};

class cTSTraitBars {  // guess
public:
    void Init();  // guess
    int GetSign1(short value);  // guess
    int GetSign2(short value);  // guess
    cTSTraitBar mBars[13];    // guess
};

class cITSWinProcPanelTraits : public cIGZUnknown {};  // guess

class cTSWinProcPanelTraits : public cTSWinProcUCPSubPanel,
                              public cITSWinProcPanelTraits,
                              public cIGZMessageTarget2 {
public:
    cTSWinProcPanelTraits();
    virtual ~cTSWinProcPanelTraits();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual void RefreshPanel();
    virtual bool DoMessage(cIGZMessage2* message);

    cUIDragHelper mDragHelper;                      // guess
    cTerrainMessageRegistration mRegistration;      // guess
    cTSTraitButtons mButtons;                       // guess
    cWinPtr<cITSPerson> mPerson;                    // guess
    cRZAutoRefCount<cITSAnimationOwner> mBioPopup;  // guess
    cTSTraitBars mTraitBars;                        // guess

    void HideBiography();  // guess
    void ShowBiography();  // guess
    void ShowTraits();     // guess
    void UpdateSign();     // guess
    bool UpdateTraits();   // guess
};

cTSWinProcPanelTraits::cTSWinProcPanelTraits() {
    mDragHelper.ListenForWindowMessage(0x114a895b);
    mRegistration.NeedsNotification(0x82);
}

cTSWinProcPanelTraits::~cTSWinProcPanelTraits() {}

bool cTSWinProcPanelTraits::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x114a8768:
        *out = static_cast<cITSWinProcPanelTraits*>(this);
        break;
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        break;
    default:
        return cTSWinProcUCPSubPanel::QueryInterface(id, out);
    }
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcPanelTraits::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (CheckOwnerTree((cITSCatalogOwner*)window) && message.mType == 0x114a895b) {
        // The game refreshes the trait buttons here, it does not hide the biography popup.
        ShowTraits();
        return true;
    }
    return cTSWinProcUCPSubPanel::DoWinProcMessage(window, message);
}

bool cTSWinProcPanelTraits::Init(cIGZWin* window, cGZMessage& message) {
    if (cTSWinProcUCPSubPanel::Init(window, message) && GetWin()) {
        mDragHelper.Attach(0, window);
        mRegistration.Attach(this, 0);
        mButtons.Init(GetWin(), 0x1000);
        mTraitBars.Init();
        return true;
    }
    return false;
}

bool cTSWinProcPanelTraits::Shutdown(cIGZWin* window, cGZMessage& message) {
    mPerson = 0;
    mButtons.Clear();
    if (mBioPopup) {
        mBioPopup->GetAnimation()->Stop();
        mBioPopup = 0;
    }
    mDragHelper.Detach(0, window);
    mRegistration.RemoveAll(this, 0);
    return cTSWinProcUCPSubPanel::Shutdown(window, message);
}

bool cTSWinProcPanelTraits::onCommand(cIGZWin* window, cGZMessage& message) {
    if (message.mData1 == 0x287259f6 && message.mData2 == 0x100d) {
        ShowBiography();
        return true;
    }
    return false;
}

void cTSWinProcPanelTraits::RefreshPanel() {
    UpdateTraits();
}

bool cTSWinProcPanelTraits::DoMessage(cIGZMessage2* message) {
    if (!CheckOwnerTree((cITSCatalogOwner*)GetWin()) || !message) return false;
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (!message->QueryInterface(0x65297976, (void**)standard.AsPPObj())) return false;
    if (standard->GetType() != 0x82) return false;
    if (mPerson && mPerson->GetSimObject()->GetID() == standard->GetData()) mPerson = 0;
    return true;
}

void cTSWinProcPanelTraits::HideBiography() {
    if (mBioPopup) mBioPopup->GetAnimation()->Hide();
}

// The existing symbol name is a guess. This opens the biography popup.
// Not matching yet
void cTSWinProcPanelTraits::ShowBiography() {
    if (!GetWin() || !mPerson) return;
    if (!mBioPopup) {
        mBioPopup = new cTSWinProcSimBioPopup;
        if (mBioPopup && !mBioPopup->GetAnimation()->Init())
            mBioPopup = 0;
    }
    if (!mBioPopup) return;
    cRefLocal<cIGZWin> button(GetWin()->GetChildByID(0x100d));
    if (button) mBioPopup->GetAnimation()->SetArea(button->GetScreenArea());
    mBioPopup->SetPerson(mPerson);
    mBioPopup->GetAnimation()->SetParent(GetWin());
    mBioPopup->GetAnimation()->Show();
}

// The existing symbol name is a guess. This updates the sign bars of the selected sim.
// Not matching yet
void cTSWinProcPanelTraits::UpdateSign() {
    if (!GetWin() || !mPerson) return;
    short value = mPerson->GetParam(0x46, 1);
    cRZAutoRefCount<cITSWinProcSign1> bar1;
    if (GetWin()->GetChildAs(0x1006, 0xc12cea13, (void**)bar1.AsPPObj())) {
        bar1->SetSign(mTraitBars.GetSign1(value));
    }
    cRZAutoRefCount<cITSWinProcSign2> bar2;
    if (GetWin()->GetChildAs(0x1007, 0x8810, (void**)bar2.AsPPObj())) {
        bar2->SetSign2(mTraitBars.GetSign2(value));
    }
}

bool cTSWinProcPanelTraits::UpdateTraits() {
    cIGZSimManager* manager = GetSimManager();
    if (manager) {
        cITSSelectedPerson* selected = manager->GetSelectedPersonSource();
        if (selected) mPerson = selected->GetSelectedPerson();
    }
    ShowTraits();
    UpdateSign();
    HideBiography();
    return true;
}