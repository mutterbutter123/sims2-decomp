// cTSWinProcCollarThumbnail: one pet collar in the collar grid.
#include "IGZUnknown.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

class cIGZBuffer : public cIGZUnknown {};  // guess

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();                    // guess
    virtual void SetImage(cIGZBuffer* image);       // guess
    virtual bool GetImage(uint32 iid, void** out);  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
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

namespace nTSCASCore {
class cITSMeshOverlayEntry : public cIGZUnknown {};  // guess
}

class cTSWinProcCollarThumbnail : public cTSWinProcGridThumbnail {
public:
    cTSWinProcCollarThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);

    void SetCollar(uint32 index, nTSCASCore::cITSMeshOverlayEntry* entry);
    void UpdateCollar();  // guess: defined elsewhere in the game

    uint32 mUnknown14;                              // guess
    nTSCASCore::cITSMeshOverlayEntry* mCollarKey;   // guess
    cWinPtr<cIGZBuffer> mImage;                     // guess
    uint32 mUnknown20;                              // guess
};

// Not matching yet (the game inlines this into the function that creates the thumbnail)
cTSWinProcCollarThumbnail::cTSWinProcCollarThumbnail() : mUnknown14(0), mCollarKey(0) {}

bool cTSWinProcCollarThumbnail::QueryInterface(uint32 id, void** out) {
    if (out && id == 0xd19c0dd2) {
        *out = this;
        AddRef();
        return true;
    }
    return cTSWinProcGridThumbnail::QueryInterface(id, out);
}

void cTSWinProcCollarThumbnail::SetCollar(uint32 index, nTSCASCore::cITSMeshOverlayEntry* entry) {
    mUnknown14 = index;
    mCollarKey = entry;
    UpdateCollar();
}

bool cTSWinProcCollarThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcGridThumbnail::onAttach(window, message)) return false;
    cWinPtr<cIGZWinBMP> bitmap;
    mWindow->GetChildAs(1, 0xc12cea13, bitmap.AsPPVoid());
    if (bitmap) bitmap->GetImage(0x20732180, mImage.AsPPVoid());
    return true;
}

bool cTSWinProcCollarThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mImage = 0;
    mCollarKey = 0;
    return cTSWinProcGridThumbnail::onDetach(window, message);
}
