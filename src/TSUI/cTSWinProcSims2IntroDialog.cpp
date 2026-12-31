// cTSWinProcSims2IntroDialog: the welcome dialog shown at start-up.
#include <string>
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include "cGZMessage.h"
#include "cRZAllocator.h"
#include "cIGZWin.h"

struct cRZRect {  // guess
    int Width() const { return right - left; }
    int Height() const { return bottom - top; }
    int left;
    int top;
    int right;
    int bottom;
};

class cIGZWinText : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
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
    virtual void SizeToText();  // guess
};

class cIGZDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual void SetWinProc(cIGZUnknown* proc);  // guess
    virtual cIGZWin* GetWindow(int index);       // guess
};

class cITSLanguage {  // guess
public:
    virtual void Language00();
    virtual void Language01();
    virtual void Language02();
    virtual void Language03();
    virtual void Language04();
    virtual const char* GetName();  // guess
};

class cITSLanguageInfo {  // guess
public:
    virtual void Info00();
    virtual void Info01();
    virtual void Info02();
    virtual void Info03();
    virtual cITSLanguage* GetLanguage();  // guess
};

class cITSGlobals {  // guess
public:
    virtual void Globals00();
    virtual void Globals01();
    virtual void Globals02();
    virtual void Globals03();
    virtual void Globals04();
    virtual uint32 GetProductCode();           // guess
    virtual cITSLanguageInfo* GetLocale();     // guess
};
cITSGlobals* GetTSGlobals();

class cServiceRef {
public:
    void Release();
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void Mgr04();
    virtual void Mgr05();
    virtual void Mgr06();
    virtual void Mgr07();
    virtual void Mgr08();
    virtual void Mgr09();
    virtual void Mgr10();
    virtual void Mgr11();
    virtual void Mgr12();
    virtual void Mgr13();
    virtual void Mgr14();
    virtual void Mgr15();
    virtual void Mgr16();
    virtual void Mgr17();
    virtual void Mgr18();
    virtual void Mgr19();
    virtual void Mgr20();
    virtual void Mgr21();
    virtual void Mgr22();
    virtual void Mgr23();
    virtual void Mgr24();
    virtual void Mgr25();
    virtual void Mgr26();
    virtual void Mgr27();
    virtual void Mgr28();
    virtual void Mgr29();
    virtual void Mgr30();
    virtual void Mgr31();
    virtual void Mgr32();
    virtual void Mgr33();
    virtual void Mgr34();
    virtual void Mgr35();
    virtual void Mgr36();
    virtual void Mgr37();
    virtual void Mgr38();
    virtual void Mgr39();
    virtual void Mgr40();
    virtual void Mgr41();
    virtual int DoModal(cIGZWin* window);  // guess
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    ~cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    cIGZWinMgr* mPtr;
};

class cITSProperty {  // guess
public:
    virtual ~cITSProperty() {}
};

class cVariantBool : public cITSProperty {  // guess
public:
    cVariantBool(bool value) : mValue(value) {}
    virtual ~cVariantBool() {}
    bool mValue;  // guess
};

class cRZSettingKey {  // guess
public:
    cRZSettingKey(const char* name) : mName(name) {}
    std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > mName;  // guess
};

class cITSSettings {  // guess
public:
    virtual void Settings00();
    virtual void Settings01();
    virtual void Settings02();
    virtual void SetSetting(const cRZSettingKey& key, const cITSProperty& value);  // guess
    virtual void Settings04();
    virtual void Settings05();
    virtual void Settings06();
    virtual void Settings07();
    virtual void Settings08();
    virtual bool GetSetting(const cRZSettingKey& key, cITSProperty& value);  // guess
};

class cSettingsRef : public cServiceRef {  // guess
public:
    cSettingsRef();
    ~cSettingsRef();
    cITSSettings* operator->() const { return mPtr; }
    cITSSettings* mPtr;
};

template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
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

void RegisterNotification(cIGZWin* window, uint32 id, void* data);                  // guess
void SetWindowCaption(cIGZWin* window, uint32 id, const cIGZString& caption);       // guess
void ReleaseManageExtra(cIGZUnknown* window, int id);                               // guess
void SetButtonEnabled(cIGZWin* window, uint32 id, bool enabled);                    // guess
bool IsButtonState(cIGZWin* window, uint32 id);                                     // guess
bool LoadWindow(uint32 id, int parent, cIGZUnknown* target, cIGZUnknown** out, int flags);

