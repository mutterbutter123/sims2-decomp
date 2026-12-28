// cSoundInstancePool is a cRZPagePool: Alloc hands out one block from the
// current page's free list, allocating a fresh page when the list is empty.
//
// This lives in its own unit because the guessed cSoundInstancePool in
// cTSAudioSoundInstance.cpp has no vtable (so its members sit at the wrong
// offsets) and that unit is recorded with a different profile.

struct cRZPage {  // guess
    cRZPage* mPrev;       // guess
    cRZPage* mNext;       // guess
    void* mFreeList;      // guess
    unsigned mUsedCount;  // guess
};

class cRZPagePool {  // guess
public:
    virtual void Method00();  // guess
    virtual void Method01();  // guess
    virtual cRZPage* CreatePage();  // guess
    virtual void DestroyPage(cRZPage* page);  // guess

    void* AllocatePage();

    cRZPage* mAvailable;  // guess
    cRZPage* mFull;       // guess
};

class cSoundInstancePool : public cRZPagePool {  // guess
public:
    void* Alloc();
};

void* cSoundInstancePool::Alloc() {
    void* block = mAvailable->mFreeList;
    if (!block)
        block = AllocatePage();
    mAvailable->mFreeList = *static_cast<void**>(block);
    mAvailable->mUsedCount++;
    return block;
}
