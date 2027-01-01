// cTSScriptedProgressDialog: a progress window that scripts drive.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: class layouts are inferred from behaviour and from the game's type information.

class cIGZWin : public cIGZUnknown {
public:
    virtual void Win03();
    virtual void Win04();
    virtual bool Shutdown();
    virtual void Win06();
    virtual void Win07();
    virtual void Win08();
    virtual void Win09();
    virtual cIGZWin* Win10();  // guess
    virtual cIGZWin* GetParentWin();
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void Win19(cIGZWin* child);  // guess
    virtual void RemoveChild(cIGZWin* child);
    virtual void Win21();
    virtual void Win22();
    virtual void Win23();
    virtual void Win24();
    virtual void Win25();
    virtual void Win26();
    virtual void Win27();
    virtual void Win28();
    virtual void Win29();
    virtual void Win30();
    virtual void Win31();
    virtual void Win32();
    virtual void Win33();
    virtual void Win34();
    virtual void Win35();
    virtual void Win36();
    virtual void Win37();
    virtual void Win38();
    virtual void Win39();
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual void Win43();
    virtual void Win44();
    virtual void Win45();
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual void Win49();
    virtual void Win50();
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual void Win59();
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void Win66();
    virtual void Win67();
    virtual void Win68();
    virtual void Win69();
    virtual void Win70(cIGZWin* child, uint32 flags, uint32 x, uint32 y);  // guess
    virtual void Win71();
    virtual void Win72();
    virtual void Win73();
    virtual void Win74();
    virtual void Win75();
    virtual void Win76();
    virtual void Win77();
    virtual void Win78();
    virtual void Win79();
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void Win83();
    virtual void Win84(uint32 value);  // guess
    virtual void HideWindow();
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    virtual ~cGZWin();
    virtual bool Shutdown();

    char mUnknown04[0xf4];  // guess
};

class cITSScriptedProgressDialog : public cIGZUnknown {
public:
    virtual int GetStatus();  // guess
    virtual void Dialog04();
    virtual bool Show(bool pauseGame);  // guess
    virtual bool HideDialog();  // guess
    virtual void SetChildProperty(uint32 id, bool value);  // guess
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
    virtual void Mode14();
    virtual void Mode15();
    virtual void Mode16();
    virtual void Mode17();
    virtual void Mode18();
    virtual void Resume();  // guess
};
cTSSimulatorMode* GetSimulatorMode();

bool UpdateThumbnailButton(cIGZWin* window, uint32 id, bool value, bool refresh);

class cTSScriptedProgressDialog : public cGZWin, public cITSScriptedProgressDialog {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSScriptedProgressDialog();
    virtual bool Show(bool pauseGame);  // guess
    virtual bool HideDialog();  // guess
    virtual void SetChildProperty(uint32 id, bool value);  // guess

    uint32 mUnknownfc;  // guess
    uint32 mStatus;  // guess
    bool mPaused;  // guess
    cRZAutoRefCount<cIGZUnknown> mProperties;  // guess
};

bool cTSScriptedProgressDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0xf1e55e58:
        *out = static_cast<cITSScriptedProgressDialog*>(this);
        AddRef();
        return true;
    }
    return cGZWin::QueryInterface(id, out);
}

cTSScriptedProgressDialog::~cTSScriptedProgressDialog() {
    cGZWin::Shutdown();
}

bool cTSScriptedProgressDialog::Show(bool pauseGame) {
    switch (GetStatus()) {
    case 2:
        {
        if (pauseGame) {
            cTSSimulatorMode* mode = GetSimulatorMode();
            if (mode) {
                mode->Mode18();
                mPaused = true;
            }
        }
        cIGZWin* child = Win10();
        if (child) {
            if (!GetParentWin()) child->Win19(this);
            Win70(child, 0x100, 0, 0);
        }
        Win84(1);
        mStatus = 1;
        }
        break;
    }
    return GetStatus() == 1;
}

bool cTSScriptedProgressDialog::HideDialog() {
    switch (GetStatus()) {
    case 1:
        HideWindow();
        if (GetParentWin()) GetParentWin()->RemoveChild(this);
        if (mPaused) {
            if (cTSSimulatorMode* mode = GetSimulatorMode()) {
                mode->Resume();
                mPaused = false;
            }
        }
        mStatus = 2;
        break;
    }
    return GetStatus() == 2;
}

void cTSScriptedProgressDialog::SetChildProperty(uint32 id, bool value) {
    UpdateThumbnailButton(this, id, value, false);
}
