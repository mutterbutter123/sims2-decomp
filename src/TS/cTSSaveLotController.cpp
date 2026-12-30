// cTSSaveLotController: handles the messages that save a lot.
#include "cRZAutoRefCount.h"

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cTSMessageRegistration {
public:
    cTSMessageRegistration();
    void NeedsNotification(uint32 message);
    void Register(cIGZMessageTarget2* target, int priority);
    void Unregister(cIGZMessageTarget2* target, int priority);

    uint32 mUnknown00[2];  // guess
};

class cTSSaveLotController : public cIGZMessageTarget2 {
public:
    cTSSaveLotController();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual ~cTSSaveLotController();
    virtual bool Init();
    virtual bool Shutdown();

    uint32 mRefCount;  // guess
    cTSMessageRegistration mMessages;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown10;  // guess
    uint32 mUnknown14;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown18;  // guess
    uint32 mUnknown1c;  // guess
    uint32 mUnknown20;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown24;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown28;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown2c;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown30;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown34;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown38;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown3c;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown40;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown44;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown48;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown4c;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown50;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown54;  // guess
};

cTSSaveLotController::cTSSaveLotController()
    : mRefCount(0) {
    mMessages.NeedsNotification(0xacfd5984);
    mMessages.NeedsNotification(0x2cfd59ef);
}

bool cTSSaveLotController::Shutdown() {
    mMessages.Unregister(this, 0);
    mUnknown24 = 0;
    mUnknown28 = 0;
    mUnknown2c = 0;
    mUnknown30 = 0;
    mUnknown34 = 0;
    mUnknown38 = 0;
    mUnknown3c = 0;
    mUnknown40 = 0;
    mUnknown44 = 0;
    mUnknown48 = 0;
    mUnknown4c = 0;
    mUnknown50 = 0;
    return true;
}
