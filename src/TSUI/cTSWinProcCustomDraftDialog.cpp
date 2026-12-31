// cTSWinProcCustomDraftDialog: the dialog for drafting a custom design.
#include "cRZAutoRefCount.h"

#include "cRZString.h"
#include "cGZMessage.h"
#include "cRZRect.h"
#include "cIGZWin.h"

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
    cTSImgFileFilter(cIGZUnknown* filter) : mFilter(filter) {}  // guess
    virtual bool QueryInterface(uint32 id, void** out);  // guess
    virtual uint32 AddRef();  // guess
    virtual uint32 Release();  // guess
    virtual bool Matches(cIGZUnknown* file);  // guess

    cRefHolder<cIGZUnknown> mFilter;  // guess
};

class cIGZWin;

class cTSUIPropertyTable {  // guess
public:
    cTSUIPropertyTable();
    ~cTSUIPropertyTable();
    void Load(cIGZWin* window, uint32 id);
    bool IsEmpty() const;
    void GetInt(const char* key, uint32& value);
    uint32 mData[9];  // guess
};

class cDraftGrid : public cIGZUnknown {  // guess
public:
    cDraftGrid();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    void Attach(cIGZWin* window);  // guess
    void SetImageList(cIGZUnknown* list);  // guess
    void SetMaxFileSize(uint32 size);  // guess
    void SetMaxImageWidth(uint32 width);  // guess
    void SetMaxImageHeight(uint32 height);  // guess
    bool GetSelection(cRZString& name, bool& locked);  // guess
    void SetDirectory(const cRZString& directory, bool append, cTSImgFileFilter* filter);  // guess
    uint32 mUnknown04[40];  // guess
    int mSelectionCount;  // guess
    char mUnknownA8[0xf8];  // guess
};

class cIGZWin;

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
    void** AsPPVoid() { return reinterpret_cast<void**>(AsPPObj()); }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

struct cGZGimexPixelType {  // guess
    // Not matching yet
    cGZGimexPixelType(long type) : mType(type), mBits(GetBits(type)) {}
    // Not matching yet
    cGZGimexPixelType(const cGZGimexPixelType& other) : mType(other.mType), mBits(other.mBits) {}
    long GetBits(long type);  // guess
    long mType;
    long mBits;
};

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual bool Init(long width, long height, cGZGimexPixelType type);  // guess
    virtual void Buffer04();
    virtual void Buffer05();
    virtual void Buffer06();
    virtual void Buffer07();
    virtual void Buffer08();
    virtual void Buffer09();
    virtual void Buffer10();
    virtual void Buffer11();
    virtual const cRZRect& GetArea();  // guess
    virtual void Buffer13();
    virtual void Buffer14();
    virtual void Buffer15();
    virtual void Buffer16();
    virtual void Buffer17();
    virtual void Fill(uint32 color, const cRZRect* area);  // guess
};

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();                   // guess
    virtual void SetImage(cIGZBuffer* image);      // guess
    virtual bool GetImage(uint32 iid, void** out); // guess
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool GetClassObject(uint32 classID, uint32 iid, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();  // guess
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

class cIGZPersistResourceFactory : public cIGZUnknown {};  // guess

class cIGZPersistResourceManager : public cIGZUnknown {  // guess
public:
    virtual void ManagerUnknown03();  // guess
    virtual void ManagerUnknown04();  // guess
    virtual void ManagerUnknown05();  // guess
    virtual void ManagerUnknown06();  // guess
    virtual void ManagerUnknown07();  // guess
    virtual void ManagerUnknown08();  // guess
    virtual void ManagerUnknown09();  // guess
    virtual void ManagerUnknown10();  // guess
    virtual void ManagerUnknown11();  // guess
    virtual void ManagerUnknown12();  // guess
    virtual void ManagerUnknown13();  // guess
    virtual void ManagerUnknown14();  // guess
    virtual void ManagerUnknown15();  // guess
    virtual void ManagerUnknown16();  // guess
    virtual void ManagerUnknown17();  // guess
    virtual void ManagerUnknown18();  // guess
    virtual void ManagerUnknown19();  // guess
    virtual void ManagerUnknown20();  // guess
    virtual void ManagerUnknown21();  // guess
    virtual bool FindFactoryByType(uint32 type, cIGZPersistResourceFactory** out);  // guess
};

class cResourceManagerPtr {  // guess
public:
    cResourceManagerPtr();
    ~cResourceManagerPtr();
    cIGZPersistResourceManager* mPtr;  // guess
};

void LoadResourceString(uint32 group, cIGZString& out, int id, int a, int language);

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void Object03();
    virtual void Object04();
    virtual void Object05();
    virtual void Object06();
    virtual void Object07();
    virtual void Object08();
    virtual bool GetSceneObject(uint32 clsid, uint32 iid, void** out);  // guess
};

