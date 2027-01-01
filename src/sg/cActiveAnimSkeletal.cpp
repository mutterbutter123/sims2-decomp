// nGZSceneDBAnim::cActiveAnimSkeletal: deleting destructor.
#include "IGZUnknown.h"

namespace nGZSceneDBAnim {

class cIActiveAnim : public virtual cIGZUnknown {  // guess
public:
    virtual void ActiveAnimMethod();  // guess
};

class cIActiveAnimSkeletal : public virtual cIActiveAnim {};  // guess

class cActiveAnim : public virtual cIActiveAnim {
public:
    virtual ~cActiveAnim();
    char mUnknown[0x34];  // guess: only the size is known
};

class cActiveAnimSkeletal : public virtual cIActiveAnimSkeletal, public cActiveAnim {
public:
    cActiveAnimSkeletal();  // guess: stands in for the constructor, so the vtable is emitted here
    virtual ~cActiveAnimSkeletal();
    char mUnknown[8];  // guess: only the size is known
};

// Not matching yet
cActiveAnimSkeletal::cActiveAnimSkeletal() {}

}  // namespace nGZSceneDBAnim
