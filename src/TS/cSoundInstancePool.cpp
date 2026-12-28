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
// cSoundInstancePool is the fixed-size block allocator used for cTSAudioSoundInstance
// objects (0x1b0 bytes). Blocks live inside 0x8000-aligned pages, so a block pointer
// also identifies its page. The class is only forward-declared in
// cTSAudioSoundInstance.cpp; this file needs the page-pool side of it, so it is kept
// separate.

struct cRZPage {  // guess
    cRZPage* mPrev;       // 0x00
    cRZPage* mNext;       // 0x04
    void* mFreeList;      // 0x08
    unsigned mUsedCount;  // 0x0c
};

class cRZPagePool {
public:
    virtual void Method00();  // guess
    virtual void Method01();  // guess
    virtual cRZPage* CreatePage();  // guess
    virtual void DestroyPage(cRZPage* page);  // guess

    void* AllocatePage();

    void FreePage(cRZPage* page);
    void ReusePage(cRZPage* page);
    void* AllocatePage();

private:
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
    void Free(void* block);
};

void cSoundInstancePool::Free(void* block) {
    cRZPage* page = (cRZPage*)((unsigned int)block & 0xffff8000);
    *(void**)block = page->mFreeList;
    unsigned count = page->mUsedCount - 1;
    page->mFreeList = block;
    page->mUsedCount = count;
    if (count == 0)
        FreePage(page);
    else if (count == 0x40000038)  // page was full and still holds 56 blocks
        ReusePage(page);
}
