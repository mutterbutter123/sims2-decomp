// cTSWinProcPanelPetology: the petology sub-panel of the control panel.
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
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
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    uint32 mRefCount;  // guess
};

class cITSWinProcUCPSubPanel : public cIGZUnknown {  // guess
public:
    virtual void Panel03();
    virtual void RefreshPanel();  // guess
    virtual void UpdateLayout();  // guess
    virtual void Panel06();
    virtual void Panel07();
    virtual void Panel08();
    virtual void Panel09();
    virtual void Panel10();
    virtual void Panel11();
    virtual void SetSubPanel(long panel);  // guess
    virtual void Panel13();
    virtual void Panel14();
    virtual cIGZWin* GetWin();             // guess
};

class cTSWinProcUCPSubPanel : public cRZWinProc4, public cITSWinProcUCPSubPanel {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);

    cRZAutoRefCount<cIGZUnknown> mTarget;  // guess
    cRZAutoRefCount<cIGZWin> mWindow;      // guess
};

class cITSCollectionList;
void AttachCollectionList(cIGZWin* window, uint32 id, cITSWinProcUCPSubPanel* panel);  // guess

class cITSUserSettings {  // guess
public:
    virtual void Settings00();
    virtual void Settings01();
    virtual void Settings02();
    virtual void Settings03();
    virtual void SetInt(uint32 id, long value);  // guess
    virtual void Settings05();
    virtual void Settings06();
    virtual void GetInt(uint32 id, long* value);  // guess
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
    virtual cITSUserSettings* GetSettings();  // guess
};
cTSSimulatorMode* GetSimulatorMode();  // guess

class cTSWinProcGridPanel : public cRZWinProc4 {  // guess
public:
    char mGrid[0x158];  // guess
};

class cTSWinProcPanelTraits : public cRZWinProc4, public cITSWinProcUCPSubPanel {  // guess
public:
    cTSWinProcPanelTraits();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0x218];  // guess
};

class cTSWinProcPanelInterests : public cTSWinProcGridPanel, public cITSWinProcUCPSubPanel {  // guess
public:
    cTSWinProcPanelInterests(bool people);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0x24];  // guess
};

class cTSWinProcPanelMemories : public cTSWinProcGridPanel, public cITSWinProcUCPSubPanel {  // guess
public:
    cTSWinProcPanelMemories();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0x28];  // guess
};

class cTSWinProcPanelLearnedBehaviors : public cRZWinProc4, public cITSWinProcUCPSubPanel {  // guess
public:
    cTSWinProcPanelLearnedBehaviors();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0x28];  // guess
};

class cITSWinProcPanelPetology : public cIGZUnknown {};

class cTSWinProcPanelPetology : public cTSWinProcUCPSubPanel, public cITSWinProcPanelPetology {
public:
    cTSWinProcPanelPetology();
    virtual ~cTSWinProcPanelPetology();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual void RefreshPanel();

    long GetSubPanelButtonID(long index);  // guess
    long GetSubPanelIndex(long index);     // guess

    cRZAutoRefCount<cITSWinProcUCPSubPanel> mPanels[4];  // guess
    long mCurrentPanel;  // guess
};

cTSWinProcPanelPetology::cTSWinProcPanelPetology() {}  // guess

cTSWinProcPanelPetology::~cTSWinProcPanelPetology() {}  // guess

bool cTSWinProcPanelPetology::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0xf14a8247:
        *out = static_cast<cITSWinProcPanelPetology*>(this);
        break;
    default:
        return cTSWinProcUCPSubPanel::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcPanelPetology::Init(cIGZWin* window, cGZMessage& message) {
    if (cTSWinProcUCPSubPanel::Init(window, message) && GetWin()) {
        mPanels[0] = new cTSWinProcPanelTraits;
        AttachCollectionList(GetWin(), 0x10000000, mPanels[0]);
        mPanels[1] = new cTSWinProcPanelInterests(false);
        AttachCollectionList(GetWin(), 0x20000000, mPanels[1]);
        mPanels[3] = new cTSWinProcPanelMemories;
        AttachCollectionList(GetWin(), 0x40000000, mPanels[3]);
        mPanels[2] = new cTSWinProcPanelLearnedBehaviors;
        AttachCollectionList(GetWin(), 0x30000000, mPanels[2]);
        cITSUserSettings* settings = GetSimulatorMode()->GetSettings();
        if (settings) settings->GetInt(0xb1548ab0, &mCurrentPanel);
        return true;
    }
    return false;
}

bool cTSWinProcPanelPetology::Shutdown(cIGZWin* window, cGZMessage& message) {
    cITSUserSettings* settings = GetSimulatorMode()->GetSettings();
    if (settings) settings->SetInt(0xb1548ab0, mCurrentPanel);
    for (int i = 0; i < 4; i++) mPanels[i] = 0;
    return cTSWinProcUCPSubPanel::Shutdown(window, message);
}

bool cTSWinProcPanelPetology::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 == 0x287259f6) {
        long id = message.mData2;
        for (uint32 i = 0; i < 4; i++) {
            if (id == GetSubPanelButtonID(i)) {
                SetSubPanel(GetSubPanelIndex(i));
                return true;
            }
        }
    }
    return false;
}

void cTSWinProcPanelPetology::RefreshPanel() {
    SetSubPanel(mCurrentPanel);
}
