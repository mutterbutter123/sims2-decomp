// Free function from the hit-sound register code; kept in its own file so the
// cpp_size profile of the surrounding unit is not disturbed.
#include <cstdint>

typedef uint32_t uint32;

// guess: name; the 90 entries are data in the game's read-only section and are
// not recoverable from the code, so they are left as zero here.
static const uint32 kRegisterIDs[90] = {};

uint32 LookupRegisterID(uint32 id) {
    if (id < 90)
        return kRegisterIDs[id];
    return 0;
}