class cISGObject : public virtual cIGZUnknown {  // guess
public:
    virtual void SGObject_0(); virtual void SGObject_1(); virtual void SGObject_2(); virtual void SGObject_3();
    virtual void SGObject_4(); virtual void SGObject_5(); virtual void SGObject_6(); virtual void SGObject_7();
    virtual void SGObject_8(); virtual void SGObject_9(); virtual void SGObject_10(); virtual void SGObject_11();
    virtual void SGObject_12(); virtual void SGObject_13(); virtual void SGObject_14(); virtual void SGObject_15();
    virtual void SGObject_16(); virtual void SGObject_17(); virtual void SGObject_18(); virtual void SGObject_19();
    virtual void SGObject_20(); virtual void SGObject_21(); virtual void SGObject_22(); virtual void SGObject_23();
    virtual void SGObject_24(); virtual void SGObject_25(); virtual void SGObject_26(); virtual void SGObject_27();
    virtual void SGObject_28(); virtual void SGObject_29(); virtual void SGObject_30(); virtual void SGObject_31();
    virtual void SGObject_32(); virtual void SGObject_33(); virtual void SGObject_34(); virtual void SGObject_35();
    virtual void SGObject_36(); virtual void SGObject_37(); virtual void SGObject_38(); virtual void SGObject_39();
    virtual void SGObject_40(); virtual void SGObject_41(); virtual void SGObject_42(); virtual void SGObject_43();
    virtual void SGObject_44(); virtual void SGObject_45(); virtual void SGObject_46(); virtual void SGObject_47();
    virtual void SGObject_48(); virtual void SGObject_49(); virtual void SGObject_50(); virtual void SGObject_51();
    virtual void SGObject_52(); virtual void SGObject_53(); virtual void SGObject_54(); virtual void SGObject_55();
    virtual void SGObject_56(); virtual void SGObject_57(); virtual void SGObject_58(); virtual void SGObject_59();
    virtual void SGObject_60(); virtual void SGObject_61(); virtual void SGObject_62(); virtual void SGObject_63();
    virtual void SGObject_64(); virtual void SGObject_65(); virtual void SGObject_66(); virtual void SGObject_67();
    virtual void SGObject_68(); virtual void SGObject_69(); virtual void SGObject_70(); virtual void SGObject_71();
    virtual void SGObject_72(); virtual void SGObject_73(); virtual void SGObject_74(); virtual void SGObject_75();
    virtual void SGObject_76(); virtual void SGObject_77(); virtual void SGObject_78(); virtual void SGObject_79();
    virtual void SGObject_80(); virtual void SGObject_81(); virtual void SGObject_82(); virtual void SGObject_83();
    virtual void SGObject_84(); virtual void SGObject_85(); virtual void SGObject_86(); virtual void SGObject_87();
    virtual void SGObject_88(); virtual void SGObject_89(); virtual void SGObject_90(); virtual void SGObject_91();
    virtual void SGObject_92(); virtual void SGObject_93(); virtual void SGObject_94(); virtual void SGObject_95();
    virtual void SGObject_96(); virtual void SGObject_97(); virtual void SGObject_98(); virtual void SGObject_99();
    virtual void SGObject_100(); virtual void SGObject_101(); virtual void SGObject_102(); virtual void SGObject_103();
    virtual void SetMaterial(const char* material, const char* subset, bool flag);  // guess
};

