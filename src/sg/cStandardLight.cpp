// The light classes, the shape and the old viewer: their factory functions and copying.
// Class names and base classes come from the game's type information.
#include "cMaterialName.h"
#include "cSGResource.h"
#include "cSGStream.h"

namespace nGZEvent {

struct cEmptyEventHeader : public cIEventHeader {  // guess
    // Not matching yet
    virtual ~cEmptyEventHeader() {}
};

struct cBoolEventHeader : public cIEventHeader {  // guess
    // Not matching yet
    cBoolEventHeader(bool value) : mValue(value) {}

    bool mValue;  // guess
};

}  // namespace nGZEvent

class cSceneHandle {  // guess
public:
    cSceneHandle& operator=(const cSceneHandle& other);

    uint32 mHandle;  // guess
};

namespace nGZSceneGraph {

struct cTextureInfo {  // guess
    const char* mName;  // guess
    uint32 mUnknown04;  // guess
};

class cTextureManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03(); virtual void Manager04(); virtual void Manager05(); virtual void Manager06();
    virtual void Manager07(); virtual void Manager08(); virtual void Manager09(); virtual void Manager10();
    virtual void Manager11(); virtual void Manager12(); virtual void Manager13(); virtual void Manager14();
    virtual void Manager15(); virtual void Manager16(); virtual void Manager17(); virtual void Manager18();
    virtual void Manager19(); virtual void Manager20(); virtual void Manager21(); virtual void Manager22();
    virtual void Manager23();
    virtual cTextureInfo GetTextureInfo(uint32 id);  // guess
};

cTextureManager* GetTextureManager();

struct cLightColor {  // guess
    float r, g, b, a;
};

struct cLightDirection {  // guess
    float x, y, z;
};

class cLightValue {  // guess
public:
    cLightValue& operator=(const cLightValue& other);

    char mUnknown00[0x18];  // guess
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

class cAmbientLight : public cStandardLightBase {
public:
    cAmbientLight();
    virtual void Read(cSGReader& reader);
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static void* Create();  // guess
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
    void CopyTo(cAmbientLight* copy, uint32 mode);  // guess

    uint32 mUnknown64;  // 0x64, guess
};

class cDirectionalLight : public cStandardLightBase {
public:
    cDirectionalLight();
    virtual void Read(cSGReader& reader);
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static void* Create();  // guess
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
    void CopyTo(cDirectionalLight* copy, uint32 mode);  // guess

    uint32 mUnknown64;  // 0x64, guess
};

class cDrawStateLight : public cLightT<cIDrawStateLight, 3000> {
public:
    cDrawStateLight();
    virtual void Read(cSGReader& reader);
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
    virtual void Write(cSGStream& stream);
    static void* Create();  // guess
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
    void CopyTo(cEnvironmentCubeLight* copy, uint32 mode);  // guess

    cSceneHandle mTexture;  // 0x4c, guess
    cLightColor mColors[4];  // 0x50, guess
};

class cLinearFogLight : public cLightT<cILinearFogLight, 2000> {
public:
    cLinearFogLight();
    virtual void Read(cSGReader& reader);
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

    virtual void Read(cSGReader& reader);
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    virtual void Write(cSGStream& stream);

    float mUnknown64;        // 0x64, guess
    float mUnknown68;        // 0x68, guess
    float mUnknown6c;        // 0x6c, guess
    cLightValue mUnknown70;  // 0x70, guess
};

class cSpotMap {  // guess
public:
    virtual ~cSpotMap();
    cSpotMap& operator=(const cSpotMap& other);

    char mUnknown04[0x18];  // guess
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

class cShape : public cSGResource, public cReferentNodeT<cIShape, cReferentNodeImpl> {
public:
    cShape();
    static void* Create();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
    void CopyTo(cShape* copy, uint32 mode);  // guess
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    virtual void Behavior03(uint32 message, uint32 data1, uint32 data2, uint32 data3);  // guess
    void Update();  // guess

    uint32 mUnknown40[21];  // guess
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

template <class I, class Impl>
void cObjectGraphNodeT<I, Impl>::Read(cSGReader& reader) {
    mImpl.cObjectGraphNodeImpl::Read(this, reader);
}

template <class I, class Impl>
void cObjectGraphNodeT<I, Impl>::Write(cSGStream& stream) {
    mImpl.cObjectGraphNodeImpl::Write(this, stream);
}

template <class I, class Impl>
void cReferentNodeT<I, Impl>::Read(cSGReader& reader) {
    this->mImpl.Read(this, reader);
}

template <class I, class Impl>
void cReferentNodeT<I, Impl>::Write(cSGStream& stream) {
    this->mImpl.Write(this, stream);
}

template <class I, int ID>
void cLightT<I, ID>::Read(cSGReader& reader) {
    cResourceTypeInfo info = reader.ReadTypeInfo();
    cSGResource::Read(reader);
    cReferentNodeT<I, cReferentNodeImpl>::Read(reader);
}

template <class I, int ID>
cResourceTypeInfo cLightT<I, ID>::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cLightT"), 0, 1);
}

template <class I, int ID>
void cLightT<I, ID>::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cLightT::GetTypeInfo());
    cSGResource::Write(stream);
    cReferentNodeT<I, cReferentNodeImpl>::Write(stream);
}

