// Factory functions of classes with virtual base classes: allocate one object and return its interface.
// The classes are only sized here, and the constructors stay external calls as in the game. Where the game goes
// through the class's own interface to cIGZUnknown, the source has a cast to that interface.
#include "cSceneClassBases.h"
#include "cSGStream.h"

namespace nGZSceneGraph {

class cIGeometryDataContainer : public cIGZPersistSerializableReferent {};

class cGeometryDataContainer : public cSGResource, public cIGeometryDataContainer {
public:
    cGeometryDataContainer();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cISGResource* Create();  // guess

    char mUnknown[0x4c];  // guess: only the size is known
};

class cLevelInfo : public cSGResource {
public:
    cLevelInfo();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cISGResource* Create();  // guess

    char mUnknown[0x20];  // guess: only the size is known
};

class cIIndexedMeshBuilder : public virtual cIGeometryBuilder {
public:
    virtual void IndexedMeshBuilderMethod();  // guess: it has methods of its own
};

class cIndexedMeshBuilder : public virtual cIIndexedMeshBuilder, public cGeometryBuilder {
public:
    cIndexedMeshBuilder();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x1c0];  // guess: only the size is known
};

class cICompactorBuilder : public virtual cIGeometryBuilder {
public:
    virtual void CompactorBuilderMethod();  // guess: it has methods of its own
};

class cCompactorBuilder : public cGeometryBuilder, public virtual cICompactorBuilder {
public:
    cCompactorBuilder();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cIGZUnknown* Create();  // guess

    char mUnknown[0xc];  // guess: only the size is known
};

class cIBoundingVolumeBuilder : public virtual cIGeometryBuilder {
public:
    virtual void BoundingVolumeBuilderMethod();  // guess: it has methods of its own
};

class cBoundingVolumeBuilder : public cGeometryBuilder, public virtual cIBoundingVolumeBuilder {
public:
    cBoundingVolumeBuilder();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x14];  // guess: only the size is known
};

class cITangentSpaceBuilder : public virtual cIGeometryBuilder {
public:
    virtual void TangentSpaceBuilderMethod();  // guess: it has methods of its own
};

class cTangentSpaceBuilder : public cGeometryBuilder, public virtual cITangentSpaceBuilder {
public:
    cTangentSpaceBuilder();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x10];  // guess: only the size is known
};

class cIAlphaSortBuilder : public virtual cIGeometryBuilder {
public:
    virtual void AlphaSortBuilderMethod();  // guess: it has methods of its own
};

class cAlphaSortBuilder : public cGeometryBuilder, public virtual cIAlphaSortBuilder {
public:
    cAlphaSortBuilder();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x10];  // guess: only the size is known
};

class cIOptimizedGeometryBuilder : public virtual cIGeometryBuilder {
public:
    virtual void OptimizedGeometryBuilderMethod();  // guess: it has methods of its own
};

class cOptimizedGeometryBuilder : public cGeometryBuilder, public virtual cIOptimizedGeometryBuilder {
public:
    cOptimizedGeometryBuilder();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cIGZUnknown* Create();  // guess

    char mUnknown[0xc];  // guess: only the size is known
};

class cITagExtension : public virtual cIExtension {
public:
    virtual void TagExtensionMethod();  // guess: it has methods of its own
};

class cTagExtension : public cExtension, public virtual cITagExtension {
public:
    cTagExtension();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x14];  // guess: only the size is known
};

class cISkinExtension : public virtual cIExtension {
public:
    virtual void SkinExtensionMethod();  // guess: it has methods of its own
};

class cSkinExtension : public cExtension, public virtual cISkinExtension {
public:
    cSkinExtension();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x54];  // guess: only the size is known
};

class cIBoneDataExtension : public virtual cIExtension {
public:
    virtual void BoneDataExtensionMethod();  // guess: it has methods of its own
};

class cBoneDataExtension : public virtual cIBoneDataExtension, public cExtension {
public:
    cBoneDataExtension();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();  // guess
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x2c];  // guess: only the size is known
};

class cIDataListExtension : public virtual cIExtension {
public:
    virtual void DataListExtensionMethod();  // guess: it has methods of its own
};

