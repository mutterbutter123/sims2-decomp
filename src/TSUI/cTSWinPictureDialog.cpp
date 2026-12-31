// cTSWinPictureDialog: a message box window with a picture, buttons and an edit box.
#include <map>
#include <vector>
#include "cRZString.h"
#include "cRZAutoRefCount.h"

struct cGZMessage {  // guess
    uint32 mType;  // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

struct cRZRect {  // guess
    int mLeft;  // guess
    int mTop;  // guess
    int mRight;  // guess
    int mBottom;  // guess
    bool operator==(const cRZRect& other) const;  // guess: defined out-of-line elsewhere in the game
};

struct cRZColor {  // guess
    cRZColor(uint32 r, uint32 g, uint32 b) {
        mValue = 0xff000000 | (r << 16) | (g << 8) | b;
    }
    cRZColor(const cRZColor& other) : mValue(other.mValue) {}
    uint32 mValue;  // guess
};

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual void GZBuffer_3();
    virtual void GZBuffer_4();
    virtual void GZBuffer_5();
    virtual void GZBuffer_6();
    virtual void GZBuffer_7();
    virtual void GZBuffer_8();
    virtual void GZBuffer_9();
    virtual void GZBuffer_10();
    virtual void GZBuffer_11();
    virtual const cRZRect& GetRect();  // guess
};

