#include <stddef.h>

class cRZCriticalSection {  // guess
public:
    char mData[0x1c];  // guess
};

// The game's lock helpers take the section as a stack argument (cdecl).
void LockCriticalSection(cRZCriticalSection* section);    // guess
void UnlockCriticalSection(cRZCriticalSection* section);  // guess

class cRZFastAllocator {  // guess
public:
    void* Allocate(unsigned int size, unsigned int flags);          // guess
    void* AllocateInternal(unsigned int size, unsigned int flags);  // guess
    void* Reallocate(void* ptr, unsigned int size, unsigned int flags);  // guess
    void* ReallocateInternal(void* ptr, unsigned int size, unsigned int flags);  // guess
    void Free(void* ptr);
    void FreeInternal(void* ptr);  // guess

    char mData[0x4ec];           // guess
    cRZCriticalSection* mpLock;  // 0x4ec  guess
};

extern cRZFastAllocator gFastAllocator;  // guess

void* cRZFastAllocator::Allocate(unsigned int size, unsigned int flags) {
    cRZCriticalSection* lock = mpLock;
    if (lock)
        LockCriticalSection(lock);
    void* result = AllocateInternal(size, flags);
    if (lock)
        UnlockCriticalSection(lock);
    return result;
}

void* cRZFastAllocator::Reallocate(void* ptr, unsigned int size, unsigned int flags) {
    cRZCriticalSection* lock = mpLock;
    if (lock)
        LockCriticalSection(lock);
    void* result = ReallocateInternal(ptr, size, flags);
    if (lock)
        UnlockCriticalSection(lock);
    return result;
}

void cRZFastAllocator::Free(void* ptr) {
    cRZCriticalSection* lock = mpLock;
    if (lock)
        LockCriticalSection(lock);
    FreeInternal(ptr);
    if (lock)
        UnlockCriticalSection(lock);
}

void* FastAllocate(size_t size) {  // guess
    return gFastAllocator.Allocate(size, 0);
}

void* FastReallocate(void* ptr, unsigned int size) {  // guess
    return gFastAllocator.Reallocate(ptr, size, 0);
}
