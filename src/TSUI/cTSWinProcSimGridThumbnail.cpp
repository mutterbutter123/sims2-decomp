// cTSWinProcSimGridThumbnail: one sim in a sim grid.
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"
#include <map>

class cIGZBuffer : public cIGZUnknown {};  // guess

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();                     // guess
    virtual void SetImage(cIGZBuffer* image);        // guess
    virtual bool GetImage(uint32 iid, void** out);   // guess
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
    cTSWinProcGridThumbnail();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);

    cRZAutoRefCount<cIGZWin> mWindow;  // guess
    uint32 mUnknown0c[2];              // guess
};

class cTSWinProcSimGridThumbnail : public cTSWinProcGridThumbnail {
public:
    cTSWinProcSimGridThumbnail();
    virtual ~cTSWinProcSimGridThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    void AddIcon(uint32 id);  // guess

    cWinPtr<cIGZBuffer> mMask;  // guess
    std::map<uint32, cRZAutoRefCount<cIGZUnknown> > mIcons;  // guess
    uint32 mNeighborID;         // guess
};

cTSWinProcSimGridThumbnail::cTSWinProcSimGridThumbnail() : mNeighborID(0) {}

cTSWinProcSimGridThumbnail::~cTSWinProcSimGridThumbnail() {}

bool cTSWinProcSimGridThumbnail::QueryInterface(uint32 id, void** out) {
    if (out && id == 0xd170d949) {
        *out = this;
        AddRef();
        return true;
    }
    return cTSWinProcGridThumbnail::QueryInterface(id, out);
}

bool cTSWinProcSimGridThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcGridThumbnail::onAttach(window, message)) return false;
    cWinPtr<cIGZWinBMP> bitmap;
    mWindow->GetChildAs(1, 0xc12cea13, bitmap.AsPPVoid());
    if (bitmap) bitmap->GetImage(0x20732180, mMask.AsPPVoid());
    AddIcon(0xdd);
    AddIcon(0xee);
    return true;
}

void cTSWinProcSimGridThumbnail::AddIcon(uint32 id) {
    cRZAutoRefCount<cIGZUnknown> child;
    if (mWindow->GetChildAs(id, 0x22ba0121, reinterpret_cast<void**>(child.AsPPObj()))) {
        cRZAutoRefCount<cIGZUnknown>& icon = mIcons[id];
        if (&child != &icon) icon = child.mPtr;
    }
}

bool cTSWinProcSimGridThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mMask = 0;
    mNeighborID = 0;
    mIcons.clear();
    return cTSWinProcGridThumbnail::onDetach(window, message);
}
