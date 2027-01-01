// cFlagSet: the fourteen flags of a playing sound.
#include "IGZUnknown.h"

__declspec(noreturn) void ThrowInvalidBitsetPosition();  // guess

class cFlagSet {  // guess
public:
    bool Test(uint32 flag);
    bool IsSet(uint32 flag);  // guess: this copy checks against six flags
    void Reset(uint32 flag);
    void Set(uint32 flag, bool value);
    uint32 mBits[1];  // guess
};

bool cFlagSet::Test(uint32 flag) {
    if (flag >= 14) ThrowInvalidBitsetPosition();
    return (mBits[flag / 32] & (1 << (flag % 32))) != 0;
}

void cFlagSet::Reset(uint32 flag) {
    if (flag >= 14) ThrowInvalidBitsetPosition();
    Set(flag, false);
}

bool cFlagSet::IsSet(uint32 flag) {
    if (flag >= 6) ThrowInvalidBitsetPosition();
    return (mBits[flag / 32] & (1 << (flag % 32))) != 0;
}
