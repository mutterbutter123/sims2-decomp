// cTSWinProcNeighborhoodImportNameAndDescr: the name and description dialog for an imported neighborhood.
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

class cIGZWin;
class cRZWinProc4;
class cIGZWinMessageFilter : public cIGZUnknown {};  // guess

class cIGZWinTextEdit : public cIGZUnknown {  // guess
public:
    virtual void Edit03();
    virtual void Edit04();
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Edit06();
    virtual void Edit07();
    virtual void Edit08();
    virtual void Edit09();
    virtual void Edit10();
    virtual void Edit11();
    virtual void Edit12();
    virtual void Edit13();
    virtual void Edit14();
    virtual void Edit15();
    virtual void Edit16();
    virtual void Edit17();
    virtual void Edit18();
    virtual void Edit19();
    virtual void Edit20();
    virtual void Edit21();
    virtual void Edit22();
    virtual void Edit23();
    virtual void Edit24();
    virtual void Edit25();
    virtual void Edit26();
    virtual void Edit27();
    virtual void Edit28();
    virtual void TakeFocus();  // guess
    virtual void Edit30();
    virtual void Edit31();
    virtual void Edit32();
    virtual void Edit33();
    virtual void Edit34();
    virtual void Edit35();
    virtual void Edit36();
    virtual void Edit37();
    virtual void Edit38();
    virtual void Edit39();
    virtual void Edit40();
    virtual void Edit41();
    virtual void Edit42();
    virtual void Edit43();
    virtual void Edit44();
    virtual void Edit45();
    virtual void Edit46();
    virtual void GetText(cIGZString& text);  // guess
    virtual void Edit48();
    virtual void Edit49();
    virtual void SetText(const cIGZString& text, int flag);  // guess
    virtual void Edit51();
    virtual void Edit52();
    virtual void Edit53();
    virtual void Edit54();
    virtual void Edit55();
    virtual void Edit56();
    virtual void Edit57();
    virtual void Edit58();
    virtual void Edit59();
    virtual void Edit60();
    virtual void Edit61();
    virtual void Edit62();
    virtual void Edit63();
    virtual void Edit64();
    virtual void Edit65();
    virtual void Edit66();
    virtual void Edit67();
    virtual void Edit68();
    virtual void Edit69();
    virtual void Edit70();
    virtual void Edit71();
    virtual void SetCursor(int position);  // guess
    virtual void Edit73();
    virtual void Edit74();
    virtual void Edit75();
    virtual void Edit76();
    virtual void Edit77();
    virtual void Edit78();
    virtual void Edit79();
    virtual void Edit80();
    virtual void SetSelection(int start, int end);  // guess
    virtual void SetNotification(uint32 flag);  // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cIGZScriptableControlSet : public cIGZUnknown {  // guess
public:
    virtual void lSet03();
    virtual void lSet04();
    virtual void lSet05();
    virtual void lSet06();
    virtual void lSet07();
    virtual cIGZWin* GetWindow(int index);  // guess
};

class cIGZWinCustom : public cIGZUnknown {  // guess
public:
    virtual void stom03();
    virtual void stom04();
    virtual void stom05();
    virtual void stom06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void nMgr04();
    virtual void nMgr05();
    virtual void nMgr06();
    virtual void nMgr07();
    virtual void nMgr08();
    virtual void nMgr09();
    virtual void nMgr10();
    virtual void nMgr11();
    virtual void nMgr12();
    virtual void nMgr13();
    virtual void nMgr14();
    virtual void nMgr15();
    virtual void nMgr16();
    virtual void nMgr17();
    virtual void nMgr18();
    virtual void nMgr19();
    virtual void nMgr20();
    virtual void nMgr21();
    virtual void nMgr22();
    virtual void nMgr23();
    virtual void nMgr24();
    virtual void nMgr25();
    virtual void nMgr26();
    virtual void nMgr27();
    virtual void nMgr28();
    virtual void nMgr29();
    virtual void nMgr30();
    virtual void nMgr31();
    virtual void nMgr32();
    virtual void nMgr33();
    virtual void nMgr34();
    virtual void nMgr35();
    virtual void nMgr36();
    virtual void nMgr37();
    virtual void SetFocus(cIGZWin* window);  // guess
    virtual void nMgr39();
    virtual void nMgr40();
    virtual void nMgr41();
    virtual int DoModal(cIGZWin* window);  // guess
};

class cWinMgrRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    operator cIGZWinMgr*() const { return mPtr; }
    cIGZWinMgr* mPtr;
};

class cIGZMessageSink : public cIGZUnknown {  // guess
public:
    virtual void Sink03();
    virtual void Sink04();
    virtual void Sink05();
    virtual void Sink06();
    virtual void Sink07();
    virtual void Sink08();
    virtual void Sink09();
    virtual void Sink10();
    virtual void Sink11();
    virtual void Sink12();
    virtual void Sink13();
    virtual void Sink14();
    virtual void Sink15();
    virtual void Sink16();
    virtual void Sink17();
    virtual void Sink18();
    virtual void Sink19();
    virtual void Sink20();
    virtual void Sink21();
    virtual void Sink22();
    virtual void Sink23();
    virtual void Sink24();
    virtual void Sink25();
    virtual void Sink26();
    virtual void Sink27();
    virtual void Sink28();
    virtual void Sink29();
    virtual void Sink30();
    virtual void Sink31();
    virtual void Sink32();
    virtual void Sink33();
    virtual void Sink34();
    virtual void Sink35();
    virtual void Sink36();
    virtual void Sink37();
    virtual void SetTextFocus(cIGZWin* window);  // guess
};

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 table, uint32 index, uint32 group, uint32 type);
    int mUnknown20[5];  // guess
};

cIGZMessageSink* GetGZMessageSink();  // guess
bool LoadWindow(uint32 id, int a, cIGZUnknown* parent, cIGZUnknown** out, int b);  // guess
void ReleaseManageExtra(cIGZUnknown* object, int flags);  // guess
void SetRadioButtons(cIGZWin* window, uint32 first, int count, uint32 selected);  // guess
bool ConfirmClose(cIGZWin* window, uint32 id);  // guess

extern const cRZString kTerrainTemperate;  // guess
extern const cRZString kTerrainDesert;     // guess
extern const cRZString kTerrainTropical;   // guess
extern const cRZString kTerrainDirt;       // guess
extern const cRZString kTerrainDefault;    // guess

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

class cITSWinProcNeighborhoodImportNameAndDescr : public cIGZUnknown {  // guess
public:
    virtual bool Initialize(cIGZScriptableControlSet** controls) = 0;          // guess
    virtual int Show(const cIGZString& terrain) = 0;                           // guess
    virtual void GetNewNeighborhoodName(cIGZString& name) = 0;                 // guess
    virtual void GetNewNeighborhoodDescription(cIGZString& description) = 0;   // guess
    virtual void GetNewNeighborhoodTerrainType(cIGZString& type) = 0;          // guess
    virtual void Center() = 0;
};

class cTSWinProcNeighborhoodImportNameAndDescr : public cRZWinProc4,
                                                 public cITSWinProcNeighborhoodImportNameAndDescr,
                                                 public cIGZWinMessageFilter {
public:
    cTSWinProcNeighborhoodImportNameAndDescr();
    virtual ~cTSWinProcNeighborhoodImportNameAndDescr() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool Initialize(cIGZScriptableControlSet** controls);       // guess
    virtual int Show(const cIGZString& terrain);                        // guess
    virtual void GetNewNeighborhoodName(cIGZString& name);              // guess
    virtual void GetNewNeighborhoodDescription(cIGZString& description);  // guess
    virtual void GetNewNeighborhoodTerrainType(cIGZString& type);       // guess
    virtual void Center();

    void UpdateNameString();                               // guess
    void UpdateDescriptionString();                        // guess
    bool VerifyNeighborhoodName();                         // guess
    bool IsTypeAssociatedToTerrain(const cIGZString& type);  // guess

    cWinPtr<cIGZWin> mWindow;                // guess
    cWinPtr<cIGZWinTextEdit> mNameEdit;      // guess
    cWinPtr<cIGZWinTextEdit> mDescEdit;      // guess
    cWinPtr<cIGZWinButton> mOkButton;        // guess
    cRZString mName;                         // guess
    cRZString mDescription;                  // guess
    cRZString mTerrain;                      // guess
    bool mShowing;                           // guess
    bool mTextFocus;                         // guess
};