class cIGZWin;
class cTSWinPictureDialog;  // guess: forward declaration for the IGZWin_168 signature

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
    virtual void GZWin_4();  // guess
    virtual bool Shutdown();  // guess
    virtual void IGZWin_6();
    virtual void IGZWin_7();
    virtual void IGZWin_8();
    virtual void IGZWin_9();
    virtual void IGZWin_10();
    virtual void IGZWin_11();
    virtual void IGZWin_12();
    virtual void IGZWin_13();
    virtual void IGZWin_14();
    virtual void IGZWin_15();
    virtual void IGZWin_16();
    virtual void IGZWin_17();
    virtual void IGZWin_18();
    virtual bool ChildAdd(cIGZWin* child);  // guess
    virtual void IGZWin_20();
    virtual void IGZWin_21();
    virtual void IGZWin_22();
    virtual void IGZWin_23();
    virtual bool IGZWin_24(uint32 id);  // guess: button visibility check used by OnKeyDown/PressButton
    virtual void IGZWin_25();
    virtual void IGZWin_26();
    virtual void IGZWin_27();
    virtual void IGZWin_28();
    virtual void IGZWin_29();
    virtual void IGZWin_30();
    virtual void IGZWin_31();
    virtual void IGZWin_32();
    virtual void IGZWin_33();
    virtual void IGZWin_34();
    virtual void IGZWin_35();
    virtual void IGZWin_36();
    virtual void IGZWin_37();
    virtual void IGZWin_38();
    virtual void IGZWin_39();
    virtual void IGZWin_40();
    virtual void IGZWin_41();
    virtual void IGZWin_42();
    virtual void IGZWin_43();
    virtual void IGZWin_44();
    virtual void IGZWin_45();
    virtual void IGZWin_46();
    virtual void GZWin_47();  // guess
    virtual void IGZWin_48();
    virtual void IGZWin_49();
    virtual void IGZWin_50();
    virtual void IGZWin_51();
    virtual void IGZWin_52();
    virtual void IGZWin_53();
    virtual void IGZWin_54();
    virtual void IGZWin_55();
    virtual cRZRect* IGZWin_56();  // guess: returns the current area rectangle
    virtual void IGZWin_57();
    virtual void IGZWin_58();
    virtual bool IGZWin_59(int value);  // guess: slot 0x148, focus handling used by OnFocusGained
    virtual void IGZWin_60();
    virtual void IGZWin_61();
    virtual void IGZWin_62();
    virtual void IGZWin_63();
    virtual void SetArea(int left, int top, int width, int height);  // guess
    virtual void IGZWin_65();
    virtual void IGZWin_66();
    virtual void IGZWin_67();
    virtual void IGZWin_68();
    virtual void IGZWin_69();
    virtual void IGZWin_70();
    virtual void IGZWin_71();
    virtual void IGZWin_72();
    virtual void IGZWin_73();
    virtual void IGZWin_74();
    virtual void IGZWin_75();
    virtual void IGZWin_76();
    virtual void IGZWin_77();
    virtual void IGZWin_78();
    virtual void SetID(uint32 id);  // guess
    virtual void IGZWin_80();
    virtual void IGZWin_81();
    virtual void IGZWin_82();
    virtual void SetFlag(uint32 flag, bool value);  // guess
    virtual void IGZWin_84();
    virtual void IGZWin_85();
    virtual void IGZWin_86();
    virtual void IGZWin_87();
    virtual void IGZWin_88();
    virtual void IGZWin_89();
    virtual void SetCaption(const cIGZString& text);  // guess
    virtual void IGZWin_91();
    virtual void IGZWin_92();
    virtual void IGZWin_93();
    virtual void IGZWin_94();
    virtual void IGZWin_95();
    virtual void IGZWin_96();
    virtual void IGZWin_97();
    virtual void IGZWin_98();
    virtual void SetParentWin(cIGZWin* parent);  // guess
    virtual void IGZWin_100();
    virtual void IGZWin_101();
    virtual void IGZWin_102();
    virtual void IGZWin_103();
    virtual void IGZWin_104();
    virtual void IGZWin_105();
    virtual void IGZWin_106();
    virtual void IGZWin_107();
    virtual void IGZWin_108();
    virtual void IGZWin_109();
    virtual void IGZWin_110();
    virtual void IGZWin_111();
    virtual void IGZWin_112();
    virtual void IGZWin_113();
    virtual void IGZWin_114();
    virtual void IGZWin_115();
    virtual void IGZWin_116();
    virtual void IGZWin_117();
    virtual void IGZWin_118();
    virtual void IGZWin_119();
    virtual void IGZWin_120();
    virtual void IGZWin_121();
    virtual void IGZWin_122();
    virtual void IGZWin_123();
    virtual void IGZWin_124();
    virtual void IGZWin_125();
    virtual void IGZWin_126();
    virtual void IGZWin_127();
    virtual void IGZWin_128();
    virtual void IGZWin_129();
    virtual void IGZWin_130();
    virtual void IGZWin_131();
    virtual void IGZWin_132();
    virtual void IGZWin_133();
    virtual void IGZWin_134();
    virtual void IGZWin_135();
    virtual void IGZWin_136();
    virtual void IGZWin_137();
    virtual void IGZWin_138();
    virtual void IGZWin_139();
    virtual void IGZWin_140();
    virtual void IGZWin_141();
    virtual void IGZWin_142();
    virtual void IGZWin_143();
    virtual void IGZWin_144();
    virtual void IGZWin_145();
    virtual void IGZWin_146();
    virtual void IGZWin_147();
    virtual void IGZWin_148();
    virtual void IGZWin_149();
    virtual void IGZWin_150();
    virtual void IGZWin_151();
    virtual void IGZWin_152();
    virtual void IGZWin_153();
    virtual void IGZWin_154();
    virtual void IGZWin_155();
    virtual void IGZWin_156();
    virtual void IGZWin_157();
    virtual void IGZWin_158();
    virtual void IGZWin_159();
    virtual void IGZWin_160();
    virtual void IGZWin_161();
    virtual void IGZWin_162();
    virtual void IGZWin_163();
    virtual void IGZWin_164();
    virtual bool IGZWin_165(uint32 id, uint32 value);  // guess: slot 0x294, command dispatch used by OnKeyDown
    virtual void IGZWin_166();
    virtual void IGZWin_167();
    virtual void IGZWin_168(cTSWinPictureDialog* self, int kind, uint32 commandId, int result, int unused);  // guess: called by OnTimeout
    virtual void IGZWin_169();
    virtual void IGZWin_170();
    virtual void IGZWin_171();
    virtual void IGZWin_172();
    virtual void IGZWin_173();
    virtual void IGZWin_174();
    virtual class cIGZWinTextEdit* GetEditBox(int index);  // guess
    virtual void IGZWin_176();  // guess
    virtual void IGZWin_177();  // guess
    virtual void IGZWin_178();  // guess
    virtual bool IGZWin_179(uint32 buttonId);  // guess: the slot at vtable+0x2cc that handles a button id
};
class cIGZWinBtn : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual long GetButtonID();  // guess
    virtual void SetFlag(uint32 flag, int value);  // guess
    virtual void IGZWinBtn_6();
    virtual void IGZWinBtn_7();
    virtual void IGZWinBtn_8();
    virtual void IGZWinBtn_9();
    virtual void IGZWinBtn_10();
    virtual void IGZWinBtn_11();
    virtual void IGZWinBtn_12();
    virtual void IGZWinBtn_13();
    virtual void IGZWinBtn_14();
    virtual void IGZWinBtn_15();
    virtual void IGZWinBtn_16();
    virtual void SetImage(cIGZBuffer* image);  // guess
    virtual void IGZWinBtn_18();
    virtual void IGZWinBtn_19();
    virtual void SetClickSound(uint32 sound);  // guess
    virtual void IGZWinBtn_21();
    virtual void SetTextColor(int state, cRZColor color);  // guess
    virtual void IGZWinBtn_23();
    virtual void IGZWinBtn_24();
    virtual void IGZWinBtn_25();
    virtual void IGZWinBtn_26();
    virtual void IGZWinBtn_27();
    virtual void IGZWinBtn_28();
    virtual void IGZWinBtn_29();
    virtual void IGZWinBtn_30();
    virtual void IGZWinBtn_31();
    virtual void IGZWinBtn_32();
    virtual void IGZWinBtn_33();
    virtual void GetIdealSize(cRZRect& size);  // guess
    virtual void IGZWinBtn_35();
    virtual void IGZWinBtn_36();
    virtual void IGZWinBtn_37();
    virtual void IGZWinBtn_38();
    virtual void IGZWinBtn_39();
    virtual void IGZWinBtn_40();
    virtual void IGZWinBtn_41();
    virtual void IGZWinBtn_42();
    virtual void IGZWinBtn_43();
    virtual void IGZWinBtn_44();
    virtual void SetFont(int which, uint32 font);  // guess
};
class cIGZWinText : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void SetText(const cIGZString& text);  // guess
    virtual void SetArea(int left, int top);  // guess
    virtual void IGZWinText_6();
    virtual void SetUnknown1C(int a, int b);  // guess
    virtual void SetTextColor(int state, cRZColor color);  // guess
    virtual void IGZWinText_9();
    virtual void IGZWinText_10();
    virtual void IGZWinText_11();
    virtual void IGZWinText_12();
    virtual void IGZWinText_13();
    virtual void IGZWinText_14();
    virtual void IGZWinText_15();
    virtual void SetUnknown40(int value);  // guess
    virtual void IGZWinText_17();
    virtual void IGZWinText_18();
    virtual void SetFontStyle(uint32 style);  // guess
    virtual void IGZWinText_20();
    virtual void SetUnknown54(int value);  // guess
    virtual void IGZWinText_22();
    virtual void SetMargins(int a, int b);  // guess
};
class cIGZWinTextEdit : public cIGZUnknown {  // guess
public:
    virtual void IGZWinTextEdit_3();
    virtual void Shutdown();  // guess
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void IGZWinTextEdit_6();
    virtual void IGZWinTextEdit_7();
    virtual void IGZWinTextEdit_8();
    virtual void IGZWinTextEdit_9();
    virtual void IGZWinTextEdit_10();
    virtual void IGZWinTextEdit_11();
    virtual void IGZWinTextEdit_12();
    virtual void IGZWinTextEdit_13();
    virtual void IGZWinTextEdit_14();
    virtual void SetColor(int which, cRZColor color);  // guess
    virtual void IGZWinTextEdit_16();
    virtual void IGZWinTextEdit_17();
    virtual void IGZWinTextEdit_18();
    virtual void IGZWinTextEdit_19();
    virtual void IGZWinTextEdit_20();
    virtual void IGZWinTextEdit_21();
    virtual void IGZWinTextEdit_22();
    virtual void IGZWinTextEdit_23();
    virtual void IGZWinTextEdit_24();
    virtual void IGZWinTextEdit_25();
    virtual void IGZWinTextEdit_26();
    virtual void IGZWinTextEdit_27();
    virtual void IGZWinTextEdit_28();
    virtual void IGZWinTextEdit_29();
    virtual void IGZWinTextEdit_30();
    virtual void IGZWinTextEdit_31();
    virtual void IGZWinTextEdit_32();
    virtual void SetUnknown84(int value);  // guess
    virtual void IGZWinTextEdit_34();
    virtual void IGZWinTextEdit_35();
    virtual void IGZWinTextEdit_36();
    virtual void IGZWinTextEdit_37();
    virtual void IGZWinTextEdit_38();
    virtual void IGZWinTextEdit_39();
    virtual void IGZWinTextEdit_40();
    virtual void IGZWinTextEdit_41();
    virtual void SetUnknownA8(int value);  // guess
    virtual void IGZWinTextEdit_43();
    virtual void SetUnknownB0(int value);  // guess
    virtual void IGZWinTextEdit_45();
    virtual void IGZWinTextEdit_46();
    virtual void GetText(cIGZString& text);  // guess
    virtual void IGZWinTextEdit_48();
    virtual void IGZWinTextEdit_49();
    virtual void SetText(const cIGZString& text, int update);  // guess
    virtual void IGZWinTextEdit_51();
    virtual void IGZWinTextEdit_52();
    virtual void IGZWinTextEdit_53();
    virtual void IGZWinTextEdit_54();
    virtual void IGZWinTextEdit_55();
    virtual void IGZWinTextEdit_56();
    virtual void IGZWinTextEdit_57();
    virtual void IGZWinTextEdit_58();
    virtual void IGZWinTextEdit_59();
    virtual void IGZWinTextEdit_60();
    virtual void IGZWinTextEdit_61();
    virtual void IGZWinTextEdit_62();
    virtual void IGZWinTextEdit_63();
    virtual void IGZWinTextEdit_64();
    virtual void IGZWinTextEdit_65();
    virtual void IGZWinTextEdit_66();
    virtual void IGZWinTextEdit_67();
    virtual void IGZWinTextEdit_68();
    virtual void IGZWinTextEdit_69();
    virtual void IGZWinTextEdit_70();
    virtual void IGZWinTextEdit_71();
    virtual void IGZWinTextEdit_72();
    virtual void IGZWinTextEdit_73();
    virtual void IGZWinTextEdit_74();
    virtual void IGZWinTextEdit_75();
    virtual void IGZWinTextEdit_76();
    virtual void IGZWinTextEdit_77();
    virtual void IGZWinTextEdit_78();
    virtual void IGZWinTextEdit_79();
    virtual void IGZWinTextEdit_80();
    virtual void IGZWinTextEdit_81();
    virtual void SetUnknown148(int value);  // guess
};
class cIGZWinFactory : public cIGZUnknown {  // guess
public:
    virtual void IGZWinFactory_3();
    virtual void IGZWinFactory_4();
    virtual void* IsRegistered(uint32 id);  // guess
    virtual void IGZWinFactory_6();
    virtual cIGZBuffer* GetImage(uint32 id);  // guess
    virtual void IGZWinFactory_8();
    virtual void IGZWinFactory_9();
    virtual void IGZWinFactory_10();
    virtual void IGZWinFactory_11();
    virtual void IGZWinFactory_12();
    virtual void IGZWinFactory_13();
    virtual void IGZWinFactory_14();
    virtual void IGZWinFactory_15();
    virtual void IGZWinFactory_16();
    virtual void IGZWinFactory_17();
    virtual void IGZWinFactory_18();
    virtual void IGZWinFactory_19();
    virtual void IGZWinFactory_20();
    virtual void IGZWinFactory_21();
    virtual void IGZWinFactory_22();
    virtual void IGZWinFactory_23();
    virtual void IGZWinFactory_24();
    virtual void IGZWinFactory_25();
    virtual bool CreateObject(uint32 clsid, uint32 iid, void** out);  // guess
};
class cITSDialogSources : public cIGZUnknown {  // guess
public:
    virtual void ITSDialogSources_3();
    virtual void ITSDialogSources_4();
    virtual void ITSDialogSources_5();
    virtual class cITSDialogList* GetDialogs();  // guess
};
class cITSDialogList : public cIGZUnknown {  // guess
public:
    virtual void ITSDialogList_3();
    virtual void ITSDialogList_4();
    virtual void Remove(cIGZUnknown* dialog);  // guess
};
class cITSSpeaker : public cIGZUnknown {  // guess
public:
    virtual void ITSSpeaker_3();
    virtual void ITSSpeaker_4();
    virtual void ITSSpeaker_5();
    virtual void ITSSpeaker_6();
    virtual void ITSSpeaker_7();
    virtual void ITSSpeaker_8();
    virtual void ITSSpeaker_9();
    virtual void ITSSpeaker_10();
    virtual void Speak(uint32 type, int id, int flags, const cIGZString& title, const cIGZString& text);  // guess
};
class cITSTimer {  // guess
public:
    virtual void Timer_0();
    virtual void Timer_1();
    virtual void Timer_2();
    virtual void Timer_3();
    virtual void Timer_4();
    virtual void Timer_5();
    virtual void Timer_6();
    virtual void Stop();  // guess
};

