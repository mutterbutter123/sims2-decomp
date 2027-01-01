// The light classes, the shape and the old viewer: their factory functions and copying.
// Class names and base classes come from the game's type information.
#include "cSGResource.h"
#include "cSGStream.h"

class cMaterialName {  // guess
public:
    cMaterialName& operator=(const cMaterialName& other);

    void* mPtr;  // guess
};

class cSceneHandle {  // guess
public:
    cSceneHandle& operator=(const cSceneHandle& other);

    uint32 mHandle;  // guess
};

namespace nGZSceneGraph {

struct cLightColor {  // guess
    float r, g, b, a;
};

struct cLightDirection {  // guess
    float x, y, z;
};

class cStandardLightBase : public cLightT<cIStandardLight, 0> {
public:
    cStandardLightBase();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    void CopyTo(cStandardLightBase* copy, uint32 mode);  // guess

    uint32 mUnknown4c;           // 0x4c, guess
    uint32 mUnknown50;           // 0x50, guess
    cLightDirection mUnknown54;  // 0x54, guess
    cMaterialName mMaterial;     // 0x60, guess
};

class cAmbientLight : public cStandardLightBase {
public:
    cAmbientLight();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static void* Create();  // guess
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
    void CopyTo(cAmbientLight* copy, uint32 mode);  // guess

    uint32 mUnknown64;  // 0x64, guess
};

class cDirectionalLight : public cStandardLightBase {
public:
    cDirectionalLight();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static void* Create();  // guess
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
    void CopyTo(cDirectionalLight* copy, uint32 mode);  // guess

    uint32 mUnknown64;  // 0x64, guess
};

class cDrawStateLight : public cLightT<cIDrawStateLight, 3000> {
public:
    cDrawStateLight();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static void* Create();  // guess
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
    void CopyTo(cDrawStateLight* copy, uint32 mode);  // guess

    uint16 mUnknown4c;  // 0x4c, guess
};

class cEnvironmentCubeLight : public cLightT<cITextureLight, 1000> {
public:
    cEnvironmentCubeLight();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static void* Create();  // guess
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
    void CopyTo(cEnvironmentCubeLight* copy, uint32 mode);  // guess

    cSceneHandle mTexture;  // 0x4c, guess
    char mUnknown50[0x40];  // guess
};

class cLinearFogLight : public cLightT<cILinearFogLight, 2000> {
public:
    cLinearFogLight();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static void* Create();  // guess
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
    void CopyTo(cLinearFogLight* copy, uint32 mode);  // guess

    cLightColor mUnknown4c;  // 0x4c, guess
    uint32 mUnknown5c;       // 0x5c, guess
};

class cPointLight : public cStandardLightBase {
public:
    cPointLight();
    static void* Create();  // guess
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
    void CopyTo(cPointLight* copy, uint32 mode);  // guess

    uint32 mUnknown64[3];   // guess
    char mUnknown70[0x18];  // guess
};

class cSpotLight : public cStandardLightBase {
public:
    cSpotLight();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static void* Create();  // guess
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
    void CopyTo(cSpotLight* copy, uint32 mode);  // guess

    uint32 mUnknown64[7];   // guess
    char mUnknown80[0x1c];  // guess
};

class cShape : public cSGResource, public cReferentNodeT<cIShape, cReferentNodeImpl> {
public:
    cShape();
    static void* Create();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
    void CopyTo(cShape* copy, uint32 mode);  // guess