cISGResource* cGeometryDataContainer::Create() {
    return new cGeometryDataContainer;
}

cISGResource* cLevelInfo::Create() {
    return new cLevelInfo;
}

cIGZUnknown* cIndexedMeshBuilder::Create() {
    return static_cast<cIIndexedMeshBuilder*>(new cIndexedMeshBuilder);
}

cIGZUnknown* cCompactorBuilder::Create() {
    return static_cast<cICompactorBuilder*>(new cCompactorBuilder);
}

cIGZUnknown* cBoundingVolumeBuilder::Create() {
    return static_cast<cIBoundingVolumeBuilder*>(new cBoundingVolumeBuilder);
}

cIGZUnknown* cTangentSpaceBuilder::Create() {
    return static_cast<cITangentSpaceBuilder*>(new cTangentSpaceBuilder);
}

cIGZUnknown* cAlphaSortBuilder::Create() {
    return static_cast<cIAlphaSortBuilder*>(new cAlphaSortBuilder);
}

cIGZUnknown* cOptimizedGeometryBuilder::Create() {
    return static_cast<cIOptimizedGeometryBuilder*>(new cOptimizedGeometryBuilder);
}

cIGZUnknown* cTagExtension::Create() {
    return static_cast<cITagExtension*>(new cTagExtension);
}

cIGZUnknown* cSkinExtension::Create() {
    return static_cast<cISkinExtension*>(new cSkinExtension);
}

cIGZUnknown* cBoneDataExtension::Create() {
    return static_cast<cIBoneDataExtension*>(new cBoneDataExtension);
}

// The small 0x50-byte cFrameCache of nGZSceneGraph (a different class from the large
// cFrameCache in cSceneFactories.cpp; the game reuses the name). Its factory has no
// exception frame and tail-calls the constructor, so the constructor is defined here
// instead of being an external call. The new factory is added alongside the existing
// factories of this file; none of the existing units, bindings or addresses are
// touched, and the large cFrameCache stays in cSceneFactories.cpp as it was.
class cFrameCache : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIGZUnknown* Create();  // guess

protected:
    cFrameCache();  // guess: protected so it does not share the large class's ctor name

private:
    char mUnknown[0x4c];  // guess: only the size is known (0x50 total)
};

// The game defines this constructor out-of-line; Create tail-calls it. The constructor
// is defined in this translation unit so its mangled name does not collide with the
// large cFrameCache's constructor in symbols.json.
// Not matching yet
cFrameCache::cFrameCache() {
    // guess: the game's constructor zeroes the object and sets the field at +0xc to 2.
    for (uint32 i = 0; i < 0x4c; i += 4) {
        *reinterpret_cast<uint32*>(mUnknown + i) = 0;
    }
    *reinterpret_cast<uint32*>(mUnknown + 8) = 2;
}

cIGZUnknown* cFrameCache::Create() {
    cFrameCache* cache = new cFrameCache;
    return cache;
}

}  // namespace nGZSceneGraph

// Type records: each class returns its name, resource ID and version.
namespace nGZSceneGraph {

cResourceTypeInfo cTagExtension::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cTagExtension"), 0x9a809646, 2);
}

cResourceTypeInfo cLevelInfo::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cLevelInfo"), 0xed534136, 9);
}

cResourceTypeInfo cGeometryDataContainer::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cGeometryDataContainer"), 0xac4f8687, 4);
}

cResourceTypeInfo cIndexedMeshBuilder::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cIndexedMeshBuilder"), 0x9bffc10d, 10);
}

cResourceTypeInfo cCompactorBuilder::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cCompactorBuilder"), 0xdcdda078, 1);
}

cResourceTypeInfo cBoundingVolumeBuilder::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cBoundingVolumeBuilder"), 0x1cfeceb8, 2);
}

cResourceTypeInfo cTangentSpaceBuilder::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cTangentSpaceBuilder"), 0x5d054225, 2);
}

cResourceTypeInfo cOptimizedGeometryBuilder::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cOptimizedGeometryBuilder"), 0x4d87df09, 1);
}

cResourceTypeInfo cBoneDataExtension::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cBoneDataExtension"), 0xe9075bc5, 5);
}

}  // namespace nGZSceneGraph