cTSWinProcNeighborhoodImportNameAndDescr::~cTSWinProcNeighborhoodImportNameAndDescr() throw() {}

void cTSWinProcNeighborhoodImportNameAndDescr::UpdateNameString() {
    if (mNameEdit) {
        mNameEdit->SetSelection(0, 0);
        // The game builds a window-manager reference here but never uses it.
        cWinMgrRef winMgr;
        mNameEdit->GetText(mName);
    }
}

void cTSWinProcNeighborhoodImportNameAndDescr::UpdateDescriptionString() {
    if (mDescEdit) {
        mDescEdit->SetSelection(0, 0);
        mDescEdit->GetText(mDescription);
    }
}

bool cTSWinProcNeighborhoodImportNameAndDescr::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xd9a418a) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcNeighborhoodImportNameAndDescr*>(this);
    AddRef();
    return true;
}

bool cTSWinProcNeighborhoodImportNameAndDescr::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0x11:
        if (mNameEdit && mTextFocus) {
            mNameEdit->SetSelection(0, -1);
            GetGZMessageSink()->SetTextFocus(mNameEdit->AsIGZWin());
            mTextFocus = false;
        }
        break;
    case 0x9b1552d5:
        if (message.mData2 == 0xd) {
            cWinMgrRef winMgr;
            winMgr->SetFocus(mWindow);
        }
        return true;
    case 0x9b1552d8:
        if (message.mData1 == reinterpret_cast<uint32>(mNameEdit.mPtr)) {
            cRZString text;
            if (mNameEdit) {
                mNameEdit->GetText(text);
                if (mOkButton) {
                    if (text.Strlen() != 0)
                        mOkButton->AsIGZWin()->SetFlag(2, 1);
                    else
                        mOkButton->AsIGZWin()->SetFlag(2, 0);
                }
            }
        }
        return true;
    case 0x1a: {
        const uint32* key = reinterpret_cast<const uint32*>(message.mData3);
        if (key[0] == 5) {
            if (key[1] == 0x1b) {
                ReleaseManageExtra(window, 0);
                return true;
            }
            if (key[1] == 0xd) {
                if (ConfirmClose(mWindow, 0xc2)) {
                    cGZMessage click = {3, 0x287259f6, 0xc2, 1};
                    return onBtnClickedID(window, click);
                }
                return false;
            }
            if (key[1] == 9) {
                cIGZMessageSink* sink = GetGZMessageSink();
                uint32 source = message.mData1;
                if (source == reinterpret_cast<uint32>(mNameEdit->AsIGZWin())) {
                    UpdateNameString();
                    if (VerifyNeighborhoodName() && mDescEdit && sink) {
                        sink->SetTextFocus(mDescEdit->AsIGZWin());
                        mDescEdit->SetSelection(0, -1);
                        mDescEdit->TakeFocus();
                    }
                    return true;
                }
            }
            return false;
        }
        break;
    }
    case 0x9b1552d9:
        if (message.mData1 == reinterpret_cast<uint32>(mDescEdit.mPtr))
            UpdateDescriptionString();
        else if (message.mData1 == reinterpret_cast<uint32>(mNameEdit.mPtr))
            UpdateNameString();
        return true;
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcNeighborhoodImportNameAndDescr::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAsRecursive(0x1001, 0x231a1c57, mNameEdit.AsPPVoid());
        mWindow->GetChildAsRecursive(0x1002, 0x231a1c57, mDescEdit.AsPPVoid());
        mWindow->GetChildAsRecursive(0xc2, 0x8810, mOkButton.AsPPVoid());
        if (mDescEdit) {
            mDescEdit->SetNotification(0x8000);
            mDescEdit->AsIGZWin()->AddMessageFilter(this);
        }
        if (mNameEdit) {
            mNameEdit->SetNotification(0x8000);
            mNameEdit->SetNotification(0x20000);
            mNameEdit->AsIGZWin()->AddMessageFilter(this);
        }
        return true;
    }
    return false;
}

