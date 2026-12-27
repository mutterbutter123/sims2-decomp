struct cRZPage {  // guess
    cRZPage* mPrev;  // guess
    cRZPage* mNext;  // guess
    void* mFreeList;  // guess
    unsigned mUsedCount;  // guess
};

class cRZPagePool {
public:
    virtual void Method00();  // guess
    virtual void Method01();  // guess
    virtual cRZPage* CreatePage();  // guess
    virtual void DestroyPage(cRZPage* page);  // guess

    void FreePage(cRZPage* page);
    void ReusePage(cRZPage* page);
    void* AllocatePage();

private:
    cRZPage* mAvailable;  // guess
    cRZPage* mFull;  // guess
};

void cRZPagePool::FreePage(cRZPage* page) {
    cRZPage* next = page->mNext;
    if (page != next) {
        cRZPage* prev = page->mPrev;
        prev->mNext = next;
        next->mPrev = prev;
        if (mAvailable == page)
            mAvailable = next;
        DestroyPage(page);
    }
}

void cRZPagePool::ReusePage(cRZPage* page) {
    cRZPage* next = page->mNext;
    cRZPage* prev = page->mPrev;
    page->mUsedCount -= 0x40000000;
    next->mPrev = prev;
    prev->mNext = next;
    if (mFull == page)
        mFull = next != page ? next : 0;

    cRZPage* head = mAvailable;
    next = head->mNext;
    page->mPrev = head;
    page->mNext = next;
    head->mNext = page;
    next->mPrev = page;
}

void* cRZPagePool::AllocatePage() {
    cRZPage* page = mAvailable;
    if (page == page->mNext) {
        cRZPage* fresh = CreatePage();
        cRZPage* head = mAvailable;
        cRZPage* next = head->mNext;
        next->mPrev = fresh;
        head->mNext = fresh;
        fresh->mPrev = head;
        fresh->mNext = next;
        mAvailable = fresh;
    }
    cRZPage* next = page->mNext;
    cRZPage* prev = page->mPrev;
    next->mPrev = prev;
    prev->mNext = next;
    mAvailable = next;
    page->mUsedCount += 0x40000000;
    cRZPage* head = mFull;
    if (!head) {
        page->mPrev = page->mNext = page;
    } else {
        next = head->mNext;
        page->mPrev = head;
        page->mNext = next;
        next->mPrev = page;
        head->mNext = page;
    }
    mFull = page;
    return mAvailable->mFreeList;
}
