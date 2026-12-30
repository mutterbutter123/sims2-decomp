// StartBackgroundThread and RefreshCallback of cGZDBSegmentDirectoryFiles live in their own
// unit because defining them in src/GZ/cGZDBSegmentDirectoryFiles.cpp makes
// SetFileChangeDetection (already matching there) inline StartBackgroundThread, which the
// game does not do. This file redeclares the small pieces of the class it needs; the rest
// of the class lives in src/GZ/cGZDBSegmentDirectoryFiles.cpp.

#include "IGZUnknown.h"

typedef void (*tRZTimerCallback)(void* data);  // guess

// The owner interface whose vtable slot at offset 0x6c the refresh callback tail-calls.
// cIGZUnknown provides slots 0-2, so 24 filler slots precede the target at slot 27.
class cIGZPersistDBSegmentDirectoryFilesOwner : public cIGZUnknown {  // guess
public:
    virtual void OwnerUnknown03();
    virtual void OwnerUnknown04();
    virtual void OwnerUnknown05();
    virtual void OwnerUnknown06();
    virtual void OwnerUnknown07();
    virtual void OwnerUnknown08();
    virtual void OwnerUnknown09();
    virtual void OwnerUnknown10();
    virtual void OwnerUnknown11();
    virtual void OwnerUnknown12();
    virtual void OwnerUnknown13();
    virtual void OwnerUnknown14();
    virtual void OwnerUnknown15();
    virtual void OwnerUnknown16();
    virtual void OwnerUnknown17();
    virtual void OwnerUnknown18();
    virtual void OwnerUnknown19();
    virtual void OwnerUnknown20();
    virtual void OwnerUnknown21();
    virtual void OwnerUnknown22();
    virtual void OwnerUnknown23();
    virtual void OwnerUnknown24();
    virtual void OwnerUnknown25();
    virtual void OwnerUnknown26();
    virtual void FilesUnknown27();  // vtable offset 0x6c
};

// Same shape as the definitions in src/GZ/cGZDBSegmentDirectoryFiles.cpp.
class cGZChangeThread {  // guess
public:
    virtual ~cGZChangeThread();
    virtual void ThreadUnknown01();
    virtual void ThreadUnknown02();
    virtual void ThreadUnknown03();
    virtual void ThreadUnknown04();
    virtual void ThreadUnknown05();
    virtual bool StartOneShot(unsigned long period, cIGZUnknown* owner);
    virtual bool Stop();  // guess
    virtual bool IsRunning();  // guess
    virtual bool SetCallbackFunction(tRZTimerCallback callback, void* data);  // guess

    bool mbSharedTimer;            // 0x04  guess
    tRZTimerCallback mpCallback;   // 0x08  guess
    void* mpCallbackData;          // 0x0c  guess
    unsigned long mResolution;     // 0x10  guess
    unsigned long mPeriod;         // 0x14  guess
    bool mbRunning;                // 0x18  guess
    bool mbOneShot;                // 0x19  guess
    uint32 mTimerId;               // 0x1c  guess
    void* mpThread;                // 0x20  guess
    cIGZUnknown* mpOwner;          // 0x24  guess
};

class cRZRandom {  // guess
public:
    uint32 RandomUint32Uniform();
    uint32 RandomUint32Uniform(uint32 range);
    long RandomSint32RangeUniform(long low, long high);

    uint32 mState;     // +0, guess
    uint32 mState2;    // +4, guess
    uint32 mUnknown8;  // +8, guess
};

// Partial redeclaration of the class; only the members used by these two functions.
class cGZDBSegmentDirectoryFiles : public cIGZUnknown {
public:
    void StartBackgroundThread();
    static void RefreshCallback(void* data);  // guess

private:
    char mPad[0xb0];             // members start at 0x4 behind the shared vptr, guess
    uint32 mChangeInterval;      // 0xb4  guess
    cGZChangeThread mThread;     // 0xb8  guess
    cRZRandom mRandom;           // 0xe0  guess
};

// The game tail-calls the owner's vtable slot at offset 0x6c.
void cGZDBSegmentDirectoryFiles::RefreshCallback(void* data) {
    static_cast<cIGZPersistDBSegmentDirectoryFilesOwner*>(data)->FilesUnknown27();
}

void cGZDBSegmentDirectoryFiles::StartBackgroundThread() {
    if (mThread.IsRunning())
        return;
    uint32 interval = mChangeInterval;
    // Jitter the first refresh by a random amount in [interval, 2 * interval).
    long delay = mRandom.RandomSint32RangeUniform(interval, interval * 2);
    mThread.SetCallbackFunction(RefreshCallback, this);
    mThread.StartOneShot(delay * 1000, this);
}