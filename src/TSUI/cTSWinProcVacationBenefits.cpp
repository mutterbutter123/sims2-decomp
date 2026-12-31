// cTSWinProcVacationBenefitsDialog: the dialog that assigns vacation benefit points.
#include <stddef.h>
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 m0;
    long data;
    uint32 type;
    long data2;
};

struct cRZRect {  // guess
    int left;
    int top;
    int right;
    int bottom;
};

class cIGZWinMessageFilter;

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    virtual void Win06();
    virtual void Win07();
    virtual cIGZWin* GetChildAt(uint32 index);  // guess
    virtual void SetAreaMode(uint32 mode);  // guess
    virtual void Win10();
    virtual cIGZWin* GetParentWin();  // guess
    virtual void Win12();
    virtual void Win13();
    virtual void Win14();
    virtual void Win15();
    virtual void Win16();
    virtual void Win17();
    virtual void Win18();
    virtual void AddChild(cIGZWin* child);  // guess
    virtual void RemoveChild(cIGZWin* child);  // guess
    virtual void Win21();
    virtual void Win22();
    virtual void RemoveAllChildren();  // guess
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
    virtual cIGZWin* GetChildByIndex(uint32 index);  // guess
    virtual cIGZWin* GetChildFromID(uint32 id);  // guess
    virtual void Win40();
    virtual void Win41();
    virtual void Win42();
    virtual bool GetChildAsID(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win44();
    virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess
    virtual void Win46();
    virtual void Win47();
    virtual void Win48();
    virtual int GetWidth();  // guess
    virtual int GetHeight();  // guess
    virtual void Win51();
    virtual void Win52();
    virtual void Win53();
    virtual void Win54();
    virtual void Win55();
    virtual void Win56();
    virtual void Win57();
    virtual void Win58();
    virtual const cRZRect& GetArea();  // guess
    virtual void Win60();
    virtual void Win61();
    virtual void Win62();
    virtual void Win63();
    virtual void Win64();
    virtual void Win65();
    virtual void SetPosition(int x, int y);  // guess
    virtual void Win67();
    virtual void Win68();
    virtual void Win69();
    virtual void Win70();
    virtual void Win71();
    virtual void Win72();
    virtual void Win73();
    virtual void Win74();
    virtual void Win75();
    virtual void Win76();
    virtual void Win77();
    virtual uint32 GetID();  // guess
    virtual void SetID(uint32 id);  // guess
    virtual void Win80();
    virtual void Win81();
    virtual void Win82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void SetEnabled(bool enabled);  // guess
    virtual void Win85();
    virtual void Win86();
    virtual void Win87();
    virtual void Win88();
    virtual void Win89();
    virtual void SetCaption(const cIGZString& text);  // guess
    virtual void Win91();
    virtual void Win92();
    virtual void Win93();
    virtual void Win94();
    virtual void Win95();
    virtual void Win96();
    virtual void Win97();
    virtual void Win98();
    virtual void Win99();
    virtual void Win100();
    virtual void Win101();
    virtual void Win102();
    virtual void Win103();
    virtual void Win104();
    virtual void Win105();
    virtual void Win106();
    virtual void Win107();
    virtual void Win108();
    virtual void Win109();
    virtual void Win110();
    virtual void Win111();
    virtual void Win112();
    virtual void Win113();
    virtual void Win114();
    virtual void Win115();
    virtual void Win116();
    virtual void Win117();
    virtual void Win118();
    virtual void Win119();
    virtual void Win120();
    virtual void Win121();
    virtual void Win122();
    virtual void Win123();
    virtual void Win124();
    virtual void Win125();
    virtual void Win126();
    virtual void Win127();
    virtual void Win128();
    virtual void SetMessageFilter(cIGZWinMessageFilter* filter);  // guess
};

struct cRewardItem {  // guess
    ~cRewardItem();
    char mUnknown00[0x64];
    uint32 mSimID;  // guess
    unsigned short mPoints[6];  // guess
};

struct cRZColor {  // guess
    cRZColor(uint32 value) : mValue(value) {}
    cRZColor(const cRZColor& other) : mValue(other.mValue) {}
    uint32 mValue;
};