class cTSWinProcBaseObjectDialog : public cTSWinProcBaseDialog, public cITSObjectDialog {
public:
    virtual ~cTSWinProcBaseObjectDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool OnOk();      // guess
    virtual bool OnCancel();  // guess

    uint32 mUnknown10[3];  // guess
    cITSObject* mUnknown1c;  // guess
};

class cITSWinProcCustomDraftDialog : public cIGZUnknown {};  // guess

class cTSWinProcCustomDraftDialog : public cTSWinProcBaseObjectDialog, public cITSWinProcCustomDraftDialog {
public:
    virtual ~cTSWinProcCustomDraftDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();  // guess
    virtual bool OnOk();             // guess

    bool OnSelChange();                                                 // guess
    bool OnListCommand(cIGZWin* window, const cGZMessage& message);     // guess
    bool ShowHelp();                                                    // guess
    bool RefreshPictures();                                             // guess
    bool SetFitMode(uint32 mode);                                       // guess
    void ReadDraft();  // guess
    bool ValidateDraft();  // guess
    bool PrepareDraft();  // guess
    bool CommitDraft();  // guess
    bool GetSelectedPicture(cRZString& name, bool& locked);  // guess
    uint32 GetFitMode();  // guess
    void DrawPicture();  // guess
    void HidePreview();  // guess
    void Apply();          // guess
    void InitTabs();       // guess
    void InitGrid();       // guess
    void UpdateTabs();     // guess
    void UpdateGrid();     // guess
    void UpdatePreview();  // guess
    void UpdateText();     // guess
    void UpdatePrice();    // guess
    void UpdateButtons();  // guess

    cWinPtr<cDraftGrid> mGrid;        // guess
    cWinPtr<cIGZUnknown> mUnknown28;  // guess
    cWinPtr<cIGZUnknown> mPreview;    // guess
    cWinPtr<cIGZUnknown> mList;       // guess
    uint32 mUnknown34;                // guess
    uint32 mSelectedTab;              // guess
    uint32 mUnknown3c;                // guess
    cRZString mString40;              // guess
    cRZString mString60;              // guess
    cRZString mString80;              // guess
    cRZString mStringA0;              // guess
    cWinPtr<cIGZUnknown> mText;       // guess
};

bool GetCurrentLotSegment(void** outSegment);  // guess

namespace custom_painting {  // guess
bool SaveMaterial(const cRZString& material, const cRZString& pictureName,
                  cIGZUnknown* segment);  // guess
bool SaveTexture(cIGZUnknown* painting, const cRZString& pictureName,
                 cIGZUnknown* segment);  // guess
}

cTSWinProcCustomDraftDialog::~cTSWinProcCustomDraftDialog() {}

bool cTSWinProcCustomDraftDialog::PrepareDraft() {
    cWinPtr<cIGZUnknown> segment;
    GetCurrentLotSegment(segment.AsPPVoid());
    return custom_painting::SaveMaterial(mString80, mString40, segment);
}

void cTSWinProcCustomDraftDialog::InitGrid() {
    mDialog->GetChildAs(0xb000, 0xc12cea13, mPreview.AsPPVoid());
    if (mPreview) {
        cWinPtr<cIGZBuffer> image;
        static_cast<cIGZWinBMP*>(mPreview.mPtr)->GetImage(0x20732180, image.AsPPVoid());
        if (!image) {
            GetResourceFactory()->GetClassObject(0xc470d325, 0x20732180, image.AsPPVoid());
            long width = static_cast<cIGZWinBMP*>(mPreview.mPtr)->AsIGZWin()->GetWidth();
            long height = static_cast<cIGZWinBMP*>(mPreview.mPtr)->AsIGZWin()->GetHeight();
            image->Init(width, height, cGZGimexPixelType(9));
            static_cast<cIGZWinBMP*>(mPreview.mPtr)->SetImage(image);
        }
    }
}

