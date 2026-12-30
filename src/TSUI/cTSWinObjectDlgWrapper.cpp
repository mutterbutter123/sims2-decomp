// cTSWinObjectDialogWrapper: a picture dialog used in place of an object dialog.
#include "IGZUnknown.h"

class cITSObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void OwnerMethod03(uint32 value);  // guess
};

// The bases are declared only as far as their offsets need.
class cGZWin : public cIGZUnknown {  // guess
public:
    uint32 mUnknown04[61];  // guess
};

class cITSWinPictureDialog : public cIGZUnknown {};  // guess
class cIGZWinMsgBox : public cIGZUnknown {};         // guess

class cTSWinPictureDialog : public cGZWin, public cITSWinPictureDialog, public cIGZWinMsgBox {  // guess
public:
    virtual ~cTSWinPictureDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool OnCommand(uint32 commandId, uint32 buttonId);  // guess
    virtual bool Shutdown();  // guess

    uint32 mUnknown100[42];  // guess
};

class cITSWinObjectDialogWrapper : public cIGZUnknown {  // guess
public:
    virtual void Wrapper03();                                   // guess
    virtual cITSWinPictureDialog* AsITSWinPictureDialog();      // guess
    virtual bool SetOwner(cITSObjectDialog* owner);             // guess
    virtual void ClearOwner();                                  // guess
};

class cTSWinObjectDialogWrapper : public cTSWinPictureDialog, public cITSWinObjectDialogWrapper {
public:
    cTSWinObjectDialogWrapper();
    virtual ~cTSWinObjectDialogWrapper();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cITSWinPictureDialog* AsITSWinPictureDialog();
    virtual bool SetOwner(cITSObjectDialog* owner);
    virtual void ClearOwner();
    virtual bool OnCommand(uint32 commandId, uint32 buttonId);  // guess

    cITSObjectDialog* mOwner;  // guess
};

// Stub: makes the compiler emit the vtables.
cTSWinObjectDialogWrapper::cTSWinObjectDialogWrapper() {}  // guess
cTSWinObjectDialogWrapper::~cTSWinObjectDialogWrapper() {
    Shutdown();
    mOwner = 0;
}

bool cTSWinObjectDialogWrapper::OnCommand(uint32 commandId, uint32 buttonId) {
    if (commandId == 0x287259f6 && mOwner) mOwner->OwnerMethod03(buttonId);
    return cTSWinPictureDialog::OnCommand(commandId, buttonId);
}

bool cTSWinObjectDialogWrapper::QueryInterface(uint32 id, void** out) {
    if (id != 0x2797f007) return cTSWinPictureDialog::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSWinObjectDialogWrapper*>(this);
    AddRef();
    return true;
}

cITSWinPictureDialog* cTSWinObjectDialogWrapper::AsITSWinPictureDialog() {
    return this;
}

bool cTSWinObjectDialogWrapper::SetOwner(cITSObjectDialog* owner) {
    mOwner = owner;
    return true;
}

void cTSWinObjectDialogWrapper::ClearOwner() {
    mOwner = 0;
}
