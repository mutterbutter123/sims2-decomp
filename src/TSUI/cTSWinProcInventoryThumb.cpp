// cTSWinProcInventoryThumbnail: the thumbnail of one inventory item.
#include "IGZUnknown.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

class cIGZWin;

class cIGZBuffer : public cIGZUnknown {};  // guess

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual void Bmp03();
    virtual void Bmp04();
    virtual void GetImage(uint32 iid, void** out);  // guess
};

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
    uint32 mRefCount;                      // guess
};

class cTSWinProcGridThumbnail : public cRZWinProc4 {  // guess
public:
    cTSWinProcGridThumbnail();
    virtual ~cTSWinProcGridThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetTooltipID();  // guess

    cWinPtr<cIGZWin> mWindow;        // guess
    cWinPtr<cIGZWinBMP> mImage;      // guess
    cWinPtr<cIGZUnknown> mButton;    // guess
};

class cTSWinProcInventoryThumbnail : public cTSWinProcGridThumbnail {
public:
    cTSWinProcInventoryThumbnail();
    virtual ~cTSWinProcInventoryThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);

    cWinPtr<cIGZBuffer> mFirstBuffer;   // guess
    cWinPtr<cIGZBuffer> mSecondBuffer;  // guess
    uint32 mUnknown1C;                  // guess
    uint16 mCount;                      // guess
    uint32 mItem;                       // guess
};

// Not matching yet
cTSWinProcInventoryThumbnail::cTSWinProcInventoryThumbnail() {}  // guess

cTSWinProcInventoryThumbnail::~cTSWinProcInventoryThumbnail() {}

bool cTSWinProcInventoryThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xf5d0a35) return cTSWinProcGridThumbnail::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool cTSWinProcInventoryThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcGridThumbnail::onAttach(window, message)) return false;
    {
        mCount = 0;
        mItem = 0;
        cWinPtr<cIGZWinBMP> image;
        if (mWindow->GetChildAs(0xa004, 0xc12cea13, image.AsPPVoid()))
            image->GetImage(0x20732180, mFirstBuffer.AsPPVoid());
        if (mWindow->GetChildAs(0xa005, 0xc12cea13, image.AsPPVoid()))
            image->GetImage(0x20732180, mSecondBuffer.AsPPVoid());
    }
    return true;
}

bool cTSWinProcInventoryThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mCount = 0;
    mItem = 0;
    mFirstBuffer = 0;
    mSecondBuffer = 0;
    return cTSWinProcGridThumbnail::onDetach(window, message);
}