class cIListBox : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void SetRowSpacing(uint32 value);  // guess
    virtual void SetRowHeight(uint32 value);  // guess
    virtual void SetFont(cIGZUnknown* font);  // guess
    virtual void SetMultiSelect(int value);  // guess
    virtual void List08();
    virtual void List09();
    virtual void List10();
    virtual void List11();
    virtual uint32 GetRowCount();  // guess
    virtual void SetColumnWidth(int width);  // guess
    virtual void List14();
    virtual void List15();
    virtual void List16();
    virtual void List17();
    virtual void List18();
    virtual uint32 GetCount();  // guess
    virtual void List20();
    virtual void List21();
    virtual void List22();
    virtual void List23();
    virtual void List24();
    virtual void List25();
    virtual void List26();
    virtual void List27();
    virtual void List28();
    virtual void List29();
    virtual void List30();
    virtual void List31();
    virtual void List32();
    virtual void List33();
    virtual void GetItemData(uint32 index, int column, cRewardItem** item);  // guess
    virtual void List35();
    virtual void List36();
    virtual void List37();
    virtual void List38();
    virtual void List39();
    virtual void List40();
    virtual void SetSelection(int index, bool a, bool b, bool c);  // guess
    virtual void List42();
    virtual int GetSelection();  // guess
    virtual void List44();
    virtual void List45();
    virtual void List46();
    virtual void List47();
    virtual void SetHighlight(cRZColor color, int mode);  // guess
    virtual void List49();
    virtual void List50();
    virtual void List51();
    virtual void SetColors(uint32 a, int b, cIGZUnknown* c, cIGZUnknown* d, cIGZUnknown* e, int f);  // guess
};

class cIButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Button04();
    virtual void Button05();
    virtual void Button06();
    virtual void Button07();
    virtual void Button08();
    virtual void SetChecked(bool checked);  // guess
    virtual void Button10();
    virtual void Button11();
    virtual void Button12();
    virtual void Button13();
    virtual void Button14();
    virtual void Button15();
    virtual void Button16();
    virtual void Button17();
    virtual void Button18();
    virtual void Button19();
    virtual void Button20();
    virtual void Button21();
    virtual void Button22();
    virtual void Button23();
    virtual void Button24();
    virtual void Button25();
    virtual void Button26();
    virtual void Button27();
    virtual void Button28();
    virtual void Button29();
    virtual void Button30();
    virtual void Button31();
    virtual void Button32();
    virtual void Button33();
    virtual void Button34();
    virtual void SetCaption(const cIGZString& text);  // guess
    virtual void Button36();
    virtual void Invalidate();  // guess
};

template <class T>
class cRefLocal {  // guess
public:
    cRefLocal() : mPtr(0) {}
    ~cRefLocal() {
        if (mPtr) mPtr->Release();
    }
    // Not matching yet
    cRefLocal& operator=(const cRefLocal& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
    }
    // Not matching yet
    cRefLocal& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    T* mPtr;
};

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual void Buffer03();
    virtual void Buffer04();
    virtual void Buffer05();
    virtual void Buffer06();
    virtual void Buffer07();
    virtual void Buffer08();
    virtual uint32 GetWidth();   // guess
    virtual uint32 GetHeight();  // guess
};
bool DrawThumbnail(cIGZBuffer* buffer, uint32 width, uint32 height, uint32 iid, void** out);  // guess
bool DrawThumbnailImage(cIGZBuffer* buffer, uint32 width, uint32 height, uint32 iid, void** out, int flags);  // guess
bool CreateDisabledImage(cIGZBuffer* image, uint32 iid, void** out);  // guess
bool UpdateThumbnailButton(cIGZWin* window, uint32 id, bool visible, bool disabled);  // guess
void ApplyThumbnailMask(cIGZUnknown* mask, cIGZBuffer* buffer);
bool LoadWindow(uint32 id, int parent, cIGZUnknown* proc, cIGZUnknown** out, int flags);  // guess

class cIImageSource : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void SetImage(cIGZUnknown* image);  // guess
    virtual bool GetImage(uint32 iid, void** out);  // guess
};

class cIThumbnailMask : public cIGZUnknown {  // guess
public:
    virtual void Mask03();
    virtual void Mask04();
    virtual void Mask05();
    virtual void Mask06();
    virtual void Mask07();
    virtual void Mask08();
    virtual int GetImageWidth();  // guess
    virtual int GetImageFormat(uint32 iid);  // guess
};

class cITSThumbnailMaker : public cIGZUnknown {  // guess
public:
    virtual void Maker03();
    virtual void Maker04();
    virtual void Maker05();
    virtual void Maker06();
    virtual void Maker07();
    virtual void Maker08();
    virtual void Maker09();
    virtual void Maker10();
    virtual bool GetThumbnail(uint32 simID, int width, int format, void** out, int a, int b);  // guess
};

class cITSModeSource : public cIGZUnknown {  // guess
public:
    virtual void Mode03();
    virtual cITSThumbnailMaker* GetMaker();  // guess
};

class cServiceRef {  // guess
public:
    void Release();
};

class cModeSourceRef : public cServiceRef {  // guess
public:
    cModeSourceRef();
    ~cModeSourceRef();
    cITSModeSource* operator->() const { return mPtr; }
    cITSModeSource* mPtr;
};

