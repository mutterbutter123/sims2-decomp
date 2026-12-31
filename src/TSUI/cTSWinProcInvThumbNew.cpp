// cTSWinProcInventoryThumbnailNew: the thumbnail of one inventory item.
#include "cRZAutoRefCount.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

struct cGZMessage;

class cIGZBuffer : public cIGZUnknown {};  // guess

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual void Bmp03();
    virtual void Bmp04();
    virtual bool GetImage(uint32 riid, void** out);  // guess
};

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
    uint32 mRefCount;                                                  // guess
};

class cTSWinProcGridThumbnail : public cRZWinProc4 {  // guess
public:
    cTSWinProcGridThumbnail();
    virtual ~cTSWinProcGridThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);

    cWinPtr<cIGZWin> mWindow;  // guess
    uint32 mUnknown0c[2];      // guess
};

class cTSWinProcObjectThumbnail2 : public cTSWinProcGridThumbnail {  // guess
public:
    cTSWinProcObjectThumbnail2();
    virtual ~cTSWinProcObjectThumbnail2();
    virtual bool QueryInterface(uint32 id, void** out);

    uint32 mUnknown14[3];  // guess
};

class cTSWinProcInventoryThumbnailNew : public cTSWinProcObjectThumbnail2 {
public:
    cTSWinProcInventoryThumbnailNew();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);

    cWinPtr<cIGZBuffer> mFirstBuffer;   // guess
    cWinPtr<cIGZBuffer> mSecondBuffer;  // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cTSWinProcInventoryThumbnailNew::cTSWinProcInventoryThumbnailNew() {}

// The game's destructor is the compiler-generated one: it tears the cWinPtr members
// down and chains to the base destructor, and emits no vtable reset (same shape as the
// implicit ~cTSWinProcGridThumbnail). Declaring our own would add a vtable store the
// game doesn't have, so we rely on the inherited virtual destructor.

bool cTSWinProcInventoryThumbnailNew::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x124df774) return cTSWinProcObjectThumbnail2::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool cTSWinProcInventoryThumbnailNew::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcGridThumbnail::onAttach(window, message)) return false;
    {
        cWinPtr<cIGZWinBMP> image;
        if (mWindow->GetChildAs(0xa004, 0xc12cea13, image.AsPPVoid()))
            image->GetImage(0x20732180, mFirstBuffer.AsPPVoid());
        if (mWindow->GetChildAs(0xa005, 0xc12cea13, image.AsPPVoid()))
            image->GetImage(0x20732180, mSecondBuffer.AsPPVoid());
    }
    return true;
}

bool cTSWinProcInventoryThumbnailNew::onDetach(cIGZWin* window, const cGZMessage& message) {
    mFirstBuffer = 0;
    mSecondBuffer = 0;
    return cTSWinProcGridThumbnail::onDetach(window, message);
}
