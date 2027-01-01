// nGZSceneDBAnim::cChannelStrategyQ: deleting destructor.
#include "IGZUnknown.h"

namespace nGZSceneDBAnim {

class cIChannelStrategy : public virtual cIGZUnknown {  // guess
public:
    virtual void ChannelStrategyMethod();  // guess
};

class cIChannelStrategyQ : public virtual cIChannelStrategy {  // guess
public:
    virtual void ChannelStrategyQMethod();  // guess
};

class cChannelStrategyQ : public virtual cIChannelStrategyQ {
public:
    cChannelStrategyQ();  // guess: stands in for the constructor, so the vtable is emitted here
    virtual ~cChannelStrategyQ();
    char mUnknown[0x0c];  // guess: only the size is known
};

// Not matching yet
cChannelStrategyQ::cChannelStrategyQ() {}

}  // namespace nGZSceneDBAnim
