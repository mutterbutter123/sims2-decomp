#pragma once
#include "IGZUnknown.h"

void* FastAllocate(size_t size);  // guess

// Free list of fixed-size blocks, refilled a page at a time. guess: all names
struct cRZFixedPool {  // guess
    uint32 mBlockSize;  // guess
    uint32 mPageSize;   // guess
    void* mPages;       // guess
    void* mFreeList;    // guess

    // Not matching yet
    __forceinline void* Allocate() {
        if (!mFreeList) {
            void** page = static_cast<void**>(FastAllocate(mPageSize + 8));
            *page = mPages;
            mPages = page;
            char* first = reinterpret_cast<char*>(page + 1);
            char* last = first + (mPageSize / mBlockSize - 1) * mBlockSize;
            for (char* block = first; block < last; block += mBlockSize)
                *reinterpret_cast<char**>(block) = block + mBlockSize;
            *reinterpret_cast<void**>(last) = 0;
            mFreeList = first;
        }
        void* result = mFreeList;
        mFreeList = *static_cast<void**>(result);
        return result;
    }
};
