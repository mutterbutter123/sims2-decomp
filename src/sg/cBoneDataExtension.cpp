// nGZSceneGraph::cBoneDataExtension: bone data kept on a scene graph node.
#include "IGZUnknown.h"
#include "cAbstractBehaviorTypeT.h"
#include "cSGResource.h"

// guess: class, member and method names are inferred from the code.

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

class cIBoneDataExtension : public virtual cIExtension {
public:
    virtual void BoneDataExtension00();      // guess
    virtual void BoneDataExtension01();      // guess
    virtual void BoneDataExtension02();      // guess
    virtual void BoneDataExtension03();      // guess
    virtual void BoneDataExtension04();      // guess
    virtual long GetBoneKind();              // guess
    virtual long GetBoneIndex();             // guess
    virtual long GetBoneCount();             // guess
    virtual float GetWeight();               // guess
    virtual const float* GetRotation();      // guess
};

struct cBoneRotation {  // guess
    // Not matching yet
    cBoneRotation() : mX(0.0f), mY(0.0f), mZ(0.0f), mW(1.0f) {}

    float mX, mY, mZ, mW;
};

class cBoneDataExtension : public virtual cIBoneDataExtension, public cExtension {
public:
    cBoneDataExtension();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Read(cSGReader& reader);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
    virtual long GetBoneKind();          // guess
    virtual long GetBoneIndex();         // guess
    virtual long GetBoneCount();         // guess
    virtual float GetWeight();           // guess
    virtual const float* GetRotation();  // guess

    uint32 mBoneKind;        // 0x18, guess
    uint32 mBoneIndex;       // 0x1c, guess
    uint32 mBoneCount;       // 0x20, guess
    float mWeight;           // 0x24, guess
    cBoneRotation mRotation;  // 0x28, guess
};

cBoneDataExtension::cBoneDataExtension() : mBoneKind(3), mBoneIndex(0), mBoneCount(1), mWeight(1.0f) {}

bool cBoneDataExtension::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0xe9075bbe)
        return cExtension::QueryInterface(id, out);
    *out = static_cast<cIBoneDataExtension*>(this);
    static_cast<cIGZPersistSerializableReferent&>(*this).AddRef();
    return true;
}

void cBoneDataExtension::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cBoneDataExtension::GetTypeInfo());
    cExtension::Write(stream);
    long kind = GetBoneKind();
    stream.SWriteSint32(kind);
    long index = GetBoneIndex();
    stream.SWriteSint32(index);
    long count = GetBoneCount();
    stream.SWriteSint32(count);
    float weight = GetWeight();
    stream.SWriteFloat32(weight);
    const float* rotation = GetRotation();
    stream.SWriteFloat32Array(rotation, 4);
}

}  // namespace nGZSceneGraph