class cITSPopupWin {  // guess
public:
    virtual void Popup00();
    virtual void Popup01();
    virtual void Popup02();
    virtual void Init();  // guess
    virtual void Popup04();
    virtual void Hide();  // guess
    virtual void Show();  // guess
    virtual void Popup07();
    virtual void Popup08();
    virtual void Popup09();
    virtual void SetAnchor(const cRZRect& area);  // guess
    virtual void SetPlacement(int a, int b);  // guess
};

class cITSRewardPopupBase : public cIGZUnknown {  // guess
public:
    virtual void Base03();
    virtual void Base04();
    virtual void Base05();
    virtual void Base06();
    virtual void Base07();
    virtual void Base08();
    virtual void Base09();
    virtual void Base10();
    virtual void Base11();
    virtual void Base12();
    virtual void Base13();
    virtual void Base14();
    virtual void Base15();
    virtual void Base16();
    virtual void Base17();
    virtual void Base18();
    virtual void Base19();
    virtual void Base20();
    virtual void Base21();
    virtual void Base22();
    virtual void Base23();
    virtual void Base24();
    virtual void Base25();
    virtual void Base26();
    virtual void Base27();
    virtual void Base28();
    virtual void Base29();
    virtual void SetContent(cIGZUnknown* image, const cIGZString& name, const cIGZString& text);  // guess
};

class cITSRewardPopupOther {  // guess
public:
    virtual void Other00();
};

class cTSRewardPopup : public cITSRewardPopupBase, public cITSRewardPopupOther, public cITSPopupWin {  // guess
public:
    cTSRewardPopup();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mUnknown[0xcc];  // guess
};

class cRefHolder {  // guess
public:
    cRefHolder& operator=(cIGZUnknown* value);
    cTSRewardPopup* mPtr;
};

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void Object03();
    virtual void Object04();
    virtual void Object05();
    virtual void Object06();
    virtual void Object07();
    virtual void Object08();
    virtual void Object09();
    virtual void Object10();
    virtual void Object11();
    virtual void Object12();
    virtual void Object13();
    virtual void Object14();
    virtual void Object15();
    virtual void Object16();
    virtual void Object17();
    virtual void Object18();
    virtual void Object19();
    virtual void Object20();
    virtual void Object21();
    virtual void Object22();
    virtual void Object23();
    virtual void Object24();
    virtual void Object25();
    virtual void Object26();
    virtual void Object27();
    virtual void Object28();
    virtual void Object29();
    virtual void Object30();
    virtual void Object31();
    virtual void Object32();
    virtual void Object33();
    virtual void Object34();
    virtual void Object35();
    virtual void Object36();
    virtual void Object37();
    virtual void Object38();
    virtual void Object39();
    virtual void Object40();
    virtual void Object41();
    virtual void Object42();
    virtual void Object43();
    virtual void Object44();
    virtual void Object45();
    virtual void Object46();
    virtual void Object47();
    virtual void Object48();
    virtual void Object49();
    virtual void Object50();
    virtual void Object51();
    virtual void Object52();
    virtual void Object53();
    virtual void Object54();
    virtual void Object55();
    virtual void Object56();
    virtual void Object57();
    virtual void Object58();
    virtual void Object59();
    virtual void Object60();
    virtual void Object61();
    virtual void Object62();
    virtual void Object63();
    virtual void Object64();
    virtual void Object65();
    virtual uint32 GetGroup();  // guess
};

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 set, uint32 index, uint32 group, uint32 id);
    int mUnknown20[5];  // guess
};

class cITSStateRenderer;

class cRendererHolder {  // guess
public:
    cRendererHolder& operator=(cITSStateRenderer* renderer);
    cITSStateRenderer* mPtr;
};

