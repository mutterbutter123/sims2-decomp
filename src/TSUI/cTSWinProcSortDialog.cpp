// cTSWinProcSortDialog: a dialog that pages through a sortable grid of items.
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include "cGZMessage.h"
#include "cIGZWin.h"

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cITSWinProcGrid : public cIGZUnknown {  // guess
public:
    virtual void UpdateGrid();  // guess
};

class cRZWinProc4 : public cIGZUnknown {
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual void Proc13();
    virtual void Proc14();
    virtual bool onKeyDown(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual void Proc24();
    uint32 mRefCount;
};

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual uint32 GetCount();  // guess
    void SelectIndex(int index, bool a, bool b, bool c);  // guess
};

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    cRZAutoRefCount<cIGZWin> mDialog;  // guess
    uint32 mUnknown0c;  // guess
    uint32 mUnknown10;  // guess

    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();              // guess
    virtual bool OnButtonPressed(uint32 id);     // guess
    virtual void OnOk();                         // guess
    virtual void OnCancel();                     // guess
};

class cTSWinProcBaseUIDialog : public cTSWinProcBaseDialog {  // guess
public:
    virtual ~cTSWinProcBaseUIDialog();
};

class cTSWinProcSortDialog : public cTSWinProcBaseUIDialog {
public:
    enum eMoveDir { kMoveDir0, kMoveDir1, kMoveDir2, kMoveDir3 };  // guess

    cTSWinProcSortDialog();
    virtual ~cTSWinProcSortDialog();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);  // guess
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onKeyDown(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual void UpdateData();                                   // guess
    virtual void UpdateControls();                               // guess
    virtual bool GetSelName(cRZString& name);                    // guess
    virtual uint32 DoMove(uint32 index, eMoveDir dir);           // guess
    virtual bool GetCaptionText(cRZString& text);                // guess
    virtual void UpdateButtons();                                // guess
    virtual void UpdateSelName();                                // guess
    virtual void UpdateCaption();                                // guess
    virtual void OnSelChange();                                  // guess
    virtual void OnMove(eMoveDir dir);                           // guess

    int GetSelIdx();      // guess
    bool CanMoveLeft();   // guess
    bool CanMoveRight();  // guess

    cRZAutoRefCount<cTSWinProcGrid> mGrid;  // guess
    cWinPtr<cIGZWin> mCaptionWin;           // guess
    cWinPtr<cIGZWin> mSelNameWin;           // guess
    cWinPtr<cIGZWin> mLeftButton;           // guess
    cWinPtr<cIGZWin> mUpButton;             // guess
    cWinPtr<cIGZWin> mRightButton;          // guess
    cWinPtr<cIGZWin> mDownButton;           // guess
    cRZString mName;                        // guess
};

// Stub: makes the compiler emit the vtables.
cTSWinProcSortDialog::cTSWinProcSortDialog() {}  // guess

cTSWinProcSortDialog::~cTSWinProcSortDialog() {}

bool cTSWinProcSortDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType != 0xd1118d30) return cRZWinProc4::DoWinProcMessage(window, message);
    OnSelChange();
    return true;
}

bool cTSWinProcSortDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcBaseDialog::onAttach(window, message)) return false;
    mDialog->GetChildAsRecursive(0x100000c1, 0x22ba0121, (void**)mLeftButton.AsPPObj());
    mDialog->GetChildAsRecursive(0x100000c2, 0x22ba0121, (void**)mUpButton.AsPPObj());
    mDialog->GetChildAsRecursive(0x100000c3, 0x22ba0121, (void**)mRightButton.AsPPObj());
    mDialog->GetChildAsRecursive(0x100000c4, 0x22ba0121, (void**)mDownButton.AsPPObj());
    mDialog->GetChildAsRecursive(0x10000003, 0x22ba0121, (void**)mSelNameWin.AsPPObj());
    mDialog->GetChildAsRecursive(0x10000001, 0x22ba0121, (void**)mCaptionWin.AsPPObj());
    if (mCaptionWin) mName = mCaptionWin->GetCaption();
    return true;
}

bool cTSWinProcSortDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mLeftButton = 0;
    mUpButton = 0;
    mRightButton = 0;
    mDownButton = 0;
    mGrid = 0;
    mCaptionWin = 0;
    mSelNameWin = 0;
    return cTSWinProcBaseDialog::onDetach(window, message);
}

bool cTSWinProcSortDialog::onKeyDown(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    default:
        return cRZWinProc4::onKeyDown(window, message);
    case 0x28:
        if (CanMoveRight()) OnMove(kMoveDir3);
        return true;
    case 0x27:
        if (CanMoveRight()) OnMove(kMoveDir1);
        return true;
    case 0x26:
        if (CanMoveLeft()) OnMove(kMoveDir2);
        return true;
    case 0x25:
        if (CanMoveLeft()) OnMove(kMoveDir0);
        return true;
    }
}

bool cTSWinProcSortDialog::OnButtonPressed(uint32 id) {
    switch (id) {
    case 0x100000c4:
        OnMove(kMoveDir3);
        return true;
    case 0x100000c3:
        OnMove(kMoveDir2);
        return true;
    case 0x100000c2:
        OnMove(kMoveDir1);
        return true;
    case 0x100000c1:
        OnMove(kMoveDir0);
        return true;
    case 0x100000a2:
        OnOk();
        return true;
    case 0x100000a1:
        OnCancel();
        return true;
    default:
        return cTSWinProcBaseDialog::OnButtonPressed(id);
    }
}

void cTSWinProcSortDialog::UpdateControls() {
    UpdateSelName();
    UpdateButtons();
}

void cTSWinProcSortDialog::UpdateButtons() {
    bool left = CanMoveLeft();
    mLeftButton->SetFlag(2, left);
    mRightButton->SetFlag(2, left);
    bool right = CanMoveRight();
    mUpButton->SetFlag(2, right);
    mDownButton->SetFlag(2, right);
}

void cTSWinProcSortDialog::UpdateSelName() {
    cRZString name;
    if (mSelNameWin && GetSelName(name))
        mSelNameWin->SetCaption(name);
    else
        mSelNameWin->SetCaption(cRZString(""));
}

void cTSWinProcSortDialog::UpdateCaption() {
    cRZString text;
    if (mCaptionWin && GetCaptionText(text)) mCaptionWin->SetCaption(text);
}

void cTSWinProcSortDialog::OnMove(eMoveDir dir) {
    int index = GetSelIdx();
    index = DoMove(index, dir);
    mGrid->UpdateGrid();
    mGrid->SelectIndex(index, true, false, true);
    UpdateButtons();
}

bool cTSWinProcSortDialog::CanMoveLeft() {
    int index = GetSelIdx();
    return mGrid && index != -1 && index != 0;
}

bool cTSWinProcSortDialog::CanMoveRight() {
    int index = GetSelIdx();
    return mGrid && index != -1 && index + 1 < mGrid->GetCount();
}