class cITSUIRoot : public cIGZUnknown {  // guess
public:
    virtual void UIRoot_3();
    virtual void UIRoot_4();
    virtual void UIRoot_5();
    virtual void UIRoot_6();
    virtual void UIRoot_7();
    virtual void UIRoot_8();
    virtual void UIRoot_9();
    virtual void UIRoot_10();
    virtual void UIRoot_11();
    virtual void UIRoot_12();
    virtual void UIRoot_13();
    virtual void UIRoot_14();
    virtual void UIRoot_15();
    virtual void UIRoot_16();
    virtual void UIRoot_17();
    virtual void UIRoot_18();
    virtual void UIRoot_19();
    virtual void UIRoot_20();
    virtual void UIRoot_21();
    virtual void UIRoot_22();
    virtual void UIRoot_23();
    virtual void UIRoot_24();
    virtual void UIRoot_25();
    virtual void UIRoot_26();
    virtual void UIRoot_27();
    virtual void UIRoot_28();
    virtual void UIRoot_29();
    virtual void UIRoot_30();
    virtual void UIRoot_31();
    virtual void UIRoot_32();
    virtual void UIRoot_33();
    virtual void UIRoot_34();
    virtual void UIRoot_35();
    virtual void UIRoot_36();
    virtual void UIRoot_37();
    virtual void UIRoot_38(cIGZWin* win);  // guess: slot 0x98 (38), focus handling
};
class cITSDialogSource;
cITSDialogSource* GetDialogSource();
cITSUIRoot* GetUIRoot();  // guess: returns the UI root, used by OnFocusGained
cIGZWinFactory* GetWinFactory();  // guess
void SetWindowVisible(cIGZWin* window, uint32 id, bool visible);
extern const uint32 kButtonFont;  // guess

