// Shader controller that forces the depth test to fail under a condition.
#include "IGZUnknown.h"

namespace nGZSceneGraph {

class cApplyForceDepthTestFailCondition {
public:
    cApplyForceDepthTestFailCondition();
    virtual ~cApplyForceDepthTestFailCondition();

    char mPad04[0x14];       // guess
};

// Not matching yet
cApplyForceDepthTestFailCondition::cApplyForceDepthTestFailCondition() {}

}  // namespace nGZSceneGraph