template <class T>
class cDialogPtr {  // guess
public:
    // Not matching yet
    cDialogPtr& operator=(cITSStateRenderer* renderer) {
        reinterpret_cast<cRendererHolder*>(this)->operator=(renderer);
        return *this;
    }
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

class cITSDialogTextSource {  // guess
public:
    virtual void Text00();
    virtual void Text01();
    virtual void Text02();
    virtual void Text03();
    virtual void Text04();
    virtual void Text05();
    virtual void Text06();
    virtual void Text07();
    virtual void Text08();
    virtual void Text09();
    virtual void Text10();
    virtual void Text11();
    virtual void Text12();
    virtual void Text13();
    virtual void Text14();
    virtual void Text15();
    virtual void Text16();
    virtual void Text17();
    virtual void Text18();
    virtual void Text19();
    virtual void Text20();
    virtual void Text21();
    virtual void Text22();
    virtual void Text23();
    virtual void Text24();
    virtual void Text25();
    virtual void Text26();
    virtual void Text27();
    virtual void Text28();
    virtual void Text29();
    virtual void Text30();
    virtual void Text31();
    virtual void Text32();
    virtual void Text33();
    virtual void Text34();
    virtual void Text35();
    virtual void Text36();
    virtual void Text37();
    virtual void Text38();
    virtual void Text39();
    virtual void Text40();
    virtual void Text41();
    virtual void Text42();
    virtual void Text43();
    virtual void Text44();
    virtual void Text45();
    virtual void Text46();
    virtual void Text47();
    virtual void Text48();
    virtual void Text49();
    virtual void Text50();
    virtual void Text51();
    virtual void Text52();
    virtual void Text53();
    virtual void Text54();
    virtual void Text55();
    virtual void Text56();
    virtual void Text57();
    virtual void Text58();
    virtual void Text59();
    virtual void Text60();
    virtual void Text61();
    virtual bool GetText(cITSObject* object, int a, int b, int c);  // guess
};

class cITSDialogSource {  // guess
public:
    virtual void Dialog00();
    virtual void Dialog01();
    virtual void Dialog02();
    virtual void Dialog03();
    virtual cITSDialogTextSource* GetTextSource();  // guess
};
cITSDialogSource* GetDialogSource();

bool IsButtonState(cIGZWin* window, uint32 id);

class cITSWinFactory : public cIGZUnknown {  // guess
public:
    virtual void Factory03();
    virtual void Factory04();
    virtual cIGZUnknown* GetFont(int id);  // guess
};

class cWinFactoryRef : public cServiceRef {  // guess
public:
    cWinFactoryRef();
    ~cWinFactoryRef();
    // Not matching yet
    cITSWinFactory* operator->() const { return mPtr; }
    // Not matching yet
    operator cITSWinFactory*() const { return mPtr; }
    cITSWinFactory* mPtr;  // guess
};

class cUIParams {  // guess
public:
    bool Load(cIGZWin* window, uint32 id);             // guess
    int GetInt(const char* name, bool required);       // guess
    bool GetUint(const char* name, uint32* value);     // guess
    void GetColor(const char* name, cRZColor& color);  // guess
    uint32 mUnknown00[9];                              // guess
};

bool GetUIResource(uint32 type, uint32 group, void** out, uint32 iid);  // guess

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);  // guess
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool Init(cIGZWin* window, void* b);  // guess
    virtual bool Shutdown(void* a, void* b);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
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
    uint32 mRefCount;
};

class cIGZSimObject : public cIGZUnknown {
public:
    virtual void S03();
    virtual void S04();
    virtual void S05();
    virtual void S06();
    virtual void S07();
    virtual void S08();
    virtual void S09();
    virtual void S10();
    virtual void S11();
    virtual void S12();
    virtual void S13();
    virtual void S14();
    virtual void S15();
    virtual void S16();
    virtual void S17();
    virtual void S18();
    virtual void S19();
    virtual void S20();
    virtual void S21();
    virtual void S22();
    virtual void S23();
    virtual void S24();
    virtual void S25();
    virtual void S26();
    virtual void S27();
    virtual void S28();
    virtual uint32 S29(uint32 value);  // guess
};

class cIGZSimManager : public cIGZUnknown {
public:
    virtual void M03();
    virtual void M04();
    virtual void M05();
    virtual void M06();
    virtual void M07();
    virtual void M08();
    virtual void M09();
    virtual void M10();
    virtual void M11();
    virtual void M12();
    virtual void M13();
    virtual void M14();
    virtual void M15();
    virtual void M16();
    virtual void M17();
    virtual void M18();
    virtual void M19();
    virtual void M20();
    virtual void M21();
    virtual void M22();
    virtual void M23();
    virtual void M24();
    virtual void M25();
    virtual cIGZSimObject* M26();  // guess
};
cIGZSimManager* GetSimManager();

class cIGZObjectArg : public cIGZUnknown {
public:
    virtual void A03();
    virtual void A04();
    virtual void A05();
    virtual void A06();
    virtual void A07();
    virtual void A08();
    virtual void A09();
    virtual void A10();
    virtual void A11();
    virtual short A12();  // guess
};

class cITSObjectDialog : public cIGZUnknown {
public:
    virtual void Dialog03();  // guess
    virtual void Dialog04();  // guess
    virtual void Dialog05();  // guess
    virtual void Bind(void* a, void* b);  // guess
    virtual void Dialog07();  // guess
    virtual void Dialog08();  // guess
    virtual void Accept();  // guess
    virtual void Dialog10();  // guess
    virtual const cRZString& GetName();  // guess
};

class cIGZWinMessageFilter : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message) = 0;
};

class cITSWinProcVacationBenefitsDialog : public cIGZUnknown {
public:
    virtual cITSObjectDialog* AsITSObjectDialog() = 0;
};

class cIDialogHost : public cIGZUnknown {  // guess
public:
    virtual void Host03();
    virtual void Host04();
    virtual void Host05();
    virtual void Host06();
    virtual void SetHandler(cRZWinProc4* handler);  // guess
};

