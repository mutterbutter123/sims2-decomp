// cTSWinProcMaterialThumbnail: one material choice for an object.
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

class cITSObjectSelector : public cIGZUnknown {};      // guess
class cITSModelMaterialEntry : public cIGZUnknown {};  // guess

class cIGZWin;
class cRZWinProc4;

class cITSMaterialDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual void Dialog07();
    virtual void Dialog08();
    virtual void Dialog09();
    virtual void Dialog10();
    virtual void Dialog11();
    virtual void Dialog12();
    virtual void Dialog13();
    virtual void Dialog14();
    virtual void Dialog15();
    virtual void Dialog16();
    virtual void Dialog17();
    virtual void Dialog18();
    virtual void Dialog19();
    virtual void Dialog20();
    virtual void Dialog21();
    virtual void Dialog22();
    virtual void Dialog23();
    virtual void Dialog24();
    virtual void Dialog25();
    virtual void Dialog26();
    virtual void Dialog27();
    virtual void Dialog28();
    virtual void Dialog29();
    virtual void Dialog30();
    virtual void Dialog31();
    virtual void Dialog32();
    virtual void Dialog33();
    virtual void Dialog34();
    virtual void Dialog35();
    virtual void Dialog36();
    virtual void Dialog37();
    virtual void Dialog38();
    virtual bool EditMaterial(cITSObjectSelector* selector, cITSModelMaterialEntry* entry, int flag);  // guess
};

class cITSDialogSource : public cIGZUnknown {  // guess
public:
    virtual void Source03();
    virtual cITSMaterialDialog* GetMaterialDialog();  // guess
};

cITSDialogSource* GetDialogSource();  // guess
bool IsFeatureEnabled(int feature);
void SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);
void SendNotification(cIGZWin* window, uint32 type, uint32 data1, uint32 data2, uint32 data3);  // guess

class cIGZWinProc : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZWinProc {  // guess
public:
    cRZWinProc4();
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
    virtual void Proc24();
    uint32 mRefCount;  // guess
};
class cITSWinProcMaterialThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetOwner(cIGZUnknown* owner);      // guess
    virtual void SetSelected(bool selected);       // guess
    virtual void SetMaterial(cITSObjectSelector* selector, cITSModelMaterialEntry* entry);  // guess
};

class cTSWinProcMaterialThumbnail : public cRZWinProc4, public cITSWinProcMaterialThumbnail {
public:
    cTSWinProcMaterialThumbnail();
    virtual ~cTSWinProcMaterialThumbnail() throw();
    virtual bool QueryInterface(uint32 id, void** out);    virtual uint32 AddRef();
    virtual uint32 Release();

    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void SetSelected(bool selected);                             // guess
    virtual void SetMaterial(cITSObjectSelector* selector, cITSModelMaterialEntry* entry);  // guess

    bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess

    cRZAutoRefCount<cITSObjectSelector> mSelector;  // guess
    cRZAutoRefCount<cITSModelMaterialEntry> mEntry;  // guess
    cRZAutoRefCount<cIGZWin> mWindow;               // guess
    cRZAutoRefCount<cIGZUnknown> mOwner;            // guess
    uint32 mIndex;                                  // guess
};

cTSWinProcMaterialThumbnail::cTSWinProcMaterialThumbnail()
    : mSelector(0), mEntry(0), mWindow(0), mOwner(0) {}  // guess

cTSWinProcMaterialThumbnail::~cTSWinProcMaterialThumbnail() throw() {}

bool cTSWinProcMaterialThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xec58bb6b) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcMaterialThumbnail*>(this);
    AddRef();
    return true;
}

bool cTSWinProcMaterialThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    return true;
}

bool cTSWinProcMaterialThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mOwner = 0;
    mSelector = 0;
    mEntry = 0;
    return true;
}

bool cTSWinProcMaterialThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData1) {
    case 0x287259f6:
        return onBtnClickedID(window, message);
    case 0x287259f0:
        if (IsFeatureEnabled(0x11)) {
            cITSDialogSource* source = GetDialogSource();
            if (source) {
                cITSMaterialDialog* dialog = source->GetMaterialDialog();
                if (dialog && dialog->EditMaterial(mSelector, mEntry, 0)) {
                    SetMaterial(mSelector, mEntry);
                    if (mWindow) SendNotification(mWindow->GetParentWindow(), 3, 0xfb2d407, mIndex, 0);
                    return true;
                }
            }
        }
        break;
    }
    return false;
}

void cTSWinProcMaterialThumbnail::SetSelected(bool selected) {
    SetButtonEnabled(mWindow, 1, selected);
}

bool cTSWinProcMaterialThumbnail::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (message.mData2 == 1) {
        static_cast<cITSWinProcMaterialThumbnail&>(*this).SetSelected(true);
        if (mWindow) SendNotification(mWindow->GetParentWindow(), 3, 0xc58bb8c, mIndex, 0);
    }
    return true;
}
