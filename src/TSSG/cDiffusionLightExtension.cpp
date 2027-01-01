// nTSSG::cDiffusionLightExtension: diffuse light settings kept on a scene graph node.
#include "IGZUnknown.h"
#include "cAbstractBehaviorTypeT.h"
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include "cSGStream.h"

// guess: class, member and method names are inferred from behaviour.

class cIGZPersistSerializable2 : public cIGZUnknown {  // guess
public:
    virtual void Read(cSGReader& reader);     // guess
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    virtual void Write(cSGStream& stream);    // guess
};

class cIGZPersistSerializableReferent : public cIGZPersistSerializable2 {};

namespace nGZSceneGraph {

class cIExtension : public nGZEvent::cIAbstractBehaviorType {};

class cExtensionV : public virtual cIExtension {};

class cExtension : public nGZEvent::cAbstractBehaviorTypeT<cExtensionV, nGZEvent::cRefSingleThreaded>,
                   public cIGZPersistSerializableReferent {
public:
    cExtension();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Read(cSGReader& reader);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
    virtual ~cExtension();

    uint32 mUnknown10;                    // guess
    cRZAutoRefCount<cIGZUnknown> mOwner;  // guess
};

}  // namespace nGZSceneGraph

namespace nTSSG {

class cIDiffusionLightExtension : public virtual nGZSceneGraph::cIExtension {
public:
    virtual void DiffusionLightExtensionMethod();  // guess: it has methods of its own
};

class cDiffusionLightExtension : public virtual cIDiffusionLightExtension, public nGZSceneGraph::cExtension {
public:
    cDiffusionLightExtension();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Read(cSGReader& reader);
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    virtual void Write(cSGStream& stream);
    static cIGZUnknown* Create();  // guess

    float mUnknown18[2];  // guess
    float mUnknown20[2];  // guess
    float mUnknown28;     // guess
    float mUnknown2c[3];  // guess
    bool mUnknown38;      // guess
    float mUnknown3c;     // guess
    float mUnknown40;     // guess
    float mUnknown44;     // guess
    float mUnknown48;     // guess
    float mUnknown4c;     // guess
    char mUnknown50[0x64];  // guess
};

bool cDiffusionLightExtension::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x8a561e23)
        return cExtension::QueryInterface(id, out);
    *out = static_cast<cIDiffusionLightExtension*>(this);
    static_cast<cIGZPersistSerializableReferent&>(*this).AddRef();
    return true;
}

void cDiffusionLightExtension::Read(cSGReader& reader) {
    cResourceTypeInfo info = reader.ReadTypeInfo();
    cExtension::Read(reader);
    reader.SReadFloat32Array(mUnknown18, 2);
    reader.SReadFloat32Array(mUnknown20, 2);
    mUnknown28 = reader.SReadFloat32();
    reader.SReadFloat32Array(mUnknown2c, 3);
    mUnknown38 = reader.SReadBool();
    mUnknown3c = reader.SReadFloat32();
    mUnknown40 = reader.SReadFloat32();
    mUnknown44 = reader.SReadFloat32();
    mUnknown48 = reader.SReadFloat32();
    mUnknown4c = reader.SReadFloat32();
}

void cDiffusionLightExtension::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cDiffusionLightExtension::GetTypeInfo());
    cExtension::Write(stream);
    stream.SWriteFloat32Array(mUnknown18, 2);
    stream.SWriteFloat32Array(mUnknown20, 2);
    stream.SWriteFloat32(mUnknown28);
    stream.SWriteFloat32Array(mUnknown2c, 3);
    stream.SWriteBool(mUnknown38);
    stream.SWriteFloat32(mUnknown3c);
    stream.SWriteFloat32(mUnknown40);
    stream.SWriteFloat32(mUnknown44);
    stream.SWriteFloat32(mUnknown48);
    stream.SWriteFloat32(mUnknown4c);
}

}  // namespace nTSSG