bool cTSWinProcCustomDraftDialog::CommitDraft() {
    if (!mUnknown1c) return false;
    cRZAutoRefCount<cISGObject> scene;
    if (!mUnknown1c->GetSceneObject(0xfa1c39f7, 0xfa1c39ed, (void**)scene.AsPPObj()))
        return false;
    scene->SetMaterial(mString60.ToChar(), mStringA0.ToChar(), true);
    return true;
}

void cTSWinProcCustomDraftDialog::UpdatePrice() {
    DrawPicture();
    if (mPreview) {
        cWinPtr<cIGZBuffer> image;
        static_cast<cIGZWinBMP*>(mPreview.mPtr)->GetImage(0x20732180, image.AsPPVoid());
        if (image && mUnknown28) {
            cRZRect sourceRect = static_cast<cIGZBuffer*>(mUnknown28.mPtr)->GetArea();
            cRZRect destRect = image->GetArea();
            StretchBlit(image.mPtr, mUnknown28.mPtr, reinterpret_cast<int*>(&sourceRect),
                        reinterpret_cast<int*>(&destRect), 0);
            static_cast<cIGZWinBMP*>(mPreview.mPtr)->AsIGZWin()->Invalidate();
            static_cast<cIGZWinBMP*>(mPreview.mPtr)->AsIGZWin()->ShowWindow(true);
        } else {
            HidePreview();
        }
    }
}

void cTSWinProcCustomDraftDialog::HidePreview() {
    if (mPreview) {
        static_cast<cIGZWinBMP*>(mPreview.mPtr)->AsIGZWin()->HideWindow();
    }
}

void cTSWinProcCustomDraftDialog::InitTabs() {
    if (mList) return;
    cResourceManagerPtr manager;
    cRZAutoRefCount<cIGZPersistResourceFactory> factory;
    if (manager.mPtr->FindFactoryByType(0x856ddbac, factory.AsPPObj())) {
        factory->QueryInterface(0x2ffbb60, reinterpret_cast<void**>(mList.AsPPObj()));
    }
    if (!mList) {
        GetResourceFactory()->GetClassObject(0xa2ffb5d3, 0x2ffbb60, mList.AsPPVoid());
    }
}

void cTSWinProcCustomDraftDialog::UpdatePreview() {
    if (!mGrid) return;
    cRZString name;
    LoadResourceString(0x10ede041, name, 1, 0, -1);
    cTSImgFileFilter filter(mList);
    mGrid->SetDirectory(name, false, &filter);
}

bool cTSWinProcCustomDraftDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0xaaecc0f1:
        *out = static_cast<cITSWinProcCustomDraftDialog*>(this);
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

bool cTSWinProcCustomDraftDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType != 0xd1118d30) return cRZWinProc4::DoWinProcMessage(window, message);
    return OnSelChange();
}

bool cTSWinProcCustomDraftDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcBaseDialog::onAttach(window, message)) return false;
    mDialog->GetChildAsRecursive(0xa4, 0x212cdc1f, mText.AsPPVoid());
    InitTabs();
    InitGrid();
    UpdateTabs();
    UpdateGrid();
    UpdatePreview();
    UpdateText();
    UpdatePrice();
    UpdateButtons();
    return true;
}

bool cTSWinProcCustomDraftDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mGrid = 0;
    mPreview = 0;
    mList = 0;
    mText = 0;
    return cTSWinProcBaseDialog::onDetach(window, message);
}

bool cTSWinProcCustomDraftDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return cTSWinProcBaseDialog::onCommand(window, message);
    return OnListCommand(window, message);
}

uint32 cTSWinProcCustomDraftDialog::GetUIScriptID() {
    return 0xbb4001b;
}

bool cTSWinProcCustomDraftDialog::OnOk() {
    Apply();
    return cTSWinProcBaseObjectDialog::OnOk();
}

void SetWindowVisible(cIGZWin*, uint32, bool);  // guess
bool SetButtonEnabled(cIGZWin*, uint32, bool);  // guess

