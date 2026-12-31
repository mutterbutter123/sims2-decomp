// cTSWinProcWantsCatalogThumbnail: one want in the wants catalog.
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

class cIGZString;
class cIGZBuffer : public cIGZUnknown {};  // guess

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();                     // guess
    virtual void SetImage(cIGZBuffer* image);        // guess
    virtual bool GetImage(uint32 iid, void** out);   // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Button04();
    virtual void Button05();
    virtual void Check();    // guess
    virtual void Uncheck();  // guess
    virtual void Button08();
    virtual void Button09();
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
};
class cITSWantInstance;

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

class cITSWinProcWantsCatalogThumbnail : public cIGZUnknown {  // guess
public:
    virtual void SetWant(cITSWantInstance* want) = 0;  // guess
};

class cTSWinProcWantsCatalogThumbnail : public cRZWinProc4, public cITSWinProcWantsCatalogThumbnail {
public:
    cTSWinProcWantsCatalogThumbnail();
    virtual ~cTSWinProcWantsCatalogThumbnail() throw();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual void SetWant(cITSWantInstance* want);

    cRZAutoRefCount<cIGZWin> mWindow;  // guess
    cWinPtr<cIGZBuffer> mMask;         // guess
    cWinPtr<cIGZWinBMP> mBitmap;       // guess
    cWinPtr<cIGZWinButton> mButton;    // guess
};

cTSWinProcWantsCatalogThumbnail::cTSWinProcWantsCatalogThumbnail() {}  // guess

cTSWinProcWantsCatalogThumbnail::~cTSWinProcWantsCatalogThumbnail() throw() {}

bool cTSWinProcWantsCatalogThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xcda224f3) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcWantsCatalogThumbnail*>(this);
    AddRef();
    return true;
}

bool cTSWinProcWantsCatalogThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mWindow->GetChildAs(4, 0xc12cea13, mBitmap.AsPPVoid());
        mWindow->GetChildAs(6, 0x8810, mButton.AsPPVoid());
        if (mBitmap) mBitmap->GetImage(0x20732180, mMask.AsPPVoid());
        return true;
    }
    return false;
}

bool cTSWinProcWantsCatalogThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mBitmap = 0;
    mMask = 0;
    return true;
}
