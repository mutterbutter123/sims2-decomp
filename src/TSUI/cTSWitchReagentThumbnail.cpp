// cTSWitchReagentThumbnail: one reagent in the witch's cauldron grid.
#include "IGZUnknown.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

// guess: member and method names are inferred from behaviour.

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

class cTSWitchReagentThumbnail : public cTSWinProcGridThumbnail {
public:
    cTSWitchReagentThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual void SetReagent(int a, int b);  // guess
    void Refresh();                         // guess

    cWinPtr<cIGZUnknown> mItem;             // guess
    cWinPtr<cIGZUnknown> mSecond;           // guess
    cWinPtr<cIGZWinBMP> mFirst;            // guess
    cWinPtr<cIGZUnknown> mImage;            // guess
    cWinPtr<cIGZUnknown> mThird;            // guess
    uint32 mUnknown28[3];                   // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cTSWitchReagentThumbnail::cTSWitchReagentThumbnail() {}

void cTSWitchReagentThumbnail::SetReagent(int a, int b) {
    mUnknown28[0] = a;
    mUnknown28[2] = b;
    Refresh();
}

bool cTSWitchReagentThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xb50b0d8d) return cTSWinProcGridThumbnail::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool cTSWitchReagentThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcGridThumbnail::onAttach(window, message)) return false;
    cWinPtr<cIGZWinBMP> unused;
    mWindow->GetChildAsRecursive(1, 0xc12cea13, mFirst.AsPPVoid());
    mWindow->GetChildAsRecursive(2, 0xc12cea13, mSecond.AsPPVoid());
    mWindow->GetChildAsRecursive(3, 0x8810, mThird.AsPPVoid());
    mFirst->GetImage(0x20732180, mImage.AsPPVoid());
    return true;
}

bool cTSWitchReagentThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mItem = 0;
    mSecond = 0;
    mFirst = 0;
    mImage = 0;
    mThird = 0;
    return true;
}
