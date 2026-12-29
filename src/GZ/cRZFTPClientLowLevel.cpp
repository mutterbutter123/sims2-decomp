// cRZFTPClientLowLevel: reference counting and the low-level FTP state machine.
#include <time.h>

#include "IGZUnknown.h"

// guess: the embedded FTP connection objects only carry their vtable; the slot offsets come
// from the calls the game makes through them (Close at +0x14, IsConnected at +0x1c).
class cRZFTPConnection : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);  // guess
    virtual uint32 AddRef();   // guess
    virtual uint32 Release();  // guess
    virtual void Slot0C();       // guess
    virtual void Slot10();       // guess
    virtual void Close();        // guess
    virtual void Slot18();       // guess
    virtual bool IsConnected();  // guess
};

class cRZFTPClientLowLevel : public cIGZUnknown {
public:
    cRZFTPClientLowLevel();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZFTPClientLowLevel();
    virtual void FinalRelease();

    bool Init();
    bool Shutdown();
    void SetTimeout(uint32 timeout);
    void NoteStartTime();
    void SetTarget(cIGZUnknown* target);
    bool Disconnect(bool async);  // guess: body lives elsewhere in the game
    void Disconnect();
    bool CloseControl();
    bool CloseData();
    bool CloseListener();

    uint32 mRefCount;                  // +0x04  guess
    uint32 mUnknown08;                 // +0x08  guess
    uint32 mServerSystem;              // +0x0c  guess
    uint32 mWantedMode;                // +0x10  guess
    uint32 mMode;                      // +0x14  guess
    uint32 mUnknown18;                 // +0x18  guess
    uint32 mStartTime;                 // +0x1c  guess
    uint32 mTimeout;                   // +0x20  guess
    uint32 mBytesTransferred;          // +0x24  guess
    cIGZUnknown* mTarget;              // +0x28  guess
    char mUnknown2C[0x60];             // +0x2c  guess
    uint16 mPort;                      // +0x8c  guess
    char mUnknown8E[0x52];             // +0x8e  guess
    cRZFTPConnection mControlSocket;   // +0xe0  guess
    cRZFTPConnection mControlConnection;  // +0xe4  guess
    char mUnknownE8[0x64];             // +0xe8  guess
    cRZFTPConnection mListenerSocket;  // +0x14c guess
    cRZFTPConnection mListenerConnection;  // +0x150 guess
    char mUnknown154[0x64];            // +0x154 guess
    cRZFTPConnection mDataSocket;      // +0x1b8 guess
    cRZFTPConnection mDataConnection;  // +0x1bc guess
    char mUnknown1C0[0x64];            // +0x1c0 guess
    bool mInitialized;                 // +0x224 guess
    char mUnknown225[3];               // +0x225 guess
    uint32 mUnknown228;                // +0x228 guess
    uint32 mState;                     // +0x22c guess
    uint32 mCommand;                   // +0x230 guess
    uint32 mConnectStep;               // +0x234 guess
    uint32 mTransferStep;              // +0x238 guess
    char mUnknown23C[0x78];            // +0x23c guess
    char mReceived[2048];              // +0x2b4 guess
    uint32 mReceivedSize;              // +0xab4 guess
    char mUnknownAB8[0x18];            // +0xab8 guess
    bool mAsync;                       // +0xad0 guess
    bool mAsyncRunning;                // +0xad1 guess
    char mUnknownAD2[0x46];            // +0xad2 guess
    char mUnknownB18[4];               // +0xb18 guess
};

// guess: stands in for the constructor, so the deleting destructor is emitted here
cRZFTPClientLowLevel::cRZFTPClientLowLevel() {}

uint32 cRZFTPClientLowLevel::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    FinalRelease();
    return 0;
}

void cRZFTPClientLowLevel::FinalRelease() {
    Shutdown();
    delete this;
}

bool cRZFTPClientLowLevel::Init() {
    if (!mInitialized)
        mInitialized = true;
    return true;
}

void cRZFTPClientLowLevel::NoteStartTime() {
    mStartTime = (uint32)_time64(0);
}

void cRZFTPClientLowLevel::SetTimeout(uint32 timeout) {
    mTimeout = timeout * 1000;
}

void cRZFTPClientLowLevel::SetTarget(cIGZUnknown* target) {
    if (mTarget != target) {
        if (target)
            target->AddRef();
        if (mTarget)
            mTarget->Release();
        mTarget = target;
    }
}

void cRZFTPClientLowLevel::Disconnect() {
    Disconnect(false);
}

bool cRZFTPClientLowLevel::CloseControl() {
    if (mControlConnection.IsConnected())
        mControlSocket.Close();
    return true;
}

bool cRZFTPClientLowLevel::CloseData() {
    if (mDataConnection.IsConnected())
        mDataSocket.Close();
    return true;
}

bool cRZFTPClientLowLevel::CloseListener() {
    if (mListenerConnection.IsConnected())
        mListenerSocket.Close();
    return true;
}

bool cRZFTPClientLowLevel::Shutdown() {
    if (mInitialized) {
        mInitialized = false;
        if (mTarget) {
            mTarget->Release();
            mTarget = 0;
        }
        if (mState)
            Disconnect(true);
        CloseControl();
        CloseListener();
        CloseData();
        mState = 0;
        mUnknown228 = 0;
        mReceivedSize = 0;
        mCommand = 0x64;
        mConnectStep = 0x190;
        mTransferStep = 0x1f4;
    }
    return true;
}