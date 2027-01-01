// nGZSceneGraph::cSpotLight: a light that can project a map within its cone.
#include "cMaterialName.h"
#include "cSGResource.h"
#include "cSGStream.h"

// guess: member and method names are inferred from behaviour.

namespace nGZSceneGraph {

struct cLightDirection {  // guess
    float x, y, z;
};

class cSpotMap {  // guess
public:
    virtual ~cSpotMap();
    cSpotMap& operator=(const cSpotMap& other);

    char mUnknown04[0x18];  // guess
};

class cStandardLightBase : public cLightT<cIStandardLight, 0> {
public:
    cStandardLightBase();
    virtual ~cStandardLightBase();
    virtual void Update();  // guess
    virtual void Read(cSGReader& reader);
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    virtual void Write(cSGStream& stream);
    void CopyTo(cStandardLightBase* copy, uint32 mode);  // guess

    float mUnknown4c;            // 0x4c, guess
    float mUnknown50;            // 0x50, guess
    cLightDirection mUnknown54;  // 0x54, guess
    cMaterialName mMaterial;     // 0x60, guess
};

class cSpotLight : public cStandardLightBase {
public:
    cSpotLight();
    virtual ~cSpotLight();
    virtual void Read(cSGReader& reader);
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    virtual void Write(cSGStream& stream);
    static void* Create();  // guess
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
    void CopyTo(cSpotLight* copy, uint32 mode);  // guess

    float mUnknown64;   // 0x64, guess
    float mUnknown68;   // 0x68, guess
    float mUnknown6c;   // 0x6c, guess
    float mUnknown70;   // 0x70, guess
    uint32 mUnknown74;  // 0x74, guess
    uint32 mUnknown78;  // 0x78, guess
    uint32 mUnknown7c;  // 0x7c, guess
    cSpotMap mMap;      // 0x80, guess
};

// Not matching yet
cSpotLight::~cSpotLight() {}

void cSpotLight::CopyTo(cSpotLight* copy, uint32 mode) {
    cStandardLightBase::CopyTo(copy, mode);
    copy->mUnknown64 = mUnknown64;
    copy->mUnknown68 = mUnknown68;
    copy->mUnknown6c = mUnknown6c;
    copy->mUnknown70 = mUnknown70;
    copy->mUnknown74 = mUnknown74;
    copy->mUnknown7c = mUnknown7c;
    copy->mUnknown78 = mUnknown78;
    copy->mMap = mMap;
}

}  // namespace nGZSceneGraph
