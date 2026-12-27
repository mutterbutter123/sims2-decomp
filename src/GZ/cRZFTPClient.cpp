#include <algorithm>

#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZMessage2 : public cIGZUnknown {  // guess
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
    virtual void Message05(); virtual void Message06(); virtual void Message07(); virtual void Message08();
    virtual void Message09(); virtual void Message10(); virtual void Message11(); virtual void Message12();
    virtual void Message13();
    virtual uint32 GetData1();  // guess
    virtual void Message15(); virtual void Message16(); virtual void Message17(); virtual void Message18();
    virtual uint32 GetData2();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cRZFTPClient : public cIGZMessageTarget2 {
public:
    struct Job;  // guess

    struct JobUpdate {      // guess
        uint32 mBytesDone;  // guess
        uint32 mBytesTotal; // guess
        uint32 mPercent;    // guess
    };

    struct WorkerThreadInfo {  // guess
        char mUnknown00[0xc];  // guess
        Job* mpJob;            // guess
    };

    cRZFTPClient();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual ~cRZFTPClient();
    virtual void FinalRelease();

    void SetOwner(cIGZMessageTarget2* owner);  // guess
    void SetCacheDirectory(const cRZString& directory);
    bool Shutdown();  // guess
    void SendJobUpdateNotification(Job* job, JobUpdate* update);

    uint32 mRefCount;               // guess
    bool mbInitialized;             // guess
    char mUnknown09[7];             // guess
    cIGZMessageTarget2* mpNotificationTarget;     // guess
    char mUnknown14[8];             // guess
    cRZString mCacheDirectory;      // guess
    char mUnknown3C[0x1c];          // guess
    WorkerThreadInfo* mpThreadInfo; // guess
};

// guess: stands in for the constructor, so the vtable and the deleting destructor are emitted here
cRZFTPClient::cRZFTPClient() {}

bool cRZFTPClient::QueryInterface(uint32 id, void** out) {
    if (id == 0x452294aa) {
        *out = this;
        AddRef();
        return true;
    }
    if (id == 1) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cRZFTPClient::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    FinalRelease();
    return 0;
}

// Not matching yet
bool cRZFTPClient::DoMessage(cIGZMessage2* message) {
    if (message->GetType() == 0x5738692f && mpNotificationTarget && mpThreadInfo && mpThreadInfo->mpJob) {
        JobUpdate update;
        update.mBytesDone = message->GetData1();
        update.mBytesTotal = message->GetData2();
        update.mPercent = std::min(update.mBytesTotal ? 1u : 50u, 100u);
        SendJobUpdateNotification(mpThreadInfo->mpJob, &update);
    }
    return true;
}

void cRZFTPClient::FinalRelease() {
    Shutdown();
    delete this;
}

void cRZFTPClient::SetOwner(cIGZMessageTarget2* owner) {
    if (mpNotificationTarget != owner) {
        if (owner) owner->AddRef();
        if (mpNotificationTarget) mpNotificationTarget->Release();
        mpNotificationTarget = owner;
    }
}

void cRZFTPClient::SetCacheDirectory(const cRZString& directory) {
    mCacheDirectory = directory;
    if (mCacheDirectory.size()) {
        char last = mCacheDirectory[mCacheDirectory.size() - 1];
        if (last != '\\' && last != '/') mCacheDirectory.push_back('\\');
    }
}

bool cRZFTPClient::Shutdown() {
    if (mbInitialized) {
        mbInitialized = false;
        if (mpNotificationTarget) {
            mpNotificationTarget->Release();
            mpNotificationTarget = 0;
        }
    }
    return true;
}