void cTSWinProcCustomDraftDialog::UpdateButtons() {
    cIGZWin* dialog = mDialog;
    cRZString name;
    bool locked = false;
    SetWindowVisible(dialog, 0xa2, mGrid && mGrid->mSelectionCount == 1 &&
                     mGrid->GetSelection(name, locked) && !locked);
}

void cTSWinProcCustomDraftDialog::UpdateText() {
    cIGZWin* dialog = mDialog;
    for (uint32 id = 0xb1; id <= 0xb3; ++id)
        SetButtonEnabled(dialog, id, id - 0xb1 == mSelectedTab);
}

void cTSWinProcCustomDraftDialog::Apply() {
    ReadDraft();
    if (ValidateDraft() && PrepareDraft()) CommitDraft();
}

bool cTSWinProcCustomDraftDialog::OnSelChange() {
    UpdatePrice();
    UpdateButtons();
    return true;
}

bool cTSWinProcCustomDraftDialog::ShowHelp() {
    return ShowNotice(0xe6, 0x56, 0x7f96c284, 0, 0, 0);
}

bool cTSWinProcCustomDraftDialog::RefreshPictures() {
    UpdatePreview();
    UpdatePrice();
    UpdateButtons();
    return true;
}

bool cTSWinProcCustomDraftDialog::SetFitMode(uint32 mode) {
    if (mode != mSelectedTab) {
        mSelectedTab = mode;
        UpdatePrice();
    }
    UpdateText();
    return true;
}

bool cTSWinProcCustomDraftDialog::ValidateDraft() {
    if (!mUnknown28) return false;
    cWinPtr<cIGZUnknown> segment;
    GetCurrentLotSegment(segment.AsPPVoid());
    return custom_painting::SaveTexture(mUnknown28, mString40, segment);
}

bool cTSWinProcCustomDraftDialog::OnListCommand(cIGZWin* window, const cGZMessage& message) {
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

void LoadPicture(const cRZString& name, cIGZUnknown* image, uint32 fitMode, uint32 color);  // guess
namespace nTSUI {
void ApplySketchEffect(cIGZUnknown* image);  // guess
}

void cTSWinProcCustomDraftDialog::DrawPicture() {
    if (mText) static_cast<cIGZWinBMP*>(mText.mPtr)->AsIGZWin()->HideWindow();
    if (mUnknown28) {
        cRZString name;
        bool locked = false;
        if (GetSelectedPicture(name, locked) && !locked) {
            LoadPicture(name, mUnknown28.mPtr, GetFitMode(), mUnknown34);
            nTSUI::ApplySketchEffect(mUnknown28);
        } else {
            if (mText && locked) static_cast<cIGZWinBMP*>(mText.mPtr)->AsIGZWin()->ShowWindow(true);
            static_cast<cIGZBuffer*>(mUnknown28.mPtr)->Fill(mUnknown34, 0);
        }
    }
}

uint32 cTSWinProcCustomDraftDialog::GetFitMode() {
    uint32 mode = 0;
    switch (mSelectedTab) {
    case 0:
        mode = 0x13;
        break;
    case 1:
        mode = 0xe;
        break;
    case 2:
        mode = 0x16;
        break;
    }
    return mode;
}

void cTSWinProcCustomDraftDialog::UpdateGrid() {
    cWinPtr<cIGZWin> window;
    if (mDialog->GetChildAsRecursive(0xa000, 0x5386d516, window.AsPPVoid())) {
        mGrid = new cDraftGrid;
        mGrid->Attach(window);
        mGrid->SetImageList(mList);
        cTSUIPropertyTable params;
        params.Load(mDialog, 0x3001);
        if (!params.IsEmpty()) {
            uint32 size = 0;
            params.GetInt("kMaxFileSizeInKB", size);
            if (size) mGrid->SetMaxFileSize(size * 1024);
            uint32 width = 0;
            params.GetInt("kMaxImageWidth", width);
            if (width) mGrid->SetMaxImageWidth(width);
            uint32 height = 0;
            params.GetInt("kMaxImageHeight", height);
            if (height) mGrid->SetMaxImageHeight(height);
        }
    }
}