    uint32 mUnknown3c[22];  // guess
};

class cViewer_LEGACY : public cSGResource, public cObjectGraphNodeT<cIObjectGraphNode, cObjectGraphNodeImpl> {
public:
    cViewer_LEGACY();
    static void* Create();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown3c[51];  // guess
};

class cIMaterialDefinition : public cIGZPersistSerializableReferent {};  // guess: its own methods are left out

class cMaterialDefinition : public cSGResource, public cIMaterialDefinition {
public:
    cMaterialDefinition();
    static void* Create();  // guess
    static void* operator new(size_t size);
    static void operator delete(void* p);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown30[8];  // guess
};

void cStandardLightBase::CopyTo(cStandardLightBase* copy, uint32 mode) {
    cLightT<cIStandardLight, 0>::CopyTo(copy, mode);
    copy->mUnknown4c = mUnknown4c;
    copy->mUnknown50 = mUnknown50;
    copy->mUnknown54 = mUnknown54;
    copy->mMaterial = mMaterial;
}

void* cAmbientLight::Create() {
    return static_cast<cIObjectGraphNode*>(new cAmbientLight);
}

void cAmbientLight::Clone(uint32 mode, uint32 id, void** out, cICloneContext*) {
    cAmbientLight* copy = new cAmbientLight;
    CopyTo(copy, mode);
    copy->QueryInterface(id, out);
}

void* cDirectionalLight::Create() {
    return static_cast<cIObjectGraphNode*>(new cDirectionalLight);
}

void cDirectionalLight::Clone(uint32 mode, uint32 id, void** out, cICloneContext*) {
    cDirectionalLight* copy = new cDirectionalLight;
    CopyTo(copy, mode);
    copy->QueryInterface(id, out);
}

void* cDrawStateLight::Create() {
    return static_cast<cIObjectGraphNode*>(new cDrawStateLight);
}

void cDrawStateLight::Clone(uint32 mode, uint32 id, void** out, cICloneContext*) {
    cDrawStateLight* copy = new cDrawStateLight;
    CopyTo(copy, mode);
    copy->QueryInterface(id, out);
}

void* cEnvironmentCubeLight::Create() {
    return static_cast<cIObjectGraphNode*>(new cEnvironmentCubeLight);
}

void cEnvironmentCubeLight::Clone(uint32 mode, uint32 id, void** out, cICloneContext*) {
    cEnvironmentCubeLight* copy = new cEnvironmentCubeLight;
    CopyTo(copy, mode);
    copy->QueryInterface(id, out);
}

void* cLinearFogLight::Create() {
    return static_cast<cIObjectGraphNode*>(new cLinearFogLight);
}

void cLinearFogLight::Clone(uint32 mode, uint32 id, void** out, cICloneContext*) {
    cLinearFogLight* copy = new cLinearFogLight;
    CopyTo(copy, mode);
    copy->QueryInterface(id, out);
}

void* cPointLight::Create() {
    return static_cast<cIObjectGraphNode*>(new cPointLight);
}

void cPointLight::Clone(uint32 mode, uint32 id, void** out, cICloneContext*) {
    cPointLight* copy = new cPointLight;
    CopyTo(copy, mode);
    copy->QueryInterface(id, out);
}

void* cSpotLight::Create() {
    return static_cast<cIObjectGraphNode*>(new cSpotLight);
}

void cSpotLight::Clone(uint32 mode, uint32 id, void** out, cICloneContext*) {
    cSpotLight* copy = new cSpotLight;
    CopyTo(copy, mode);
    copy->QueryInterface(id, out);
}

void* cShape::Create() {
    return static_cast<cIObjectGraphNode*>(new cShape);
}

void cShape::Clone(uint32 mode, uint32 id, void** out, cICloneContext*) {
    cShape* copy = new cShape;
    CopyTo(copy, mode);
    copy->QueryInterface(id, out);
}

void* cViewer_LEGACY::Create() {
    return static_cast<cIObjectGraphNode*>(new cViewer_LEGACY);
}

void* cMaterialDefinition::Create() {
    return static_cast<cIMaterialDefinition*>(new cMaterialDefinition);
}

}  // namespace nGZSceneGraph

// Type records: each class returns its name, resource ID and version.
namespace nGZSceneGraph {

cResourceTypeInfo cAmbientLight::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cAmbientLight"), 0xc9c81b9b, 1);
}

cResourceTypeInfo cDrawStateLight::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cDrawStateLight"), 0xac06a676, 1);
}

cResourceTypeInfo cLinearFogLight::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cLinearFogLight"), 0xac06a66f, 1);
}

cResourceTypeInfo cSpotLight::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cSpotLight"), 0xc9c81bad, 5);
}

cResourceTypeInfo cStandardLightBase::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cStandardLightBase"), 0, 11);
}

cResourceTypeInfo cDirectionalLight::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cDirectionalLight"), 0xc9c81ba3, 1);
}

cResourceTypeInfo cEnvironmentCubeLight::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cEnvironmentCubeLight"), 0x6a97042f, 2);
}

}  // namespace nGZSceneGraph
