// cTSWinProcOptionsSubPanel: the base of the pages of the options dialog.
// The class definitions are shared with cTSWinProcOptionsPanelHouse.cpp via
// the header below, so both translation units see identical definitions.
#include "cTSWinProcOptionsPanelHouse.h"

cTSWinProcOptionsSubPanel::cTSWinProcOptionsSubPanel() {}  // guess

bool cTSWinProcOptionsSubPanel::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x6c9a93a2) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcOptionsSubPanel*>(this);
    AddRef();
    return true;
}

bool cTSWinProcOptionsSubPanel::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mRegistration.Register(this, 0);
        LoadOptionGroups();
        return true;
    }
    return false;
}

bool cTSWinProcOptionsSubPanel::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mRegistration.Unregister(this, 0);
    mGroups.clear();
    return true;
}

void cTSWinProcOptionsSubPanel::RefreshPanel() {
    for (size_t i = 0; i < mGroups.size(); i++) {
        if (mGroups[i]) mGroups[i]->Refresh();
    }
}

void cTSWinProcOptionsSubPanel::SetVisible(bool visible) {
    if (mWindow) {
        if (visible) {
            mWindow->ShowWindow(1);
        } else {
            mWindow->HideWindow();
        }
    }
    if (visible) RefreshPanel();
}

// The house page of the options dialog.  Its constructor is defined here,
// not in cTSWinProcOptionsPanelHouse.cpp: the game compiles it with the
// call-based __EH_prolog of the cpp_size profile, and defining it in the
// file that holds Create would let /O1 inline it into Create and change
// Create's code generation.
cTSWinProcOptionsPanelHouse::cTSWinProcOptionsPanelHouse() {
}