// Owning pointer that is safe to assign from another one.
template <class T>
class cDlgPtr {  // guess
public:
    cDlgPtr() : mPtr(0) {}
    cDlgPtr(const cDlgPtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cDlgPtr() {
        if (mPtr) mPtr->Release();
    }
    cDlgPtr& operator=(T* other);
    cDlgPtr& operator=(const cDlgPtr& other) {
        if (&other != this) operator=(other.mPtr);
        return *this;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T** AsPPObj() { return &mPtr; }

    T* mPtr;
};

class cITSUIRoot;  // guess: forward declaration for GetUIRoot()

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();
    bool IsVisible();
    bool Win153(cIGZWin* win);  // guess: used by OnFocusGained (called directly, not via vtable)
    void SetAreaRect(const cRZRect& rect);  // guess: base-class helper that calls the virtual SetArea

    char mWinData[0xf8 - 4];  // guess
};

class cITSWinPictureDialog : public cIGZUnknown {  // guess
public:
    virtual void SetUnused() = 0;
    virtual bool GetEditedText(int index, cIGZString& text) = 0;  // guess
    virtual void AddButton(const cIGZString& caption, int id) = 0;  // guess
    virtual void AddCloseBoxImage(int id, int imageID) = 0;  // guess
    virtual void AddCloseBox(int id) = 0;  // guess
    virtual void AddEditBox(const cIGZString& text, int id) = 0;  // guess
    virtual void AddEditValidation(bool (*validator)(const cIGZString&), int buttonID) = 0;  // guess
    virtual long GetDefaultButton() = 0;  // guess
    virtual void PictureDialog_11() = 0;
    virtual void SetImageRect(cIGZBuffer* image, const cRZRect& rect) = 0;  // guess
    virtual void SetImage(cIGZBuffer* image) = 0;  // guess
    virtual void SetKey(int value, uint32 key) = 0;  // guess
    virtual void SetUnknown8C(bool value) = 0;  // guess
    virtual void SetTimeout(int result, int timeout) = 0;  // guess
    virtual void SetTitle(const cIGZString& title) = 0;  // guess
};

class cIGZWinMsgBox : public cIGZUnknown {  // guess
public:
    virtual void MsgBox_3() = 0;
    virtual bool CreateDlg(const cIGZString& message, uint32 flags) = 0;  // guess
    virtual bool CreateTitledDlg(const cIGZString& message, const cIGZString& title, uint32 flags) = 0;  // guess
};

class cTSWinPictureDialog : public cGZWin, public cITSWinPictureDialog, public cIGZWinMsgBox {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Shutdown();