class cTSWinProcVacationBenefitsDialog : public cRZWinProc4,
                                         public cITSObjectDialog,
                                         public cIGZWinMessageFilter,
                                         public cITSWinProcVacationBenefitsDialog {
public:
    virtual ~cTSWinProcVacationBenefitsDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init(cIGZWin* window, void* b);  // guess
    virtual bool Shutdown(void* a, void* b);
    virtual bool onCommand(cIGZWin* window, cGZMessage& message);
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message);
    virtual void Bind(void* a, void* b);
    virtual const cRZString& GetName();

    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool Proc26();  // guess
    virtual bool OnApplyToAll();
    virtual bool Initialize();  // guess
    virtual void ConfigureListBox();
    virtual bool GetAndConfigureDefaultListBox(uint32 id, uint32 iid, void** out);
    virtual void Proc31();  // guess
    virtual void ShowSelectedSim();
    virtual void ConfigureRewardTrack();  // guess
    virtual void ConfigureReward(long index, cIGZWin* window);
    virtual bool RewardButtonClicked(long index, bool selected);
    virtual bool GetRewardThumbnail(int a, int b, int c);  // guess
    virtual bool GetRewardText(long index, cIGZString& name, cIGZString& description);
    virtual void UpdateTrack();
    virtual bool RewardEnabled(long index);
    virtual bool RewardSelected(long index);
    virtual bool AreAllPointsAssigned();

    virtual cITSObjectDialog* AsITSObjectDialog();

    __forceinline int GetAssignedPoints() const {  // guess
        int total = 0;
        if (mpPoints) {
            for (int i = 0; i < 6; i++) total += mpPoints[i];
        }
        return total;
    }

    // Offsets are absolute within the object.
    uint32 mUnknown14;                  // guess
    int mTotalPoints;                   // guess
    cDialogPtr<cIGZWin> mWindow;        // guess
    cDialogPtr<cIButton> mApplyButton;  // guess
    cDialogPtr<cIGZUnknown> mHolder24;  // guess
    cDialogPtr<cIGZUnknown> mHolder28;  // guess
    cDialogPtr<cIGZUnknown> mHolder2C;  // guess
    cDialogPtr<cIGZUnknown> mHolder30;  // guess
    uint32 mUnknown34;                  // guess
    cUIParams mParams;                  // guess
    cRZColor mTextColors[4];            // guess
    cRZColor mColor;                    // guess
    uint32 mRowValue;                   // guess
    uint32 mUnknown74[3];               // guess
    cITSObject* mpObject;               // guess
    cRefHolder mPopup;                  // guess
    cDialogPtr<cIListBox> mListBox;     // guess
    cDialogPtr<cIGZWin> mPointsLabel;   // guess
    cDialogPtr<cIGZUnknown> mAllButton;  // guess
    unsigned short* mpPoints;           // guess
    uint32 mUnknown98[3];               // guess
};

bool cTSWinProcVacationBenefitsDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x797ea13:
            *out = static_cast<cITSObjectDialog*>(this);
            break;
        case 0x9356d15c:
            *out = static_cast<cITSWinProcVacationBenefitsDialog*>(this);
            break;
        default:
            return cRZWinProc4::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

bool cTSWinProcVacationBenefitsDialog::Init(cIGZWin* window, void* b) {
    mWindow = reinterpret_cast<cITSStateRenderer*>(window);
    if (mWindow) {
        mWindow->GetChildAs(0xaaaa, 0x8810, (void**)mApplyButton.AsPPObj());
        mWindow->GetChildAs(0xab07, 0x212cdc1f, (void**)mPointsLabel.AsPPObj());
        mWindow->GetChildAs(0x2000, 0x8810, (void**)mAllButton.AsPPObj());
        if (mParams.Load(mWindow, 0xcccc)) {
            GetUIResource(mParams.GetInt("kListBoxScrollbarThumb", true), 0x20732180, (void**)mHolder30.AsPPObj(), 0x499db772);
            GetUIResource(mParams.GetInt("kListBoxScrollbarArrows", true), 0x20732180, (void**)mHolder2C.AsPPObj(), 0x499db772);
            GetUIResource(mParams.GetInt("kListBoxScrollbarContainer", true), 0x20732180, (void**)mHolder28.AsPPObj(), 0x499db772);
            mParams.GetColor("kListBoxTextColorNormal", mTextColors[0]);
            mParams.GetColor("kListBoxTextColorSelected", mTextColors[1]);
            mParams.GetColor("kListBoxTextColorHighlited", mTextColors[2]);
            mParams.GetColor("kListBoxTextColorDisabled", mTextColors[3]);
            mParams.GetColor("kListBoxSelectedRowColor", mColor);
            cWinFactoryRef factory;
            if (factory) {
                mHolder24 = reinterpret_cast<cITSStateRenderer*>(factory->GetFont(mParams.GetInt("kListBoxFont", true)));
                if (!mHolder24) mHolder24 = reinterpret_cast<cITSStateRenderer*>(factory->GetFont(0x6c17c8f0));
            }
            mRowValue = mParams.GetInt("kListBoxRowHeight", false);
            ConfigureRewardTrack();
            ConfigureListBox();
            Proc31();
            mListBox->SetSelection(0, true, true, false);
            if (mApplyButton) {
                mApplyButton->AsIGZWin()->SetFlag(2, false);
                mApplyButton->Invalidate();
                if (mpObject) {
                    cTSResourceString text(0x94, 2, mpObject->GetGroup(), 0x2026960b);
                    mApplyButton->SetCaption(text);
                }
            }
        }
        return true;
    }
    return false;
}