bool cTSWinProcNeighborhoodImportNameAndDescr::onDetach(cIGZWin* window, const cGZMessage& message) {
    if (mNameEdit) mNameEdit->AsIGZWin()->RemoveMessageFilter(this);
    if (mDescEdit) mDescEdit->AsIGZWin()->RemoveMessageFilter(this);
    mWindow = 0;
    mNameEdit = 0;
    mDescEdit = 0;
    mOkButton = 0;
    return cRZWinProc4::onDetach(window, message);
}

bool cTSWinProcNeighborhoodImportNameAndDescr::Initialize(cIGZScriptableControlSet** controls) {
    if (controls && LoadWindow(0x49001024, 0, 0, reinterpret_cast<cIGZUnknown**>(controls), 1) && *controls) {
        cIGZWin* window = (*controls)->GetWindow(0);
        if (window) {
            if (window->GetParentWindow()) window->GetParentWindow()->RemoveChild(window);
            cWinPtr<cIGZWinCustom> custom;
            if (window->QueryInterface(0x5386d516, custom.AsPPVoid())) return custom->SetWinProc(this);
        }
    }
    return false;
}

// Not matching yet
int cTSWinProcNeighborhoodImportNameAndDescr::Show(const cIGZString& terrain) {
    if (!mWindow) return 0;
    if (mShowing) return 0;
    {
        cWinMgrRef winMgr;
        if (winMgr) {
            mShowing = true;
            mTextFocus = true;
            if (winMgr->GetMainWindow()) {
                mWindow->SetPosition((winMgr->GetMainWindow()->GetWidth() - mWindow->GetWidth()) / 2,
                                     (winMgr->GetMainWindow()->GetHeight() - mWindow->GetHeight()) / 2);
            }
            if (mNameEdit) {
                mNameEdit->SetText(cTSResourceString(0x86, 0x21, 0x7f3a262a, 0x2026960b), 0);
                mNameEdit->SetSelection(0, -1);
                mNameEdit->TakeFocus();
                mNameEdit->SetCursor(-1);
            }
            if (mDescEdit) {
                mDescEdit->SetText(cTSResourceString(0x86, 0x34, 0x7f3a262a, 0x2026960b), 0);
                mDescEdit->TakeFocus();
                mDescEdit->SetCursor(-1);
            }
            if (mOkButton) mOkButton->AsIGZWin()->SetFlag(2, 0);
            if (!IsTypeAssociatedToTerrain(terrain)) mTerrain = kTerrainDefault;
            uint32 button = 0xa;
            if (mTerrain.CompareTo(kTerrainTemperate.ToChar(), -1, true) == 0)
                button = 0xa;
            else if (mTerrain.CompareTo(kTerrainDesert.ToChar(), -1, true) == 0)
                button = 0xb;
            else if (mTerrain.CompareTo(kTerrainTropical.ToChar(), -1, true) == 0)
                button = 0xc;
            else if (mTerrain.CompareTo(kTerrainDirt.ToChar(), -1, true) == 0)
                button = 0xd;
            SetRadioButtons(mWindow, 0xa, 4, button);
            int result = winMgr->DoModal(mWindow);
            mShowing = false;
            return result;
        }
    }
    mShowing = false;
    return 0;
}

void cTSWinProcNeighborhoodImportNameAndDescr::GetNewNeighborhoodName(cIGZString& name) {
    name = mName;
}

void cTSWinProcNeighborhoodImportNameAndDescr::GetNewNeighborhoodDescription(cIGZString& description) {
    description = mDescription;
}

void cTSWinProcNeighborhoodImportNameAndDescr::GetNewNeighborhoodTerrainType(cIGZString& type) {
    type = mTerrain;
}

void cTSWinProcNeighborhoodImportNameAndDescr::Center() {
    if (mShowing) {
        cWinMgrRef winMgr;
        if (winMgr->GetMainWindow()) {
            mWindow->SetPosition((winMgr->GetMainWindow()->GetWidth() - mWindow->GetWidth()) / 2,
                                 (winMgr->GetMainWindow()->GetHeight() - mWindow->GetHeight()) / 2);
        }
    }
}