    virtual bool GetEditedText(int index, cIGZString& text);
    virtual void AddButton(const cIGZString& caption, int id);
    virtual void AddCloseBoxImage(int id, int imageID);
    virtual void AddCloseBox(int id);
    virtual void AddEditBox(const cIGZString& text, int id);
    virtual void AddEditValidation(bool (*validator)(const cIGZString&), int buttonID);
    virtual long GetDefaultButton();
    virtual void SetImageRect(cIGZBuffer* image, const cRZRect& rect);
    virtual void SetImage(cIGZBuffer* image);
    virtual void SetKey(int value, uint32 key);
    virtual void SetUnknown8C(bool value);
    virtual void SetTimeout(int result, int timeout);
    virtual void SetTitle(const cIGZString& title);
    virtual bool CreateDlg(const cIGZString& message, uint32 flags);

    virtual bool OnCommand(uint32 commandId, uint32 buttonId);  // guess
    virtual bool OnKeyDown(uint32 key, uint32 modifiers);  // guess

    cIGZWinTextEdit* GetTextEdit(int unused);  // guess: the game's ret 4 shows one stack argument, unused
    void CancelTimeout();  // guess
    static void OnTimeout(cTSWinPictureDialog* dialog);  // guess
    void SetUnidentified19c(float value);  // guess
    void SetAreaRect(const cRZRect& rect);  // guess
    void SetPlacement(int type, const float* placement);  // guess
    bool OnFocusGained(cIGZWin* previous);  // guess

