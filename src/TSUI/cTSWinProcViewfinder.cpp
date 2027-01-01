// cTSWinProcViewfinder: window procedure for the viewfinder panel.
#include <stddef.h>
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cIGZWin.h"

namespace nTSUI {

class cTSWaterDropMessage : public cIGZUnknown {  // guess
public:
    static void* operator new(size_t size);
    cTSWaterDropMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Message03();
    virtual void Message04();
    virtual void SetType(uint32 type);  // guess: slot 5
    char mPad04[0x28];  // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Queue00();
    virtual void Queue01();
    virtual void Queue02();
    virtual void Queue03();
    virtual void Post(cTSWaterDropMessage* message, int flags);  // guess: slot 4
};

cTSMessageServer* GetMessageServer();  // guess

class cIGZWinProc : public cIGZUnknown {
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
};

class cITSWinProcViewfinder : public cIGZUnknown {};

class cTSWinProcViewfinder : public cIGZWinProc, public cITSWinProcViewfinder {
public:
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Unknown04();  // guess
    virtual ~cTSWinProcViewfinder();

    uint32 mRefCount;  // guess: +8
};

uint32 cTSWinProcViewfinder::Release() {
    if (mRefCount == 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cTSWinProcViewfinder::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType == 5 && message.mData1 == 0x1b) {
        cRZAutoRefCount<cTSWaterDropMessage> msg(new cTSWaterDropMessage);
        msg->SetType(0x6d1bb700);
        GetMessageServer()->Post(msg, 0);
    }
    return false;
}

}  // namespace nTSUI
