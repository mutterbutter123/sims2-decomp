// Shader controller that applies the user light state.
#include "IGZUnknown.h"

namespace nTSSG {

class cIShaderController : public cIGZUnknown {  // guess
public:
    virtual void ControllerMethod() = 0;  // guess
};

class cIApplyUserLightState : public cIShaderController {  // guess
public:
    enum { kControllerID = 0x6d59b79a };  // guess
};

}  // namespace nTSSG

namespace nGZSceneGraph {

template <class I>
class cShaderControllerT : public I {  // guess
public:
    cShaderControllerT();
    virtual ~cShaderControllerT();

    uint32 mRefCount;   // guess
    bool mbRegistered;  // guess
    uint32 mHash;       // guess
};

}  // namespace nGZSceneGraph

namespace nTSSG {

class cApplyUserLightState : public nGZSceneGraph::cShaderControllerT<cIApplyUserLightState> {
public:
    cApplyUserLightState(int kind, uint32 index);
    virtual ~cApplyUserLightState();

    int mKind;      // guess
    uint32 mIndex;  // guess
};

cApplyUserLightState::cApplyUserLightState(int kind, uint32 index) : mKind(kind), mIndex(index) {}

}  // namespace nTSSG
