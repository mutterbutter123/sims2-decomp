// cActiveAnimLookAtDog: deleting destructor.
#include "IGZUnknown.h"

// guess: only the object size is known.

namespace nGZSceneDBAnim {

class cActiveAnimLookAtDog {
public:
    cActiveAnimLookAtDog();
    virtual ~cActiveAnimLookAtDog();

    char mUnknown[0x140];  // guess
};

// Not matching yet
cActiveAnimLookAtDog::cActiveAnimLookAtDog() {}

}  // namespace nGZSceneDBAnim