    cDlgPtr<cIGZWinText> mTitle;  // guess
    cRZAutoRefCount<cIGZWinBtn> mText104;  // guess
    cRZAutoRefCount<cIGZWinBtn> mText108;  // guess
    cDlgPtr<cIGZWinBtn> mCloseBox;  // guess
    cDlgPtr<cIGZWinTextEdit> mEdit;  // guess
    std::vector<cDlgPtr<cIGZWinBtn> > mButtons;  // guess
    bool (*mValidator)(const cIGZString&);  // guess
    int mValidatorButtonID;  // guess
    std::map<uint32, int> mKeys;  // guess
    cDlgPtr<cIGZBuffer> mImage;  // guess
    cRZRect mImageRect;  // guess
    cRZAutoRefCount<cIGZWin> mWin144;  // guess
    char mUnknown148[4];  // guess
    cRZAutoRefCount<cIGZWin> mWin14C;  // guess
    int mTimeout;  // guess
    int mTimeoutResult;  // guess
    char mUnknown158[4];  // guess
    cITSTimer mTimer;  // guess
    char mUnknown160[0x184 - 0x160];  // guess
    bool mUnknown184;  // guess
    int mPlacementType;  // guess: placement mode (0 = free, 1/2 = anchored)
    float mPlacement[4];  // guess: placement position
    float mUnidentified19c;  // guess
    int mPressCount;  // guess: number of button presses
    cRZAutoRefCount<cITSSpeaker> mSpeaker;  // guess
};

bool cTSWinPictureDialog::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x2797d85a:
        if (!out) return false;
        *out = static_cast<cITSWinPictureDialog*>(this);
        AddRef();
        return true;
    case 0x57c:
        if (!out) return false;
        *out = static_cast<cIGZWinMsgBox*>(this);
        AddRef();
        return true;
    }
    return cGZWin::QueryInterface(id, out);
}

bool cTSWinPictureDialog::DoMessage(cGZMessage& message) {
    if (message.mType == 0x9b1552d8) {
        if (mEdit && mValidator) {
            cRZString text;
            mEdit->GetText(text);
            SetWindowVisible(this, mValidatorButtonID, mValidator(text));
        }
        return true;
    }
    return cIGZWin::DoMessage(message);
}

bool cTSWinPictureDialog::Shutdown() {
    if (IsVisible()) {
        mImage = 0;
        mTimer.Stop();
        mCloseBox = 0;
        if (mEdit) {
            mEdit->AsIGZWin()->Shutdown();
            mEdit = 0;
        }
        if (mTitle) {
            mTitle->AsIGZWin()->Shutdown();
            mTitle = 0;
        }
        if (mText104) {
            mText104->AsIGZWin()->Shutdown();
            mText104 = 0;
        }
        if (mText108) {
            mText108->AsIGZWin()->Shutdown();
            mText108 = 0;
        }
        mWin14C = 0;
        mWin144 = 0;
        if (mSpeaker) {
            cITSDialogSources* source = (cITSDialogSources*)GetDialogSource();
            if (source) {
                cITSDialogList* dialogs = source->GetDialogs();
                if (dialogs) dialogs->Remove(mSpeaker);
            }
            mSpeaker = 0;
        }
    }
    return cGZWin::Shutdown();
}

