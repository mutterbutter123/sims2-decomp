// cRZFTPClient destructor.
// This file uses the cpp_size profile (not cpp_size_noeh like cRZFTPClient.cpp)
// because the destructor has an EH prolog (members with non-trivial destructors).

#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour.

class cIGZUnknown;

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

// guess: cRZNameLookup is deleted through its vtable in the destructor, so it
// must be a complete polymorphic type. Its scalar deleting destructor sits in
// vtable slot 0, i.e. the destructor is its first virtual function.
class cRZNameLookup {  // guess
public:
    virtual ~cRZNameLookup();  // guess
};

// guess: minimal cRZThread; the game's inherits cIGZThread but only the
// out-of-line virtual destructor and the mpData member affect this code.
class cRZThread {  // guess
public:
    virtual ~cRZThread();  // guess
    void* mpData;          // guess
};

class cRZCriticalSection {  // guess
public:
    cRZCriticalSection();
    ~cRZCriticalSection();
    virtual void Unknown00();
    virtual void Lock();    // guess
    virtual void Unlock();  // guess

    void* mUnknown04;  // guess
};

// guess: the 0x3c member is a linked list of 0x5c-byte nodes; its destructor
// (and the node helpers) are unnamed in the game.
class cRZFTPClientJobList {  // guess
public:
    ~cRZFTPClientJobList();  // guess
    void* mpHead;  // guess
    void* mpTail;  // guess
};

class cRZFTPClient : public cIGZMessageTarget2 {
public:
    struct WorkerThreadInfo {  // guess
        char mUnknown00[0xc];  // guess
        void* mpJob;           // guess
    };

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual ~cRZFTPClient();
    virtual void FinalRelease();

    bool Shutdown();  // guess

    uint32 mRefCount;               // guess
    bool mbInitialized;             // guess
    char mUnknown09[7];             // guess
    cIGZMessageTarget2* mpNotificationTarget;     // guess
    char mUnknown14[8];             // guess
    cRZString mCacheDirectory;      // guess
    cRZFTPClientJobList mJobList;   // guess
    cRZNameLookup* mpNameLookup;    // guess
    cRZThread mThread;              // guess
    cRZCriticalSection mLock;       // guess
    WorkerThreadInfo* mpThreadInfo; // guess
};

cRZFTPClient::~cRZFTPClient() {
    Shutdown();
    delete mpNameLookup;
}