class cRZWinProc4 : public cIGZUnknown {  // guess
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
    virtual void Proc24();
    uint32 mRefCount;  // guess
};

class cITSWinProcSims2IntroDialog : public cIGZUnknown {  // guess
public:
    virtual int Show() = 0;
};

class cTSWinProcSims2IntroDialog : public cRZWinProc4, public cITSWinProcSims2IntroDialog {
public:
    cTSWinProcSims2IntroDialog();
    virtual ~cTSWinProcSims2IntroDialog() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual int Show();

    cRZAutoRefCount<cIGZWin> mWindow;  // guess
    cWinPtr<cIGZDialog> mDialog;       // guess
    bool mbShowing;                    // guess
};

// Not matching yet (guess: stands in for the constructor, so the vtables are emitted here)
cTSWinProcSims2IntroDialog::cTSWinProcSims2IntroDialog() {}

// Not matching yet
cTSWinProcSims2IntroDialog::~cTSWinProcSims2IntroDialog() throw() {}

bool cTSWinProcSims2IntroDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xcd2e93ca) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcSims2IntroDialog*>(this);
    AddRef();
    return true;
}

bool cTSWinProcSims2IntroDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    cITSGlobals* globals = GetTSGlobals();
    if (globals->GetProductCode() == 0xabea28c7) {
        cRZString format;
        cRZString caption;
        cITSLanguage* language = globals->GetLocale()->GetLanguage();
        RegisterNotification(mWindow, 0xa4, &format);
        caption.Sprintf(format.ToChar(), language->GetName());
        SetWindowCaption(mWindow, 0xa4, caption);
        cWinPtr<cIGZWinText> text;
        if (mWindow->GetChildAsRecursive(0xe1, 0x8810, text.AsPPVoid())) {
            cRZRect area;
            text->AsIGZWin()->GetArea(area);
            text->SizeToText();
            cIGZWin* label = text->AsIGZWin();
            int width = area.Width();
            if (width < label->GetWidth()) {
                text->AsIGZWin()->SetArea(area);
            } else {
                cIGZWin* parent = text->AsIGZWin()->GetParentWindow();
                int right = parent->GetRight();
                text->AsIGZWin()->SetSize(text->AsIGZWin()->GetWidth(), area.Height());
                parent->SetSize(text->AsIGZWin()->GetWidth() + 1, text->AsIGZWin()->GetHeight());
                parent->SetPosition(right - parent->GetWidth(), parent->GetTop());
            }
        }
    }
    return true;
}

bool cTSWinProcSims2IntroDialog::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    return true;
}

bool cTSWinProcSims2IntroDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 == 0x287259f6 && message.mData2 != 0xe1) {
        ReleaseManageExtra(mWindow, message.mData2);
        return true;
    }
    return false;
}

// Not matching yet
int cTSWinProcSims2IntroDialog::Show() {
    if (!mbShowing) {
        cWinMgrRef winMgr;
        int result = 0;
        if (!winMgr.mPtr) return result;
        if (!LoadWindow(0xbc00456, 0, 0, (cIGZUnknown**)mDialog.AsPPObj(), 1) || !mDialog) return result;
        cIGZWin* window = mDialog->GetWindow(0);
        if (!window) return result;
        cWinPtr<cIGZDialog> dialog;
        if (window->QueryInterface(0x5386d516, dialog.AsPPVoid())) {
            cSettingsRef settings;
            cVariantBool welcome(true);
            settings.mPtr->GetSetting(cRZSettingKey("ShowTutorialWelcome"), welcome);
            dialog->SetWinProc(static_cast<cRZWinProc4*>(this));
            mbShowing = true;
            SetButtonEnabled(window, 0xe1, !welcome.mValue);
            if (winMgr->GetMainWindow()) {
                window->SetPosition((winMgr->GetMainWindow()->GetWidth() - window->GetWidth()) / 2,
                             (winMgr->GetMainWindow()->GetHeight() - window->GetHeight()) / 2);
            }
            result = winMgr->DoModal(window);
            bool showAgain = !IsButtonState(window, 0xe1);
            settings.mPtr->SetSetting(cRZSettingKey("ShowTutorialWelcome"), cVariantBool(showAgain));
            mbShowing = false;
            mDialog = 0;
            return result;
        }
    }
    mbShowing = false;
    return 0;
}