void cStandardLightBase::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cStandardLightBase::GetTypeInfo());
    cSGResource::Write(stream);
    cLightT<cIStandardLight, 0>::Write(stream);
    const char* name = mMaterial.GetName();
    stream.SWriteString(name);
    stream.SWriteFloat32(mUnknown4c);
    stream.SWriteFloat32(mUnknown50);
    stream.SWriteFloat32(mUnknown54.x);
    stream.SWriteFloat32(mUnknown54.y);
    stream.SWriteFloat32(mUnknown54.z);
}

void cAmbientLight::Read(cSGReader& reader) {
    cResourceTypeInfo info = reader.ReadTypeInfo();
    cStandardLightBase::Read(reader);
}

void cDirectionalLight::Read(cSGReader& reader) {
    cResourceTypeInfo info = reader.ReadTypeInfo();
    cStandardLightBase::Read(reader);
}

void cDrawStateLight::Read(cSGReader& reader) {
    cResourceTypeInfo info = reader.ReadTypeInfo();
    cLightT<cIDrawStateLight, 3000>::Read(reader);
}

void cLinearFogLight::Read(cSGReader& reader) {
    cResourceTypeInfo info = reader.ReadTypeInfo();
    cLightT<cILinearFogLight, 2000>::Read(reader);
}

void cEnvironmentCubeLight::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cEnvironmentCubeLight::GetTypeInfo());
    cLightT<cITextureLight, 1000>::Write(stream);
    const char* name = GetTextureManager()->GetTextureInfo(mTexture.mHandle).mName;
    stream.SWriteString(name ? name : "");
    for (int i = 0; i < 4; ++i) {
        stream.SWriteFloat32(mColors[i].r);
        stream.SWriteFloat32(mColors[i].g);
        stream.SWriteFloat32(mColors[i].b);
        stream.SWriteFloat32(mColors[i].a);
    }
}

void cPointLight::Read(cSGReader& reader) {
    cResourceTypeInfo info = reader.ReadTypeInfo();
    cStandardLightBase::Read(reader);
    mUnknown64 = reader.SReadFloat32();
    mUnknown68 = reader.SReadFloat32();
    Update();
}

void cPointLight::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cPointLight::GetTypeInfo());
    cStandardLightBase::Write(stream);
    stream.SWriteFloat32(mUnknown64);
    stream.SWriteFloat32(mUnknown68);
}

void cSpotLight::Read(cSGReader& reader) {
    cResourceTypeInfo info = reader.ReadTypeInfo();
    cStandardLightBase::Read(reader);
    mUnknown64 = reader.SReadFloat32();
    mUnknown6c = reader.SReadFloat32();
    mUnknown70 = reader.SReadFloat32();
    mUnknown68 = reader.SReadFloat32();
    Update();
}

void cSpotLight::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cSpotLight::GetTypeInfo());
    cStandardLightBase::Write(stream);
    stream.SWriteFloat32(mUnknown64);
    stream.SWriteFloat32(mUnknown6c);
    stream.SWriteFloat32(mUnknown70);
    stream.SWriteFloat32(mUnknown68);
}

void cStandardLightBase::CopyTo(cStandardLightBase* copy, uint32 mode) {
    cLightT<cIStandardLight, 0>::CopyTo(copy, mode);
    copy->mUnknown4c = mUnknown4c;
    copy->mUnknown50 = mUnknown50;
    copy->mUnknown54 = mUnknown54;
    copy->mMaterial = mMaterial;
}

void cEnvironmentCubeLight::CopyTo(cEnvironmentCubeLight* copy, uint32 mode) {
    cLightT<cITextureLight, 1000>::CopyTo(copy, mode);
    copy->mTexture = mTexture;
}

void cPointLight::CopyTo(cPointLight* copy, uint32 mode) {
    cStandardLightBase::CopyTo(copy, mode);
    copy->mUnknown64 = mUnknown64;
    copy->mUnknown68 = mUnknown68;
    copy->mUnknown6c = mUnknown6c;
    copy->mUnknown70 = mUnknown70;
}

cResourceTypeInfo cPointLight::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cPointLight"), 0xc9c81ba9, 5);
}

cResourceTypeInfo cShape::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cShape"), 0xfc6eb1f7, 8);
}

void cShape::Behavior03(uint32 message, uint32 data1, uint32 data2, uint32 data3) {
    cReferentNodeT<cIShape, cReferentNodeImpl>::Behavior03(message, data1, data2, data3);
    switch (message) {
    case 0x9bb24282:
        Update();
        break;
    case 0x1d05597b:
        Behavior05(0xdd041f30, 0, nGZEvent::cEmptyEventHeader());
        Behavior05(0x3d44b140, 0, nGZEvent::cBoolEventHeader(true));
        Behavior05(0xedf79966, 0, nGZEvent::cEmptyEventHeader());
        break;
    }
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
