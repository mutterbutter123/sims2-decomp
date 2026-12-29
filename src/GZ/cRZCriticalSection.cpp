#include <windows.h>

#include <atomic>
#include <stdlib.h>

extern BOOL (__stdcall* g_pfnTryEnterCriticalSection)(LPCRITICAL_SECTION);  // guess

class cRZCriticalSection {
public:
    cRZCriticalSection();
    virtual DWORD CriticalSection00();

    virtual void Lock();  // guess
    virtual DWORD Unlock();  // guess
    virtual DWORD TryLock();  // guess
    virtual DWORD CriticalSection04();
    virtual void CriticalSection05();
    virtual ~cRZCriticalSection();

private:
    struct State {  // guess
        CRITICAL_SECTION mSection;
        std::atomic<DWORD> mLockCount;
    };

    State* mpState;
};

cRZCriticalSection::cRZCriticalSection() : mpState(0) {
    State* state = static_cast<State*>(malloc(sizeof(State)));
    if (state) {
        memset(&state->mLockCount, 0, sizeof(state->mLockCount));
        memset(&state->mSection, 0, sizeof(state->mSection));
    } else {
        state = 0;
    }
    mpState = state;
    InitializeCriticalSection(&mpState->mSection);
}

cRZCriticalSection::~cRZCriticalSection() {
    State* state = mpState;
    DeleteCriticalSection(&state->mSection);
    if (state)
        free(state);
}

void cRZCriticalSection::Lock() {
    State* state = mpState;
    EnterCriticalSection(&state->mSection);
    // The native lock serializes writers. Virtual slot 4 reads the count without acquiring it.
    const DWORD depth = state->mLockCount.load(std::memory_order_relaxed);
    state->mLockCount.store(depth + 1, std::memory_order_relaxed);
}

DWORD cRZCriticalSection::Unlock() {
    State* state = mpState;
    const DWORD depth = state->mLockCount.load(std::memory_order_relaxed) - 1;
    state->mLockCount.store(depth, std::memory_order_relaxed);
    LeaveCriticalSection(&state->mSection);
    return depth;
}

DWORD cRZCriticalSection::CriticalSection00() {
    delete this;
    return 0;
}

DWORD cRZCriticalSection::TryLock() {
    State* state = mpState;
    if (g_pfnTryEnterCriticalSection) {
        if (!g_pfnTryEnterCriticalSection(&state->mSection))
            return 0;
    } else {
        EnterCriticalSection(&state->mSection);
    }
    const DWORD depth = state->mLockCount.load(std::memory_order_relaxed) + 1;
    state->mLockCount.store(depth, std::memory_order_relaxed);
    return depth;
}
