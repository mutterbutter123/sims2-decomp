// cActiveAnimEvent: deleting destructor.
#include "IGZUnknown.h"

// guess: only the object size is known.
namespace nGZSceneDBAnim {

class cActiveAnimEvent {
public:
    cActiveAnimEvent();
    virtual ~cActiveAnimEvent();

    char mUnknown04[0x74];  // guess
};

// Not matching yet
cActiveAnimEvent::cActiveAnimEvent() {}

}  // namespace nGZSceneDBAnim
