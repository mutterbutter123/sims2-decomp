// cTSWinTextNotification: a notification that shows a title and a text.
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include "cIGZWin.h"

class cIGZWinText : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

// The bases are declared only as far as the vtable slots and the sizes need.
class cGZWin : public cIGZUnknown {  // guess
public:
    cGZWin();
    virtual void Win03();
    virtual void Win04();
    virtual void Win05();
    uint32 mUnknown04[61];  // guess
};

class cITSWinNotification : public cIGZUnknown {};  // guess

class cTSWinNotification : public cGZWin, public cITSWinNotification {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool Shutdown();

    uint32 mUnknownFc[20];  // guess
};

class cITSWinTextNotification : public cIGZUnknown {  // guess
public:
    virtual cITSWinNotification* AsITSWinNotification();  // guess
    virtual void Initialize();                            // guess
    virtual void GetText(cIGZString& text);               // guess
};

class cTSWinTextNotification : public cTSWinNotification, public cITSWinTextNotification {
public:
    cTSWinTextNotification();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();
    virtual cITSWinNotification* AsITSWinNotification();
    virtual void GetText(cIGZString& text);
    virtual ~cTSWinTextNotification();

    uint32 mUnknown150[16];                   // guess
    cRZAutoRefCount<cIGZUnknown> mObject;     // guess
    cRZAutoRefCount<cIGZUnknown> mSelector;   // guess
    cRZAutoRefCount<cIGZUnknown> mButton;     // guess
    cRZAutoRefCount<cIGZUnknown> mThumbnail;  // guess
    cRZAutoRefCount<cIGZUnknown> mIconProc;   // guess
    cRZAutoRefCount<cIGZUnknown> mIcon;       // guess
    cRZAutoRefCount<cIGZWinText> mTitle;      // guess
    cRZAutoRefCount<cIGZWinText> mText;       // guess
    cRZAutoRefCount<cIGZUnknown> mImages[8] = {0, 0, 0, 0, 0, 0, 0, 0};  // guess
};

// Stub: makes the compiler emit the vtables.
cTSWinTextNotification::cTSWinTextNotification() {}  // guess

bool cTSWinTextNotification::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x6bc5f56d) return cTSWinNotification::QueryInterface(id, out);
    *out = static_cast<cITSWinTextNotification*>(this);
    AddRef();
    return true;
}

bool cTSWinTextNotification::Shutdown() {
    mObject = 0;
    mSelector = 0;
    mThumbnail = 0;
    mButton = 0;
    mIcon = 0;
    mIconProc = 0;
    mTitle = 0;
    mText = 0;
    mImages[0] = 0;
    mImages[1] = 0;
    mImages[2] = 0;
    mImages[3] = 0;
    mImages[4] = 0;
    mImages[5] = 0;
    mImages[6] = 0;
    mImages[7] = 0;
    return cTSWinNotification::Shutdown();
}

cITSWinNotification* cTSWinTextNotification::AsITSWinNotification() {
    return this;
}

void cTSWinTextNotification::GetText(cIGZString& text) {
    if (mTitle) text = mTitle->AsIGZWin()->GetCaption();
    if (mText) text.Append(mText->AsIGZWin()->GetCaption());
}

// Not matching yet
cTSWinTextNotification::~cTSWinTextNotification() {
}

cITSWinTextNotification* CreateTSWinTextNotification() {  // guess
    return new cTSWinTextNotification;
}