bool cTSWinProcVacationBenefitsDialog::Shutdown(void* a, void* b) {
    if (mListBox) {
        uint32 count = mListBox->GetCount();
        for (uint32 i = 0; i < count; i++) {
            cRewardItem* item;
            mListBox->GetItemData(i, 0, &item);
            delete item;
        }
    }
    mWindow = 0;
    mApplyButton = 0;
    mHolder24 = 0;
    mHolder28 = 0;
    mHolder2C = 0;
    mHolder30 = 0;
    return true;
}

bool cTSWinProcVacationBenefitsDialog::onCommand(cIGZWin* window, cGZMessage& message) {
    switch (message.data) {
        case 0x1949781a:
            if (mListBox && message.type == 0x5000 && mListBox->GetSelection() != -1) {
                ShowSelectedSim();
                UpdateTrack();
                return true;
            }
            break;
        case 0x287259f6:
            return DoWinProcMessage(window, message);
    }
    return false;
}

// Not matching yet
bool cTSWinProcVacationBenefitsDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (window) {
        uint32 type = message.type;
        switch (type) {
            default:
                if (type & 0x10000000) {
                    return RewardButtonClicked(type & 0xefffffff, IsButtonState(mWindow, type));
                }
                break;
            case 0xaaaa:
                return Proc26();
            case 0x2000:
                return OnApplyToAll();
        }
    }
    return false;
}

bool cTSWinProcVacationBenefitsDialog::OnApplyToAll() {
    if (mListBox) {
        uint32 count = mListBox->GetCount();
        for (uint32 i = 0; i < count; i++) {
            cRewardItem* item;
            mListBox->GetItemData(i, 0, &item);
            for (int j = 0; j < 6; j++) item->mPoints[j] = mpPoints[j];
        }
        if (AreAllPointsAssigned() && mApplyButton) {
            mApplyButton->AsIGZWin()->SetFlag(2, true);
            mApplyButton->Invalidate();
            cTSResourceString text(0x94, 0, mpObject->GetGroup(), 0x2026960b);
            mApplyButton->SetCaption(text);
        }
        return true;
    }
    return false;
}

void cTSWinProcVacationBenefitsDialog::ConfigureListBox() {
    if (mWindow) {
        if (GetAndConfigureDefaultListBox(0x5000, 0xac17ce2e, (void**)mListBox.AsPPObj())) {
            mListBox->SetColumnWidth(3);
            mListBox->SetColumnWidth(mListBox->AsIGZWin()->GetWidth() - 0x21);
        }
    }
}

bool cTSWinProcVacationBenefitsDialog::RewardButtonClicked(long index, bool selected) {
    if (!mpPoints) return false;
    mpPoints[index - 1] = selected;
    UpdateTrack();
    if (AreAllPointsAssigned()) {
        if (mApplyButton) {
            mApplyButton->AsIGZWin()->SetFlag(2, true);
            mApplyButton->Invalidate();
            cTSResourceString text(0x94, 1, mpObject->GetGroup(), 0x2026960b);
            mApplyButton->SetCaption(text);
        }
    } else if (mApplyButton) {
        mApplyButton->AsIGZWin()->SetFlag(2, false);
        mApplyButton->Invalidate();
        cTSResourceString text(0x94, 2, mpObject->GetGroup(), 0x2026960b);
        mApplyButton->SetCaption(text);
    }
    return true;
}

bool cTSWinProcVacationBenefitsDialog::GetRewardThumbnail(int a, int b, int c) {
    return GetDialogSource()->GetTextSource()->GetText(mpObject, b, c, a);
}

bool cTSWinProcVacationBenefitsDialog::GetRewardText(long index, cIGZString& name,
                                                     cIGZString& description) {
    cTSResourceString text(0x93, index, mpObject->GetGroup(), 0x2026960b);
    name = text.SplitToken("|");
    description = text.SplitToken("|");
    return true;
}