bool cTSWinPictureDialog::GetEditedText(int index, cIGZString& text) {
    cIGZWinTextEdit* edit = GetEditBox(index);
    if (edit) {
        edit->GetText(text);
        return true;
    }
    return false;
}

// Not matching yet
void cTSWinPictureDialog::AddButton(const cIGZString& caption, int id) {
    cIGZWinFactory* factory = GetWinFactory();
    if (factory) {
        cDlgPtr<cIGZWinBtn> button;
        if (factory->CreateObject(0x88963e15, 0x8810, (void**)button.AsPPObj())) {
            button->AsIGZWin()->SetID(id);
            button->AsIGZWin()->SetCaption(caption);
            button->AsIGZWin()->SetFlag(4, 1);
            button->SetFlag(0x20, 0);
            button->SetTextColor(0, cRZColor(5, 6, 0x71));
            button->SetTextColor(2, cRZColor(5, 6, 0x71));
            button->SetClickSound(0x4a809919);
            button->SetFont(2, kButtonFont);
            cRZRect size;
            button->GetIdealSize(size);
            button->AsIGZWin()->SetArea(0, 0, size.mLeft + 0x10, 0x22);
            ChildAdd(button->AsIGZWin());
            mButtons.push_back(button);
            if (mSpeaker) {
                cRZString name("Click Button");
                switch (id) {
                case 1: break;
                case 2: name.assign("Yes"); break;
                case 3: name.assign("No"); break;
                case 4: name.assign("Cancel"); break;
                case 0x53018146: name.assign("Abort"); break;
                case 0x53018147: name.assign("Cancel"); break;
                case 0x53018148: name.assign("Ignore"); break;
                case 0x53018149: name.assign("No"); break;
                case 0x5301814a: name.assign("Ok"); break;
                case 0x5301814b: name.assign("Retry"); break;
                case 0x5301814c: name.assign("Yes"); break;
                }
                mSpeaker->Speak(0x4c34d4a9, id, 0, name, caption);
            }
        }
    }
}

// Not matching yet
void cTSWinPictureDialog::AddCloseBoxImage(int id, int imageID) {
    if (!mCloseBox) {
        cRZAutoRefCount<cIGZBuffer> image;
        cIGZWinFactory* factory = GetWinFactory();
        if (factory) {
            image = factory->GetImage(imageID);
            cIGZWinFactory* buttons;
            cIGZBuffer* buffer = image;
            if (buffer && (buttons = GetWinFactory()) != 0) {
                cDlgPtr<cIGZWinBtn> button;
                if (buttons->CreateObject(0x88963e15, 0x8810, (void**)button.AsPPObj())) {
                    button->AsIGZWin()->SetID(id);
                    button->SetImage(buffer);
                    mCloseBox = button;
                    ChildAdd(button->AsIGZWin());
                    if (mSpeaker) {
                        mSpeaker->Speak(0x4c34d4a9, id, 0, cRZString("Click Close Box Button"),
                                        cRZString("Close box to close the dialog"));
                    }
                }
            }
        }
    }
}

void cTSWinPictureDialog::AddCloseBox(int id) {
    AddCloseBoxImage(id, 0x11110002);
}

// Not matching yet
void cTSWinPictureDialog::AddEditBox(const cIGZString& text, int id) {
    if (!mEdit) {
        cIGZWinFactory* factory = GetWinFactory();
        if (factory) {
            cDlgPtr<cIGZWinTextEdit> edit;
            if (factory->CreateObject(0x68963e45, 0x231a1c57, (void**)edit.AsPPObj())) {
                edit->AsIGZWin()->SetID(id);
                edit->SetText(text, 0);
                edit->SetUnknown84(0x40);
                edit->SetUnknown148(0x800);
                edit->AsIGZWin()->SetParentWin(this);
                edit->SetUnknownA8(2);
                edit->SetUnknownB0(2);
                edit->SetColor(0, cRZColor(5, 6, 0x71));
                edit->SetColor(1, cRZColor(0xcc, 0xd6, 0xff));
                edit->SetColor(7, cRZColor(0, 0, 0xff));
                edit->SetColor(4, cRZColor(0xff, 0xff, 0xff));
                edit->SetColor(8, cRZColor(5, 6, 0x71));
                if (ChildAdd(edit->AsIGZWin())) {
                    mEdit = edit;
                    if (mSpeaker) mSpeaker->Speak(0xec338576, id, 0, cRZString("String"), text);
                } else {
                    edit->Shutdown();
                }
            }
        }
    }
}

