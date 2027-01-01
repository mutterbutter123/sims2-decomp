// nGZSceneDBAnim::cActiveAnim: deleting destructor.
#include "IGZUnknown.h"

namespace nGZSceneDBAnim {

class cIActiveAnim : public virtual cIGZUnknown {  // guess
public:
    virtual void ActiveAnimMethod();  // guess
};

class cActiveAnim : public virtual cIActiveAnim {
public:
    cActiveAnim();  // guess: stands in for the constructor, so the vtable is emitted here
    virtual ~cActiveAnim();
    char mUnknown[0x34];  // guess: only the size is known
};

// Not matching yet
cActiveAnim::cActiveAnim() {}

}  // namespace nGZSceneDBAnim
