// cFlagSet: the const Test overload. It lives in its own unit because the existing
// src/TS/cFlagSet.cpp is recorded with profile cpp_size_noeh and this function only
// matches with cpp_size.
#include "IGZUnknown.h"

__declspec(noreturn) void ThrowInvalidBitsetPosition();  // guess

class cFlagSet {  // guess
public:
    bool Test(uint32 flag) const;
    uint32 mBits[1];  // guess
};

bool cFlagSet::Test(uint32 flag) const {
    if (flag >= 5) ThrowInvalidBitsetPosition();
    return (mBits[flag / 32] & (1 << (flag % 32))) != 0;
}
