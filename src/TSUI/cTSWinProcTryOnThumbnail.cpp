// cTSWinProcClothingTryOnThumbnail: a clothing thumbnail in the try-on dialog.
#include "IGZUnknown.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

class cIGZWin;
class cITSObject;

void SendNotification(cIGZWin* window, uint32 code, uint32 a, uint32 b, uint32 c);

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

class cITSWinProcClothingTryOnThumbnail : public cIGZUnknown {  // guess
public:
    virtual void Thumb03() = 0;                  // guess
    virtual void Thumb04() = 0;                  // guess
    virtual void Thumb05() = 0;                  // guess
    virtual void Thumb06() = 0;                  // guess
    virtual void SetSelected(bool selected) = 0;  // guess
};

class cTSWinProcClothingTryOnThumbnail : public cRZWinProc4, public cITSWinProcClothingTryOnThumbnail {
public:
    cTSWinProcClothingTryOnThumbnail();
    virtual ~cTSWinProcClothingTryOnThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Thumb03();                    // guess
    virtual void Thumb04();                    // guess
    virtual void Thumb05();                    // guess
    virtual void Thumb06();                    // guess
    virtual void SetSelected(bool selected);  // guess

    uint32 mUnknown0C;               // guess
    cWinPtr<cIGZWin> mWindow;        // guess
    cWinPtr<cIGZUnknown> mImage;     // guess
    cWinPtr<cIGZUnknown> mButton;    // guess
    uint32 mUnknown1C[4];            // guess
    uint32 mIndex;                   // guess
};

// Not matching yet
cTSWinProcClothingTryOnThumbnail::cTSWinProcClothingTryOnThumbnail() {}  // guess

cTSWinProcClothingTryOnThumbnail::~cTSWinProcClothingTryOnThumbnail() {}

bool cTSWinProcClothingTryOnThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x8cec3390) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcClothingTryOnThumbnail*>(this);
    AddRef();
    return true;
}

bool cTSWinProcClothingTryOnThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f7) return false;
    if (message.mData2 == 5) {
        SetSelected(message.mData3 == 1);
        SendNotification(mWindow->GetParentWindow(), 3, 0x6ccdffca, mIndex, message.mData3);
    }
    return true;
}
