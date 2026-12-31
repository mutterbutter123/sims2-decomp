// cTSWinProcPanelSatisfaction: the aspiration and satisfaction sub-panel of the control panel.
#include <map>
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cIGZMessage2.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

bool UpdateThumbnailButton(cIGZWin* window, uint32 id, bool a, bool b);  // guess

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
    virtual cIGZWin* Proc15();  // guess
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
    virtual ~cTSWinProcUCPSubPanel();  // guess
    uint32 mUnknown0c[2];  // guess
};

class cIGZMessage2;

class cTSSimulator;
class cTerrainMessageRegistration {
public:
    ~cTerrainMessageRegistration();  // guess
    void Attach(cIGZMessageTarget2* target, int flags);
    void RemoveAll(cIGZMessageTarget2* target, int flags);
    uint32 mData[2];
};

class cUIDragHelper {  // guess
public:
    virtual void Attach(int flags, cIGZWin* window);  // guess
    virtual void Detach(int flags, cIGZWin* window);  // guess
    std::map<short, short> mMap;  // guess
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

class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual cITSSimObject* GetSimObject();  // guess
};

class cITSFamily : public cIGZUnknown {  // guess
public:
    virtual void Family03();
    virtual void Family04();
    virtual void Family05();
    virtual void Family06();
    virtual void Family07();
    virtual void Family08();
    virtual cITSPerson* GetSelectedPerson();  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual void System10();
    virtual void System11();
    virtual void System12();
    virtual void System13();
    virtual void System14();
    virtual cITSFamily* GetActiveFamily();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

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
    virtual void Popup04();  // guess
};

class cITSPanelPopup : public cIGZUnknown {  // guess
public:
    virtual cITSPanelPopupWindow* GetWindow();  // guess
};

class cITSCatalogOwner;
bool CheckOwnerTree(cITSCatalogOwner* owner);  // guess

class cITSWinProcPanelSatisfaction : public cIGZUnknown {};  // guess

class cTSWinProcPanelSatisfaction : public cTSWinProcUCPSubPanel,
                                    public cITSWinProcPanelSatisfaction,
                                    public cIGZMessageTarget2 {
public:
    cTSWinProcPanelSatisfaction();
    virtual ~cTSWinProcPanelSatisfaction();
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
    cWinPtr<cITSPerson> mPerson;               // guess
    cRZAutoRefCount<cITSPanelPopup> mPopup;    // guess

    void RefreshPopup();       // guess
    bool UpdateSatisfaction(); // guess
    void ShowRewards();        // guess
    void ShowAspiration();     // guess
    void HidePopup();          // guess
    void UnidentifiedPanel10(bool expanded);  // guess
};

cTSWinProcPanelSatisfaction::cTSWinProcPanelSatisfaction() {}  // guess

cTSWinProcPanelSatisfaction::~cTSWinProcPanelSatisfaction() {}

void cTSWinProcPanelSatisfaction::HidePopup() {
    if (mPopup)
        mPopup->GetWindow()->Popup04();
}

void cTSWinProcPanelSatisfaction::UnidentifiedPanel10(bool expanded) {
    if (!Proc15())
        return;
    UpdateThumbnailButton(Proc15(), 0xa002, !expanded, false);
    UpdateThumbnailButton(Proc15(), 0xa001, expanded, false);
}

bool cTSWinProcPanelSatisfaction::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        break;
    case 0xb5342276:
        *out = static_cast<cITSWinProcPanelSatisfaction*>(this);
        break;
    default:
        return cTSWinProcUCPSubPanel::QueryInterface(id, out);
    }
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

bool cTSWinProcPanelSatisfaction::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (CheckOwnerTree((cITSCatalogOwner*)window) && (message.mType == 0x2c43a897 || message.mType == 0xf533fdd3)) {
        RefreshPopup();
        return true;
    }
    return cTSWinProcUCPSubPanel::DoWinProcMessage(window, message);
}

bool cTSWinProcPanelSatisfaction::Init(cIGZWin* window, cGZMessage& message) {
    if (cTSWinProcUCPSubPanel::Init(window, message) && GetWin()) {
        mDragHelper.Attach(0, window);
        mRegistration.Attach(this, 0);
        return true;
    }
    return false;
}

bool cTSWinProcPanelSatisfaction::Shutdown(cIGZWin* window, cGZMessage& message) {
    mPerson = 0;
    if (mPopup) {
        mPopup->GetWindow()->Close();
        mPopup = 0;
    }
    mDragHelper.Detach(0, window);
    mRegistration.RemoveAll(this, 0);
    return cTSWinProcUCPSubPanel::Shutdown(window, message);
}

bool cTSWinProcPanelSatisfaction::onCommand(cIGZWin* window, cGZMessage& message) {
    switch (message.mData1) {
    case 0x2c43a897:
        return UpdateSatisfaction();
    case 0x2000:
        ShowRewards();
        break;
    case 0x1000:
        ShowAspiration();
        break;
    default:
        return false;
    }
    return true;
}

void cTSWinProcPanelSatisfaction::RefreshPanel() {
    UpdateSatisfaction();
}

// The game keeps mPerson when the system or family is missing; a null person is safe here.
bool cTSWinProcPanelSatisfaction::UpdateSatisfaction() {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system) {
        cITSFamily* family = system->GetActiveFamily();
        if (family) {
            mPerson = family->GetSelectedPerson();
        }
    }
    RefreshPopup();
    ShowRewards();
    return true;
}

bool cTSWinProcPanelSatisfaction::DoMessage(cIGZMessage2* message) {
    if (CheckOwnerTree((cITSCatalogOwner*)GetWin()) && message) {
        cRZAutoRefCount<cIGZMessage2Standard> standard;
        if (message->QueryInterface(0x65297976, (void**)standard.AsPPObj()) && standard->GetType() == 0x82) {
            if (mPerson && mPerson->GetSimObject()->GetID() == standard->GetData()) mPerson = 0;
            return true;
        }
    }
    return false;
}
