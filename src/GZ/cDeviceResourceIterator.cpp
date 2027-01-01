// nGZGraphic4::cDeviceResourceIterator: walks the set of device resources.

#include <set>

#include "IGZUnknown.h"

namespace nGZGraphic4 {

struct cRZPage {  // guess
    uint32 mUnknown0;
    uint32 mUnknown4;
    void* mFreeList;    // guess
    uint32 mUsedCount;  // guess
};

class cRZPagePool {  // guess
public:
    void FreePage(cRZPage* page);   // guess
    void ReusePage(cRZPage* page);  // guess
    void* AllocatePage();           // guess
    virtual void Method00();        // guess

    cRZPage* mAvailable;  // guess
};

extern cRZPagePool gDeviceResourceIteratorPool;  // guess

class cIDeviceResource;

class cDeviceResourceIterator : public cIGZUnknown {
public:
    // Not matching yet
    static void* operator new(uint32 size) {
        void* ptr = gDeviceResourceIteratorPool.mAvailable->mFreeList;
        if (!ptr) ptr = gDeviceResourceIteratorPool.AllocatePage();
        gDeviceResourceIteratorPool.mAvailable->mFreeList = *static_cast<void**>(ptr);
        gDeviceResourceIteratorPool.mAvailable->mUsedCount++;
        return ptr;
    }

    // Not matching yet
    static void operator delete(void* ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xfffff800);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gDeviceResourceIteratorPool.FreePage(page);
        else if (page->mUsedCount == 0x4000007e)
            gDeviceResourceIteratorPool.ReusePage(page);
    }

    // Not matching yet
    cDeviceResourceIterator(const cDeviceResourceIterator& other) : mRefCount(0), mCursor(other.mCursor) {}

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cDeviceResourceIterator* Clone();  // guess
    virtual void Iterator04();                 // guess
    virtual void Iterator05();                 // guess
    virtual void Iterator06();                 // guess
    virtual void Prev();
    // Not matching yet
    virtual ~cDeviceResourceIterator() {}

    uint32 mRefCount;                            // guess
    std::set<cIDeviceResource*>::iterator mCursor;  // guess
};

cDeviceResourceIterator* cDeviceResourceIterator::Clone() {
    return new cDeviceResourceIterator(*this);
}

void cDeviceResourceIterator::Prev() {
    --mCursor;
}

}  // namespace nGZGraphic4
