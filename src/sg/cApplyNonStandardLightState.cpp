// Shader controller that applies the fog state used by non-standard lights.

namespace nGZSceneGraph {

class cApplyNonStandardLightState {
public:
    cApplyNonStandardLightState();
    virtual ~cApplyNonStandardLightState();

    char mPad04[0x14];  // guess
};

// Not matching yet
cApplyNonStandardLightState::cApplyNonStandardLightState() {}

}  // namespace nGZSceneGraph
