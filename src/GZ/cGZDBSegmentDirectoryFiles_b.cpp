// StartBackgroundThread and RefreshCallback of cGZDBSegmentDirectoryFiles live in their own
// unit because defining them in src/GZ/cGZDBSegmentDirectoryFiles.cpp makes
// SetFileChangeDetection (already matching there) inline StartBackgroundThread, which the
// game does not do. Both units share the full class definition in
// include/cGZDBSegmentDirectoryFiles.h.

#include "cGZDBSegmentDirectoryFiles.h"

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
    // The game passes the object's first interface pointer (offset 0), which is the
    // cIGZPersistDBSegmentDirectoryFiles base.
    mThread.StartOneShot(delay * 1000, static_cast<cIGZPersistDBSegmentDirectoryFiles*>(this));
}