void cTSWinProcVacationBenefitsDialog::UpdateTrack() {
    cIGZWin* track = mWindow->GetChildFromID(0x1359b998);
    if (track) {
        for (long i = 1; i <= 6; i++) {
            cIGZWin* child = track->GetChildByIndex((uint16)i);
            ConfigureReward(i, child);
        }
    }
    cIGZWin* label = mWindow->GetChildFromID(0xab07);
    if (label) {
        cRZString text;
        text.Sprintf("%d", mTotalPoints - GetAssignedPoints());
        label->SetCaption(text);
    }
}

bool cTSWinProcVacationBenefitsDialog::RewardEnabled(long index) {
    return GetAssignedPoints() < mTotalPoints || RewardSelected(index);
}

bool cTSWinProcVacationBenefitsDialog::RewardSelected(long index) {
    if (mpPoints) return mpPoints[index - 1] == 1;
    return false;
}

bool cTSWinProcVacationBenefitsDialog::AreAllPointsAssigned() {
    if (mListBox) {
        uint32 count = mListBox->GetCount();
        for (uint32 i = 0; i < count; i++) {
            cRewardItem* item;
            mListBox->GetItemData(i, 0, &item);
            short total = 0;
            for (int j = 0; j < 6; j++) total += item->mPoints[j];
            if (total < mTotalPoints) return false;
        }
    }
    return true;
}

bool cTSWinProcVacationBenefitsDialog::Initialize() {
    if (!mWindow) {
        cRefLocal<cIGZWin> window;
        if (LoadWindow(0xacdc6000, 0, 0, reinterpret_cast<cIGZUnknown**>(&window.mPtr), 1) && window) {
            window->SetAreaMode(0);
            cIGZWin* child = window->GetChildAt(0);
            if (child) {
                if (child->GetParentWin()) child->GetParentWin()->RemoveChild(child);
                cRefLocal<cIDialogHost> host;
                if (child->QueryInterface(0x5386d516, reinterpret_cast<void**>(&host.mPtr))) {
                    host->SetHandler(this);
                }
            }
        }
    }
    return mWindow != 0;
}

bool cTSWinProcVacationBenefitsDialog::GetAndConfigureDefaultListBox(uint32 id, uint32 iid, void** out) {
    if (mWindow) {
        cRefLocal<cIListBox> box;
        if (mWindow->GetChildAs(id, 0xac17ce2e, box.AsPPVoid())) {
            box->SetFont(mHolder24);
            box->SetRowHeight(mRowValue);
            box->SetRowSpacing(box->AsIGZWin()->GetHeight() / box->GetRowCount());
            box->SetMultiSelect(1);
            box->SetColors(1, 0, mHolder2C, mHolder28, mHolder30, 3);
            box->SetHighlight(mColor, 0);
            return box->QueryInterface(iid, out);
        }
    }
    return false;
}

void cTSWinProcVacationBenefitsDialog::ShowSelectedSim() {
    if (mWindow) {
        long selection = 0;
        if (mListBox && mListBox->GetSelection() != -1) {
            selection = mListBox->GetSelection();
            cRewardItem* item;
            mListBox->GetItemData(selection, 0, &item);
            mpPoints = item->mPoints;
        }
        cRefLocal<cIGZWin> panel;
        if (mWindow->GetChildAsID(0x9000, 0x22ba0121, reinterpret_cast<void**>(&panel.mPtr))) {
            cRefLocal<cIImageSource> image;
            if (panel->GetChildAsID(0x9001, 0xc12cea13, reinterpret_cast<void**>(&image.mPtr))) {
                cRefLocal<cIThumbnailMask> mask;
                if (image->GetImage(0x20732180, reinterpret_cast<void**>(&mask.mPtr)) &&
                    panel->GetChildAsID(0x9002, 0xc12cea13, image.AsPPVoid())) {
                    cModeSourceRef source;
                    if (source.mPtr && source->GetMaker()) {
                        cRefLocal<cIGZBuffer> thumbnail;
                        cRewardItem* item;
                        mListBox->GetItemData(selection, 0, &item);
                        uint32 simID = item->mSimID;
                        if (source->GetMaker()->GetThumbnail(simID, mask->GetImageWidth(),
                                mask->GetImageFormat(0x20732180), thumbnail.AsPPVoid(), 1, 1)) {
                            ApplyThumbnailMask(mask, thumbnail);
                            image->SetImage(thumbnail);
                            panel->SetEnabled(true);
                        }
                    }
                }
            }
        }
    }
}

void cTSWinProcVacationBenefitsDialog::ConfigureRewardTrack() {
    if (mWindow) {
        cIGZWin* track = mWindow->GetChildFromID(0x1359b998);
        if (track) {
            track->RemoveAllChildren();
            cRefLocal<cIGZWin> window;
            int y = 0;
            int x = -11;
            for (int i = 1; i <= 6; i++) {
                LoadWindow(0xacdc6001, 0, 0, reinterpret_cast<cIGZUnknown**>(window.AsPPVoid()), 0);
                if (window) {
                    window->SetAreaMode(0);
                    cIGZWin* child = window->GetChildAt(0);
                    track->AddChild(child);
                    child->SetPosition(x, y);
                    x += child->GetWidth() - 12;
                    if (i == 3) {
                        x = -11;
                        y += child->GetHeight();
                    }
                ConfigureReward(i, child);
                }
            }
        }
    }
}

