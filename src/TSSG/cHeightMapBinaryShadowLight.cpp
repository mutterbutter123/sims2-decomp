// Binary height-map shadow light.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

namespace nGZSceneGraph {

class cDirectionalLight {  // guess: only the base interface is needed here
public:
    virtual ~cDirectionalLight();
};

}  // namespace nGZSceneGraph

namespace nTSSG {

class cHeightMapBinaryShadowLight : public nGZSceneGraph::cDirectionalLight {
public:
    cHeightMapBinaryShadowLight();

    char mPad04[0x64];        // guess: +0x04 to +0x68
    cRZAutoRefCount<cIGZUnknown> mShadowMap;  // 0x68, guess
    char mPad6c[0x44];        // guess: +0x6c to +0xb0
};

// Not matching yet
cHeightMapBinaryShadowLight::cHeightMapBinaryShadowLight() {}

}  // namespace nTSSG
