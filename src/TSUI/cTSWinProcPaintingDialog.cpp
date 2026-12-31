// cTSWinProcCustomPaintingDialog: the dialog for making a custom painting.
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include "cGZMessage.h"
#include "cIGZWin.h"
#include "cWinPtr.h"
#include "cRZRect.h"

namespace PaintingDetail {  // guess: file-local filter type

template <class T>
class cRefHolder {  // guess
public:
    // Not matching yet
    cRefHolder(T* object = 0) : mPtr(object) {
        if (mPtr) mPtr->AddRef();
    }
    // Not matching yet
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* mPtr;
};

class cTSImgFileFilter {  // guess
public:
    // Not matching yet
    cTSImgFileFilter(cIGZUnknown* filter) : mFilter(filter) {}
    virtual bool QueryInterface(uint32 id, void** out);  // guess
    virtual uint32 AddRef();  // guess
    virtual uint32 Release();  // guess
    virtual bool Matches(cIGZUnknown* file);  // guess

    cRefHolder<cIGZUnknown> mFilter;  // guess
};

}
using PaintingDetail::cTSImgFileFilter;

class cDraftGrid : public cIGZUnknown {  // guess
public:
    void SetDirectory(const cRZString& directory, bool append, cTSImgFileFilter* filter);  // guess
};

void LoadResourceString(uint32 group, cIGZString& out, int id, int a, int language);  // guess

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual void Buffer03();
    virtual void Buffer04();
    virtual void Buffer05();
    virtual void Buffer06();
    virtual void Buffer07();
    virtual void Buffer08();
    virtual void Buffer09();
    virtual void Buffer10();
    virtual void Buffer11();
    virtual const cRZRect& GetArea();  // guess
};

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void SetImage(cIGZBuffer* image);  // guess
    virtual bool GetImage(uint32 iid, void** out);  // guess
};

bool StretchBlit(void* destination, void* source, int* sourceRect,
                 int* destinationRect, int* clip);  // guess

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
    uint32 mRefCount;  // guess
};

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();           // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual bool OnOk();                      // guess
    virtual bool OnCancel();                  // guess

    bool ShowNotice(uint32, uint32, uint32, int, int, int);  // guess

    cRZAutoRefCount<cIGZWin> mDialog;  // guess
};

class cITSObjectDialog : public cIGZUnknown {};  // guess

class cITSObjectDefinition : public cIGZUnknown {  // guess
public:
    virtual void Definition03(); virtual void Definition04(); virtual void Definition05(); virtual void Definition06(); virtual void Definition07();
    virtual void Definition08(); virtual void Definition09(); virtual void Definition10();
    virtual uint32 GetValue();  // slot 11 (0x2c), guess
};

class cITSObjectSelector : public cIGZUnknown {  // guess
public:
    virtual void Selector03(); virtual void Selector04(); virtual void Selector05(); virtual void Selector06(); virtual void Selector07();
    virtual void Selector08(); virtual void Selector09(); virtual void Selector10(); virtual void Selector11(); virtual void Selector12();
    virtual void Selector13(); virtual void Selector14(); virtual void Selector15(); virtual void Selector16(); virtual void Selector17();
    virtual cITSObjectDefinition* GetDefinition();  // slot 18 (0x48), guess
    virtual void Selector19(); virtual void Selector20(); virtual void Selector21(); virtual void Selector22(); virtual void Selector23();
    virtual void Selector24(); virtual void Selector25(); virtual void Selector26(); virtual void Selector27(); virtual void Selector28();
    virtual void Selector29(); virtual void Selector30(); virtual void Selector31(); virtual void Selector32(); virtual void Selector33();
    virtual void Selector34(); virtual void Selector35(); virtual void Selector36(); virtual void Selector37(); virtual void Selector38();
    virtual void Selector39(); virtual void Selector40(); virtual void Selector41(); virtual void Selector42(); virtual void Selector43();
    virtual void Selector44(); virtual void Selector45(); virtual void Selector46(); virtual void Selector47(); virtual void Selector48();
    virtual void Selector49(); virtual void Selector50(); virtual void Selector51(); virtual void Selector52(); virtual void Selector53();
    virtual void Selector54(); virtual void Selector55(); virtual void Selector56(); virtual void Selector57(); virtual void Selector58();
    virtual void Selector59(); virtual void Selector60(); virtual void Selector61(); virtual void Selector62(); virtual void Selector63();
    virtual void Selector64(); virtual void Selector65(); virtual void Selector66(); virtual void Selector67(); virtual void Selector68();
    virtual void Selector69();
    virtual cITSObjectDefinition* GetOtherDefinition();  // slot 70 (0x118), guess
};

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void Object_3(); virtual void Object_4(); virtual void Object_5(); virtual void Object_6();
    virtual void Object_7(); virtual void Object_8();
    virtual bool GetSceneObject(uint32 clsid, uint32 iid, void** out);  // slot 9, guess
    virtual void Object_10(); virtual void Object_11(); virtual void Object_12(); virtual void Object_13();
    virtual void Object_14(); virtual void Object_15(); virtual void Object_16(); virtual void Object_17();
    virtual void Object_18(); virtual short GetTemp(short index); virtual void Object_20(); virtual void Object_21();  // slot 19, guess
    virtual void Object_22(); virtual void Object_23(); virtual void Object_24(); virtual void Object_25();
    virtual void Object_26(); virtual void Object_27(); virtual void Object_28(); virtual void Object_29();
    virtual void Object_30(); virtual void Object_31(); virtual void Object_32(); virtual void Object_33();
    virtual void Object_34(); virtual void Object_35(); virtual void Object_36(); virtual void Object_37();
    virtual void Object_38(); virtual void Object_39(); virtual void Object_40(); virtual void Object_41();
    virtual void Object_42(); virtual void Object_43(); virtual void Object_44(); virtual void Object_45();
    virtual void Object_46(); virtual void Object_47(); virtual void Object_48(); virtual void Object_49();
    virtual void Object_50(); virtual void Object_51(); virtual void Object_52(); virtual void Object_53();
    virtual void Object_54(); virtual void Object_55(); virtual void Object_56(); virtual void Object_57();
    virtual void Object_58(); virtual void Object_59(); virtual void Object_60(); virtual cITSObjectSelector* GetSelector();  // slot 61, guess
};

