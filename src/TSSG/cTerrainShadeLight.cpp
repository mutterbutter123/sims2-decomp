#include "cSGResource.h"
#include "cRZAutoRefCount.h"

namespace nTSSG {

class cTerrainShadeLight : public nGZSceneGraph::cLightT<nGZSceneGraph::cILight, 4000> {
public:
    cTerrainShadeLight(cIGZUnknown* ptr);  // guess
    virtual ~cTerrainShadeLight();
    virtual void Clone(uint32 mode, uint32 id, void** out, nGZSceneGraph::cICloneContext* context);  // guess

    cRZAutoRefCount<cIGZUnknown> mShade;  // 0x4c, guess
};

void cTerrainShadeLight::Clone(uint32 mode, uint32 id, void** out, nGZSceneGraph::cICloneContext* context) {
    cTerrainShadeLight* copy = new cTerrainShadeLight(mShade);
    CopyTo(copy, mode);
}

// Not matching yet
cTerrainShadeLight::~cTerrainShadeLight() {}

}  // namespace nTSSG
