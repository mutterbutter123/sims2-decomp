// Shader controller that applies the user light state.
#include "IGZUnknown.h"

namespace nTSSG {

class cApplyUserLightState {
public:
    cApplyUserLightState();
    virtual ~cApplyUserLightState();

    char mPad04[0x14];  // guess
};

// Not matching yet
cApplyUserLightState::cApplyUserLightState() {}

}  // namespace nTSSG
