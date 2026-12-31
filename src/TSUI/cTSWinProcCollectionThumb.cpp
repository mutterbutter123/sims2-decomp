// cTSWinProcCollectionThumbnail: one collection in the collections grid.
#include "IGZUnknown.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

// guess: member and method names are inferred from behaviour and from the Mac version.

struct cGZGimexPixelType {  // guess
    cGZGimexPixelType(long type) : mType(type), mBits(GetBits(type)) {}
    cGZGimexPixelType(const cGZGimexPixelType& other) : mType(other.mType), mBits(other.mBits) {}
    long GetBits(long type);  // guess
    long mType;
    long mBits;
};

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual bool Init(long width, long height, cGZGimexPixelType type);  // guess
};

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();               // guess
    virtual void SetImage(cIGZBuffer* image);  // guess
};

class cIGZWinBtn : public cIGZUnknown {};  // guess

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 classID, uint32 iid, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();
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
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual uint32 GetTooltipID();     // guess
    virtual uint32 GetNotifyData();    // guess
    virtual void Select(bool select);  // guess
    virtual uint32 GetImageID();       // guess
    virtual uint32 GetButtonID();      // guess

    cWinPtr<cIGZWin> mWindow;        // guess
    cWinPtr<cIGZWinBMP> mImage;      // guess
    cWinPtr<cIGZWinBtn> mButton;     // guess
};
class cTSWinProcCollectionThumbnail : public cTSWinProcGridThumbnail {
public:
    cTSWinProcCollectionThumbnail();
    virtual ~cTSWinProcCollectionThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);

    cWinPtr<cIGZBuffer> mBuffer;  // guess
    cWinPtr<cIGZUnknown> mInfo;   // guess
    uint32 mCollectionID;         // guess
    uint32 mUnknown20;            // guess
};

// Stub: makes the compiler emit the vtable.
cTSWinProcCollectionThumbnail::cTSWinProcCollectionThumbnail() {}  // guess

cTSWinProcCollectionThumbnail::~cTSWinProcCollectionThumbnail() {}

bool cTSWinProcCollectionThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xecacf578) return cTSWinProcGridThumbnail::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

bool cTSWinProcCollectionThumbnail::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcGridThumbnail::onAttach(window, message)) return false;
    if (mImage) {
        if (GetResourceFactory()->CreateInstance(0xc470d325, 0x20732180, mBuffer.AsPPVoid())) {
            if (mBuffer->Init(mImage->AsIGZWin()->GetWidth(), mImage->AsIGZWin()->GetHeight(),
                              cGZGimexPixelType(3))) {
                mImage->SetImage(mBuffer);
            }
        }
    }
    return true;
}

bool cTSWinProcCollectionThumbnail::onDetach(cIGZWin* window, const cGZMessage& message) {
    mBuffer = 0;
    mInfo = 0;
    return true;
}

bool cTSWinProcCollectionThumbnail::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    if (message.mData2 == GetButtonID()) {
        Select(true);
        SendNotification(mWindow->GetParentWindow(), 0x71671814, mCollectionID, 0, 0);
    }
    return true;
}
