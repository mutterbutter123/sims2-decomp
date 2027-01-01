// cTSWinProcPanelTraits: the personality traits sub-panel of the control panel.
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cIGZMessage2.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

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
    void Attach(cIGZMessageTarget2* target, int flags);
    void RemoveAll(cIGZMessageTarget2* target, int flags);
    uint32 mData[2];
};

class cUIDragHelper {  // guess
public:
    virtual void Attach(int flags, cIGZWin* window);  // guess
    virtual void Detach(int flags, cIGZWin* window);  // guess
    uint32 mData[2];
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

class cITSPanelPopupWindow {  // guess
public:
    virtual void Popup00();
    virtual void Popup01();
    virtual void Popup02();
    virtual void Popup03();
    virtual void Close();  // guess
};

class cITSPanelPopup : public cIGZUnknown {  // guess
public:
    virtual cITSPanelPopupWindow* GetWindow();  // guess
};

class cITSCatalogOwner;
bool CheckOwnerTree(cITSCatalogOwner* owner);  // guess

class cTSTraitButtons {  // guess
public:
    virtual void Buttons00();
    void Init(cIGZWin* window, uint32 id);  // guess
    void Clear();                           // guess
    char mData[0x14];                       // guess
};

class cTSTraitBars {  // guess
public:
    void Init();  // guess
    char mData[0x1d4];  // guess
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

    cUIDragHelper mDragHelper;                  // guess
    cTerrainMessageRegistration mRegistration;  // guess
    cTSTraitButtons mButtons;             // guess
    cWinPtr<cITSPerson> mPerson;                // guess
    cRZAutoRefCount<cITSPanelPopup> mBioPopup;  // guess
    cTSTraitBars mTraitBars;                    // guess

    void HideBioPopup();   // guess
    void ShowBioPopup();   // guess
    void HideBiography();  // guess
    void UpdateSign();     // guess
    bool UpdateTraits();   // guess
};

cTSWinProcPanelTraits::cTSWinProcPanelTraits() {}  // guess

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
        HideBioPopup();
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
        mBioPopup->GetWindow()->Close();
        mBioPopup = 0;
    }
    mDragHelper.Detach(0, window);
    mRegistration.RemoveAll(this, 0);
    return cTSWinProcUCPSubPanel::Shutdown(window, message);
}

bool cTSWinProcPanelTraits::onCommand(cIGZWin* window, cGZMessage& message) {
    if (message.mData1 == 0x287259f6 && message.mData2 == 0x100d) {
        ShowBioPopup();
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

bool cTSWinProcPanelTraits::UpdateTraits() {
    cIGZSimManager* manager = GetSimManager();
    if (manager) {
        cITSSelectedPerson* selected = manager->GetSelectedPersonSource();
        if (selected) mPerson = selected->GetSelectedPerson();
    }
    HideBioPopup();
    UpdateSign();
    HideBiography();
    return true;
}
