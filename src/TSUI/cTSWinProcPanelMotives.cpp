// cTSWinProcPanelMotives: the motives sub-panel of the control panel.
#include <set>
#include <vector>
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
    virtual void Proc14();  // guess
    virtual cIGZWin* Proc15();  // guess
    uint32 mRefCount;  // guess
};

bool UpdateThumbnailButton(cIGZWin* window, uint32 id, bool value, bool refresh);  // guess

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

class cITSCatalogOwner;
bool CheckOwnerTree(cITSCatalogOwner* owner);  // guess

class cUIDragHelper {  // guess
public:
    virtual void Attach(int flags, cIGZWin* window);  // guess
    virtual void Detach(int flags, cIGZWin* window);  // guess
    std::set<cIGZWin*> mWindows;                      // guess
};

class cITSWinProcPanelMotives : public cIGZUnknown {};

class cTSWinProcPanelMotives : public cTSWinProcUCPSubPanel, public cITSWinProcPanelMotives {
public:
    cTSWinProcPanelMotives();
    virtual ~cTSWinProcPanelMotives();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool Shutdown(cIGZWin* window, cGZMessage& message);
    virtual void RefreshPanel();

    void RefreshMotives();  // guess
    void UnidentifiedPanel10(bool expanded);  // guess

    std::vector<cRZAutoRefCount<cIGZWin> > mMotiveBars;  // guess
    cUIDragHelper mDragHelper;                           // guess
};

cTSWinProcPanelMotives::cTSWinProcPanelMotives() {}  // guess

cTSWinProcPanelMotives::~cTSWinProcPanelMotives() {}  // guess

bool cTSWinProcPanelMotives::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x37e17d16:
        *out = static_cast<cITSWinProcPanelMotives*>(this);
        break;
    default:
        return cTSWinProcUCPSubPanel::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcPanelMotives::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (CheckOwnerTree((cITSCatalogOwner*)window) &&
        (message.mType == 0x326eea86 || message.mType == 0x4c4f2887)) {
        RefreshMotives();
        return true;
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcPanelMotives::Shutdown(cIGZWin* window, cGZMessage& message) {
    mDragHelper.Detach(0, window);
    mMotiveBars.clear();
    return cTSWinProcUCPSubPanel::Shutdown(window, message);
}

void cTSWinProcPanelMotives::RefreshPanel() {
    RefreshMotives();
}

void cTSWinProcPanelMotives::UnidentifiedPanel10(bool expanded) {
    if (!Proc15()) return;
    UpdateThumbnailButton(Proc15(), 0xa001, expanded, false);
    UpdateThumbnailButton(Proc15(), 0xa002, !expanded, false);
}
