#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: class and member names are inferred from behaviour.

namespace nGZSceneGraph {

class cAmbientLight {
public:
    virtual ~cAmbientLight();
    char mUnknown04[0x64];  // guess
};

}  // namespace nGZSceneGraph

namespace nTSSG {

class cAmbientFromLightMapLight : public nGZSceneGraph::cAmbientLight {
public:
    cAmbientFromLightMapLight();  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown68;  // guess
    char mUnknown6c[0x10];                    // guess
};

// Not matching yet
cAmbientFromLightMapLight::cAmbientFromLightMapLight() {}

}  // namespace nTSSG
