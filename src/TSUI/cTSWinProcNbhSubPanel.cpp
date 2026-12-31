// cTSWinProcNeighborhoodSubPanel: base of the panels inside the neighborhood control panel.
#include "cRZAutoRefCount.h"
#include "cIGZWin.h"

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mRefCount;  // guess
};

class cITSWinProcNeighborhoodSubPanel : public cIGZUnknown {  // guess
public:
    virtual void RefreshPanel();               // guess
    virtual void SetOwner(cIGZWin* owner);     // guess
    virtual cIGZWin* GetOwner();               // guess
    virtual void SetVisible(bool visible);     // guess
    virtual bool IsVisible();                  // guess
};

class cTSWinProcNeighborhoodSubPanel : public cRZWinProc4, public cITSWinProcNeighborhoodSubPanel {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void SetVisible(bool visible);
    virtual bool IsVisible();

    cRZAutoRefCount<cIGZWin> mWindow;  // guess
};

bool cTSWinProcNeighborhoodSubPanel::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x8c0450d8) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcNeighborhoodSubPanel*>(this);
    static_cast<cRZWinProc4*>(this)->AddRef();
    return true;
}

void cTSWinProcNeighborhoodSubPanel::SetVisible(bool visible) {
    if (mWindow) mWindow->SetFlag(1, visible);
    if (visible) RefreshPanel();
}

bool cTSWinProcNeighborhoodSubPanel::IsVisible() {
    return mWindow ? mWindow->IsVisible() : false;
}
