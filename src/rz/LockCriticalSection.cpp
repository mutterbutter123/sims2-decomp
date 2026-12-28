#include <windows.h>

#include <atomic>

// guess: the section's native CRITICAL_SECTION sits at offset 0 and the
// recursion count at 0x18.
class cRZCriticalSection {
public:
    CRITICAL_SECTION mSection;  // guess
    std::atomic<DWORD> mCount;  // 0x18  guess
};

void LockCriticalSection(cRZCriticalSection* section) {
    EnterCriticalSection(&section->mSection);
    const DWORD depth = section->mCount.load(std::memory_order_relaxed);
    section->mCount.store(depth + 1, std::memory_order_relaxed);
}
