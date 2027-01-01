// nGZGraphic4::cPixelFormatIterator: walks a shared, ordered set of pixel formats.
#include <set>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: member, slot and method names are inferred from behaviour.

namespace nGZGraphic4 {

class cIPixelFormat {  // guess
public:
    virtual void Format00();
    virtual void Format01();
    virtual void Format02();
    virtual void Format03();
    virtual void Format04();
    virtual uint32 GetClass();  // guess
    virtual uint32 GetBitsPerPixel();
    virtual uint32 GetBlockHeight();
    virtual void Format08();
    virtual uint32 GetRowBytes(uint32 width);
    virtual bool IsLess(const cIPixelFormat* other, bool flag);  // guess
};

struct cPixelFormatLess {  // guess
    // Not matching yet
    bool operator()(cIPixelFormat* left, cIPixelFormat* right) const { return left->IsLess(right, false); }
};

typedef std::set<cIPixelFormat*, cPixelFormatLess> cPixelFormats;  // guess

class cPixelFormatSet : public cIGZUnknown {  // guess
public:
    cPixelFormats mFormats;
};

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

extern cRZPagePool gPixelFormatIteratorPool;  // guess

class cPixelFormatIterator : public cIGZUnknown {
public:
    // Not matching yet
    static void* operator new(uint32 size) {
        void* ptr = gPixelFormatIteratorPool.mAvailable->mFreeList;
        if (!ptr) ptr = gPixelFormatIteratorPool.AllocatePage();
        gPixelFormatIteratorPool.mAvailable->mFreeList = *static_cast<void**>(ptr);
        gPixelFormatIteratorPool.mAvailable->mUsedCount++;
        return ptr;
    }

    // Not matching yet
    cPixelFormatIterator(const cPixelFormatIterator& other)
        : mRefCount(0), mClass(other.mClass), mSet(other.mSet.mPtr), mCursor(other.mCursor) {}

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Iterator03();  // guess
    virtual void Iterator04();  // guess
    virtual void Iterator05();  // guess
    virtual void Iterator06();  // guess
    virtual void Prev();
    virtual cPixelFormatIterator* CloneFormatIterator();
    virtual void Iterator09();  // guess
    virtual void Iterator10();  // guess
    virtual void SetFilter(uint32 formatClass);
    virtual void Insert(cIPixelFormat* format);

    uint32 mRefCount;                         // guess
    uint32 mClass;                            // guess
    cRZAutoRefCount<cPixelFormatSet> mSet;    // guess
    cPixelFormats::iterator mCursor;          // guess
};

void cPixelFormatIterator::Prev() {
    --mCursor;
}

cPixelFormatIterator* cPixelFormatIterator::CloneFormatIterator() {
    return new cPixelFormatIterator(*this);
}

void cPixelFormatIterator::SetFilter(uint32 formatClass) {
    mClass = formatClass;
    if (formatClass) {
        for (cPixelFormats::iterator it = mSet->mFormats.begin(); it != mSet->mFormats.end();) {
            cPixelFormats::iterator current = it++;
            if ((*current)->GetClass() != mClass)
                mSet->mFormats.erase(current);
        }
    }
    mCursor = mSet->mFormats.begin();
}

void cPixelFormatIterator::Insert(cIPixelFormat* format) {
    if (!mClass || format->GetClass() == mClass) {
        mSet->mFormats.insert(format);
        mCursor = mSet->mFormats.begin();
    }
}

}  // namespace nGZGraphic4
