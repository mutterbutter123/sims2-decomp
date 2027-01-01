// cActiveAnimLookAtDog: deleting destructor.
#include "IGZUnknown.h"

// guess: only the object size is known.

namespace nGZSceneDBAnim {

class cActiveAnimLookAtDog {
public:
    cActiveAnimLookAtDog();
    virtual ~cActiveAnimLookAtDog();
    virtual uint32 ChainRootJoint(uint32 joint);  // guess
    virtual uint32 ChainEndJoint(uint32 joint);   // guess

    char mUnknown[0x140];  // guess
};

// Not matching yet
cActiveAnimLookAtDog::cActiveAnimLookAtDog() {}

uint32 cActiveAnimLookAtDog::ChainRootJoint(uint32 joint) {
    uint32 result = 0;
    if (joint == 0x833d8054) result = 0x42cd1793;
    else if (joint == 0x171b63b7) result = 0x28f99d36;
    return result;
}

uint32 cActiveAnimLookAtDog::ChainEndJoint(uint32 joint) {
    uint32 result = 0;
    if (joint == 0x833d8054) result = 0xd08f50db;
    else if (joint == 0x171b63b7) result = 0x2c388081;
    return result;
}

}  // namespace nGZSceneDBAnim