void cTSWinProcVacationBenefitsDialog::ConfigureReward(long index, cIGZWin* window) {
    bool enabled = RewardEnabled(index);
    bool selected = RewardSelected(index);
    uint32 id = (uint16)index;
    window->SetID(id);
    cRefLocal<cIButton> button;
    if (window->GetChildAs(0xaa03, 0x8810, button.AsPPVoid()) ||
        window->GetChildAs(id | 0x10000000, 0x8810, button.AsPPVoid())) {
        button->AsIGZWin()->SetID(id | 0x10000000);
        button->SetChecked(selected);
        button->AsIGZWin()->SetFlag(2, enabled);
        button->AsIGZWin()->SetMessageFilter(this);
        button->AsIGZWin()->SetFlag(1, true);
    }
    cRefLocal<cIImageSource> picture;
    cRefLocal<cIImageSource> frame;
    if (window->GetChildAs(0xaa0c, 0xc12cea13, picture.AsPPVoid()) &&
        window->GetChildAs(0xaa0a, 0xc12cea13, frame.AsPPVoid())) {
        uint32 width = picture->AsIGZWin()->GetWidth();
        uint32 height = picture->AsIGZWin()->GetHeight();
        cRefLocal<cIGZBuffer> mask;
        frame->GetImage(0x20732180, mask.AsPPVoid());
        cRefLocal<cIGZBuffer> image;
        if (!GetRewardThumbnail(index, 0x20732180, reinterpret_cast<int>(image.AsPPVoid())))
            CreateDisabledImage(mask, 0x20732180, image.AsPPVoid());
        if (image->GetWidth() > width || image->GetHeight() > height) {
            cRefLocal<cIGZBuffer> scaled;
            DrawThumbnailImage(image, width, height, 0x20732180, scaled.AsPPVoid(), 0);
            image = scaled;
        } else if (image->GetWidth() < width || height < mask->GetHeight()) {
            cRefLocal<cIGZBuffer> scaled;
            DrawThumbnail(image, width, height, 0x20732180, scaled.AsPPVoid());
            image = scaled;
        }
        ApplyThumbnailMask(mask, image);
        picture->SetImage(image);
        picture->AsIGZWin()->SetEnabled(true);
    }
    UpdateThumbnailButton(window, 0xaa10, selected, false);
    UpdateThumbnailButton(window, 0xaa0b, !enabled, false);
}

bool cTSWinProcVacationBenefitsDialog::DoMessage(cIGZWin* window, cGZMessage& message) {
    if (message.m0 == 0x13 || message.m0 == 0x14) {
        cRefLocal<cIGZUnknown> button;
        if (window && window->QueryInterface(0x8810, reinterpret_cast<void**>(&button.mPtr))) {
            if (!mPopup.mPtr) {
                mPopup = static_cast<cITSRewardPopupBase*>(new cTSRewardPopup);
                mPopup.mPtr->Init();
            }
            if (message.m0 == 0x13) {
                long index = (uint16)window->GetID();
                cRefLocal<cIGZUnknown> image;
                GetRewardThumbnail(index, 0x20732180, reinterpret_cast<int>(&image.mPtr));
                cRZString name;
                cRZString text;
                GetRewardText(index + 1, name, text);
                cRZRect area = window->GetArea();
                mPopup.mPtr->SetContent(image, name, text);
                mPopup.mPtr->SetAnchor(area);
                mPopup.mPtr->SetPlacement(1, 0x10);
                mPopup.mPtr->Show();
            } else {
                mPopup.mPtr->Hide();
            }
        }
    }
    return false;
}

cITSObjectDialog* cTSWinProcVacationBenefitsDialog::AsITSObjectDialog() {
    return this;
}

// Not matching yet
cTSWinProcVacationBenefitsDialog::~cTSWinProcVacationBenefitsDialog() {}

void cTSWinProcVacationBenefitsDialog::Bind(void* a, void* b) {
    mUnknown74[0] = 0;
    if (!mUnknown74[1]) return;
    if (!a) return;
    cIGZSimManager* sim = GetSimManager();
    if (!sim) return;
    cIGZSimObject* obj = sim->M26();
    if (!obj) return;
    cIGZObjectArg* arg = static_cast<cIGZObjectArg*>(a);
    mUnknown74[2] = obj->S29(arg->A12());
    mUnknown14 = arg->A12();
}

const cRZString& cTSWinProcVacationBenefitsDialog::GetName() {
    static cRZString name;
    return name;
}