class cIGZCOM : public cIGZUnknown {  // guess
public:
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out);  // slot 3
    virtual void Com04();
    virtual void Com05();
    virtual void Com06();
    virtual bool CreateGuid(uint32* guid);  // slot 7 (0x1c), guess
};

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 table, int index, int group, int language, uint32 type);
    int mUnknown20[5];  // guess
};

cIGZCOM* GetCOM();  // guess
uint32 GetOutfitGroup();  // guess
bool ResolveResourceName(cRZString* out, const char* name, uint32 group, uint32 type);  // guess

class cTSWinProcBaseObjectDialog : public cTSWinProcBaseDialog, public cITSObjectDialog {
public:
    virtual ~cTSWinProcBaseObjectDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool OnOk();      // guess
    virtual bool OnCancel();  // guess

    uint32 mUnknown10[3];  // guess
    cITSObject* mObject;  // guess
};

class cITSWinProcCustomPaintingDialog : public cIGZUnknown {};  // guess

class cTSWinProcCustomPaintingDialog : public cTSWinProcBaseObjectDialog, public cITSWinProcCustomPaintingDialog {
public:
    cTSWinProcCustomPaintingDialog();
    virtual ~cTSWinProcCustomPaintingDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();  // guess
    virtual bool OnOk();             // guess

    bool OnSelChange();                                                   // guess
    bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);      // guess
    bool ShowHelp();                                                    // guess
    bool RefreshPictures();                                             // guess
    bool SetFitMode(uint32 mode);                                       // guess
    void ListPictures();                                                // guess
    void DrawPicture();  // guess
    void HidePreview();  // guess
    void UpdatePreview();                                               // guess
    void UpdateTabs();                                                  // guess
    void ApplyPainting();   // guess
    void UpdateUnknown1();  // guess
    void UpdateUnknown2();  // guess
    void UpdateUnknown3();  // guess
    void UpdateUnknown4();  // guess
    void UpdateUnknown5();  // guess
    void UpdateUnknown6();  // guess
    void UpdateUnknown7();  // guess
    void UpdateUnknown8();  // guess

    void ReadPainting();      // guess
    bool ValidatePainting();  // guess
    bool PreparePainting();   // guess
    void CommitPainting();    // guess

    cWinPtr<cDraftGrid> mGrid;      // guess
    cWinPtr<cIGZBuffer> mPicture;   // guess
    cWinPtr<cIGZWinBMP> mBitmap;    // guess
    cWinPtr<cIGZUnknown> mFilter;   // guess
    uint32 mUnknown34;              // guess
    uint32 mUnknown38;              // guess
    uint32 mPaintingGuid;              // guess
    cRZString mString40;            // guess
    cRZString mString60;            // guess
    cRZString mString80;            // guess
    cRZString mStringA0;            // guess
    cWinPtr<cIGZUnknown> mPreview;  // guess
};

// Not matching yet
cTSWinProcCustomPaintingDialog::cTSWinProcCustomPaintingDialog() {}  // guess

bool cTSWinProcCustomPaintingDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0xd0ecc0f1:
        *out = static_cast<cITSWinProcCustomPaintingDialog*>(this);
        break;
    case 0x797ea13:
        *out = static_cast<cITSObjectDialog*>(this);
        break;
    default:
        return cTSWinProcBaseObjectDialog::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcCustomPaintingDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType != 0xd1118d30) return cRZWinProc4::DoWinProcMessage(window, message);
    return OnSelChange();
}

bool cTSWinProcCustomPaintingDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcBaseDialog::onAttach(window, message)) return false;
    mDialog->GetChildAsRecursive(0xa4, 0x212cdc1f, mPreview.AsPPVoid());
    UpdateUnknown1();
    UpdateUnknown2();
    UpdateUnknown3();
    UpdateUnknown4();
    UpdateUnknown5();
    UpdateUnknown6();
    UpdateUnknown7();
    UpdateUnknown8();
    return true;
}

bool cTSWinProcCustomPaintingDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return cTSWinProcBaseDialog::onCommand(window, message);
    return onBtnClickedID(window, message);
}

uint32 cTSWinProcCustomPaintingDialog::GetUIScriptID() {
    return 0xfeed1000;
}

bool cTSWinProcCustomPaintingDialog::OnOk() {
    ApplyPainting();
    return cTSWinProcBaseObjectDialog::OnOk();
}

void cTSWinProcCustomPaintingDialog::ApplyPainting() {
    ReadPainting();
    if (ValidatePainting() && PreparePainting()) CommitPainting();
}

bool cTSWinProcCustomPaintingDialog::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (!window) return false;
    switch (message.mData2) {
    case 0xa1:
        return OnCancel();
    case 0xa2:
        return OnOk();
    case 0xa3:
        return RefreshPictures();
    case 0x55550001:
        return ShowHelp();
    }
    if (message.mData2 >= 0xb1 && message.mData2 <= 0xb3)
        return SetFitMode(message.mData2 - 0xb1);
    return false;
}

bool cTSWinProcCustomPaintingDialog::ShowHelp() {
    return ShowNotice(0xe6, 0x30, 0x7f96c284, 0, 0, 0);
}

bool cTSWinProcCustomPaintingDialog::RefreshPictures() {
    ListPictures();
    UpdatePreview();
    UpdateUnknown8();
    return true;
}

bool cTSWinProcCustomPaintingDialog::SetFitMode(uint32 mode) {
    if (mode != mUnknown38) {
        mUnknown38 = mode;
        UpdatePreview();
    }
    UpdateTabs();
    return true;
}

void cTSWinProcCustomPaintingDialog::ListPictures() {
    if (!mGrid) return;
    cRZString path;
    LoadResourceString(0x10ede041, path, 1, 0, -1);
    cTSImgFileFilter filter(mFilter);
    mGrid->SetDirectory(path, false, &filter);
}

bool cTSWinProcCustomPaintingDialog::OnSelChange() {
    UpdateUnknown7();
    UpdateUnknown8();
    return true;
}
cTSWinProcCustomPaintingDialog::~cTSWinProcCustomPaintingDialog() {}

void cTSWinProcCustomPaintingDialog::UpdatePreview() {
    DrawPicture();
    if (mBitmap) {
        cWinPtr<cIGZBuffer> image;
        mBitmap->GetImage(0x20732180, image.AsPPVoid());
        if (image && mPicture) {
            cRZRect sourceRect = mPicture->GetArea();
            cRZRect destRect = image->GetArea();
            StretchBlit(image.mPtr, mPicture.mPtr, reinterpret_cast<int*>(&sourceRect),
                        reinterpret_cast<int*>(&destRect), 0);
            mBitmap->AsIGZWin()->Invalidate();
            mBitmap->AsIGZWin()->ShowWindow(1);
        } else {
            HidePreview();
        }
    }
}

void cTSWinProcCustomPaintingDialog::ReadPainting() {
    if (mPaintingGuid) return;
    GetCOM()->CreateGuid(&mPaintingGuid);
    mString40.Sprintf("custom_painting_%08lx", mPaintingGuid);
    ResolveResourceName(&mString60, mString40.ToChar(), GetOutfitGroup(), 0);

    cITSObject* object = mObject;
    if (object) {
        cITSObjectSelector* selector = object->GetSelector();
        if (selector) {
            uint32 group = selector->GetDefinition()->GetValue();
            mString80 = cTSResourceString(0x88, 1, group, 1, 0x2026960b);
            int index = (uint16)(object->GetTemp(0) + 1);
            uint32 subGroup = group;
            switch (object->GetTemp(1)) {
            case 1:
                subGroup = selector->GetOtherDefinition()->GetValue();
                break;
            case 2:
                subGroup = 0x7fd46cd0;
                break;
            }
            mStringA0 = cTSResourceString(0x87, index, subGroup, 1, 0x2026960b);
        }
    }
}