void cTSWinPictureDialog::AddEditValidation(bool (*validator)(const cIGZString&), int buttonID) {
    mValidator = validator;
    mValidatorButtonID = buttonID;
}

long cTSWinPictureDialog::GetDefaultButton() {
    return mText104->GetButtonID();
}

void cTSWinPictureDialog::SetImageRect(cIGZBuffer* image, const cRZRect& rect) {
    mImage = image;
    mImageRect = rect;
}

void cTSWinPictureDialog::SetImage(cIGZBuffer* image) {
    mImage = image;
    mImageRect = image->GetRect();
}

void cTSWinPictureDialog::SetKey(int value, uint32 key) {
    mKeys[key] = value;
}

void cTSWinPictureDialog::SetUnknown8C(bool value) {
    mUnknown184 = value;
}

void cTSWinPictureDialog::SetTimeout(int result, int timeout) {
    mTimeoutResult = result;
    mTimeout = timeout;
}

// Not matching yet
void cTSWinPictureDialog::SetTitle(const cIGZString& title) {
    cIGZWinFactory* factory = GetWinFactory();
    if (factory && !factory->IsRegistered(0x28963c70)) factory->IsRegistered(0x68963c4c);
    cDlgPtr<cIGZWinText> text;
    if (factory->CreateObject(0x48963e33, 0x212cdc1f, (void**)text.AsPPObj())) {
        text->AsIGZWin()->SetFlag(4, 1);
        text->SetTextColor(0, cRZColor(5, 6, 0x71));
        mTitle = text;
    }
    if (mTitle) {
        mTitle->AsIGZWin()->SetID(-1);
        mTitle->SetText(title);
        mTitle->SetUnknown1C(2, 0);
        mTitle->SetUnknown54(0);
        mTitle->SetUnknown40(0);
        mTitle->SetMargins(5, 5);
        mTitle->SetArea(0, 0);
        ChildAdd(mTitle->AsIGZWin());
        mTitle->SetFontStyle(0x4a809916);
    }
}

bool cTSWinPictureDialog::CreateDlg(const cIGZString& message, uint32 flags) {
    return CreateTitledDlg(message, cRZString(), flags);
}

bool cTSWinPictureDialog::OnCommand(uint32 commandId, uint32 buttonId) {
    if (commandId != 0x287259f6) return false;
    return IGZWin_179(buttonId);
}

cIGZWinTextEdit* cTSWinPictureDialog::GetTextEdit(int unused) {  // guess
    return mEdit;
}

void cTSWinPictureDialog::CancelTimeout() {  // guess
    mTimer.Stop();
}

void cTSWinPictureDialog::OnTimeout(cTSWinPictureDialog* dialog) {  // guess
    if (dialog) dialog->IGZWin_168(dialog, 3, 0x287259f6, dialog->mTimeoutResult, 0);
}

void cTSWinPictureDialog::SetUnidentified19c(float value) {  // guess
    mUnidentified19c = value;
}

void cTSWinPictureDialog::SetAreaRect(const cRZRect& rect) {  // guess
    if (!(rect == *IGZWin_56())) {
        cGZWin::SetAreaRect(rect);
    }
}

bool cTSWinPictureDialog::OnFocusGained(cIGZWin* previous) {  // guess
    if (mEdit) {
        cITSUIRoot* root = GetUIRoot();
        root->UIRoot_38(mEdit->AsIGZWin());
    }
    return cGZWin::Win153(previous);
}

void cTSWinPictureDialog::SetPlacement(int type, const float* placement) {  // guess
    mPlacementType = type;
    if (placement) {
        memcpy(mPlacement, placement, 16);
    }
    if ((type == 1 || type == 2) && !placement) {
        mPlacementType = 0;
    }
}

bool cTSWinPictureDialog::OnKeyDown(uint32 key, uint32 modifiers) {  // guess
    if (modifiers) return false;
    std::map<uint32, int>::iterator it = mKeys.find(key);
    if (it == mKeys.end()) return false;
    int buttonId = it->second;
    if (!IGZWin_24(buttonId)) return false;
    return IGZWin_165(0x287259f6, buttonId);
}

