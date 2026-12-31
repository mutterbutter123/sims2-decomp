// cTSResourceString: a string loaded from a string-set resource.
//
// This file gets its own translation unit because the default constructor's
// claim (#3479) uses the cpp profile (/O2 + /EHsc), which differs from the
// cpp_size_noeh profile recorded for the cRZString unit. The class layout
// follows the shared cRZString declaration: the std::string subobject sits
// right after the vtable pointer, mRefCount at 0x1c, and the resource key
// fields start at 0x20.

#include "cRZString.h"

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString();

    uint32 mType;      // guess: resource type at 0x20
    uint32 mGroup;     // guess: resource group at 0x24
    uint32 mIndices;   // guess: two packed 16-bit indices at 0x28
    uint32 mKey;       // guess: resource key at 0x2c
    unsigned char mFlag0;      // guess: byte at 0x30
    unsigned char mFlag1;      // guess: byte at 0x31
};

cTSResourceString::cTSResourceString()
    : mType(0), mGroup(0), mIndices(0), mKey(0), mFlag0(0), mFlag1(0) {
}