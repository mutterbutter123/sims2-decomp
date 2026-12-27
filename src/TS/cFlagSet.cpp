// cFlagSet: the fourteen flags of a playing sound.
#include "IGZUnknown.h"

__declspec(noreturn) void ThrowInvalidBitsetPosition();  // guess

class cFlagSet {  // guess
public:
    bool Test(uint32 flag);
    bool Test(uint32 flag) const;
    void Reset(uint32 flag);
    void Set(uint32 flag, bool value);
    uint32 mBits[1];  // guess
};

bool cFlagSet::Test(uint32 flag) {
    if (flag >= 14) ThrowInvalidBitsetPosition();
    return (mBits[flag / 32] & (1 << (flag % 32))) != 0;
}

bool cFlagSet::Test(uint32 flag) const {
    if (flag >= 5) ThrowInvalidBitsetPosition();
    return (mBits[flag / 32] & (1 << (flag % 32))) != 0;
}

void cFlagSet::Reset(uint32 flag) {
    if (flag >= 14) ThrowInvalidBitsetPosition();
    Set(flag, false);
}
