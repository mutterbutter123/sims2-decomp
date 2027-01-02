// Factory functions of classes that are only constructed here: allocate and construct one object.
// Class names come from the vtable each constructor writes, sizes from the operator new argument.
#include "IGZUnknown.h"
#include "cSGStream.h"

namespace nGZSceneDBAnim {

class cSceneDBAnimSystem {
public:
    cSceneDBAnimSystem();
    static cSceneDBAnimSystem* Create();  // guess

    char mUnknown00[0xc0];  // guess: only the size is known
};

}  // namespace nGZSceneDBAnim

namespace nGZSceneGraph {

class cCompositionTreeNode {
public:
    cCompositionTreeNode();
    cResourceTypeInfo GetTypeInfo();  // guess
    static cCompositionTreeNode* Create();  // guess

    char mUnknown00[0x28];  // guess: only the size is known
};

class cPrintCompositionTree {
public:
    cPrintCompositionTree();
    static cPrintCompositionTree* Create();  // guess

    char mUnknown00[0x44];  // guess: only the size is known
};

class cFrameCache : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cFrameCache();
    static cFrameCache* Create();  // guess

    char mUnknown04[0x15c];  // guess: only the size is known
};

class cIRenderGroupManager : public cIGZUnknown {};  // guess

class cRenderGroupManager : public cIRenderGroupManager {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cRenderGroupManager();
    static cRenderGroupManager* Create();  // guess

    char mUnknown04[0x18];  // guess: only the size is known
};

class cShaderInit : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cShaderInit();
    static cShaderInit* Create();  // guess

    char mUnknown04[0xa0];  // guess: only the size is known
};

class cShaderDynamicRectPreRenderStrategy {
public:
    cShaderDynamicRectPreRenderStrategy();
    static cShaderDynamicRectPreRenderStrategy* Create();  // guess

    char mUnknown00[0x54];  // guess: only the size is known
};

class cMaterialAttributes : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cMaterialAttributes();
    static cMaterialAttributes* Create();  // guess

    char mUnknown04[0x24];  // guess: only the size is known
};

class cProceduralTexture {
public:
    cProceduralTexture();
    static cProceduralTexture* Create();  // guess

    char mUnknown00[0x28];  // guess: only the size is known
};

class cRenderTargetTexture {
public:
    cRenderTargetTexture();
    static cRenderTargetTexture* Create();  // guess

    char mUnknown00[0x58];  // guess: only the size is known
};

class cLODLevelsStore : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cLODLevelsStore();
    static cLODLevelsStore* Create();  // guess

    char mUnknown04[0x18];  // guess: only the size is known
};

class cAttributeColorScalar {
public:
    cAttributeColorScalar();
    static cAttributeColorScalar* Create();  // guess

    char mUnknown00[0x3c];  // guess: only the size is known
};

class cShaderControllerNotify {
public:
    cShaderControllerNotify();
    static cShaderControllerNotify* Create();  // guess

    char mUnknown00[0x18];  // guess: only the size is known
};

}  // namespace nGZSceneGraph

namespace nGZSceneDBAnim {

cSceneDBAnimSystem* cSceneDBAnimSystem::Create() {
    return new cSceneDBAnimSystem;
}

}  // namespace nGZSceneDBAnim

namespace nGZSceneGraph {

cCompositionTreeNode* cCompositionTreeNode::Create() {
    return new cCompositionTreeNode;
}

cPrintCompositionTree* cPrintCompositionTree::Create() {
    return new cPrintCompositionTree;
}

cFrameCache* cFrameCache::Create() {
    return new cFrameCache;
}

cRenderGroupManager* cRenderGroupManager::Create() {
    return new cRenderGroupManager;
}

cShaderInit* cShaderInit::Create() {
    return new cShaderInit;
}

cShaderDynamicRectPreRenderStrategy* cShaderDynamicRectPreRenderStrategy::Create() {
    return new cShaderDynamicRectPreRenderStrategy;
}

cMaterialAttributes* cMaterialAttributes::Create() {
    return new cMaterialAttributes;
}

cProceduralTexture* cProceduralTexture::Create() {
    return new cProceduralTexture;
}

cRenderTargetTexture* cRenderTargetTexture::Create() {
    return new cRenderTargetTexture;
}

cLODLevelsStore* cLODLevelsStore::Create() {
    return new cLODLevelsStore;
}

cAttributeColorScalar* cAttributeColorScalar::Create() {
    return new cAttributeColorScalar;
}

cShaderControllerNotify* cShaderControllerNotify::Create() {
    return new cShaderControllerNotify;
}

}  // namespace nGZSceneGraph

namespace nGZSceneGraph {

class cISGResource {  // guess: only that it is a virtual base here
public:
    virtual void Resource00();  // guess
};

class cSceneNode : public virtual cISGResource {
public:
    cSceneNode();
    static cSceneNode* Create();  // guess
    virtual cResourceTypeInfo GetTypeInfo();  // guess

    char mUnknown00[0xe0];  // guess: only the size is known
};

cResourceTypeInfo cSceneNode::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cSceneNode"), 0x25232b11, 4);
}

cSceneNode* cSceneNode::Create() {
    return new cSceneNode;
}

class cResourceNode : public virtual cISGResource {
public:
    cResourceNode();
    static cResourceNode* Create();  // guess
    virtual cResourceTypeInfo GetTypeInfo();  // guess

    char mUnknown00[0x58];  // guess: only the size is known
};

cResourceTypeInfo cResourceNode::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cResourceNode"), 0xe519c933, 7);
}

cResourceNode* cResourceNode::Create() {
    return new cResourceNode;
}

class cTextureImage {
public:
    explicit cTextureImage(int kind);  // guess
    static cTextureImage* NewCube();     // guess
    static cTextureImage* NewTexture();  // guess

    char mUnknown00[0x28];  // guess: only the size is known
};

cTextureImage* cTextureImage::NewCube() {
    return new cTextureImage(6);
}

cTextureImage* cTextureImage::NewTexture() {
    return new cTextureImage(4);
}

}  // namespace nGZSceneGraph

// Classes whose real declaration is in their own source: only sized here, so that the constructor stays an
// external call as in the game.

namespace nGZSceneDBAnim {

class cChannelUberQ : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cChannelUberQ();
    cChannelUberQ();
    static void* operator new(size_t size);  // allocates from the pool of this class
    static void operator delete(void* object);
    static cChannelUberQ* Create();  // guess

    char mUnknown04[0x160];  // guess: only the size is known
};

// Not matching yet
cChannelUberQ::~cChannelUberQ() {}

cChannelUberQ* cChannelUberQ::Create() {
    return new cChannelUberQ;
}

class cChannelUberXYZ : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cChannelUberXYZ();
    static void* operator new(size_t size);  // allocates from the pool of this class
    static void operator delete(void* object);
    static cChannelUberXYZ* Create();  // guess

    char mUnknown04[0xd0];  // guess: only the size is known
};

cChannelUberXYZ* cChannelUberXYZ::Create() {
    return new cChannelUberXYZ;
}

class cChannelUberAttribute : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cChannelUberAttribute();
    static void* operator new(size_t size);  // allocates from the pool of this class
    static void operator delete(void* object);
    static cChannelUberAttribute* Create();  // guess

    char mUnknown04[0xd8];  // guess: only the size is known
};

cChannelUberAttribute* cChannelUberAttribute::Create() {
    return new cChannelUberAttribute;
}

}  // namespace nGZSceneDBAnim

namespace nGZSceneGraph {

class cTransformNode {
public:
    cTransformNode();
    static cTransformNode* Create();  // guess

    char mUnknown00[0x48];  // guess: only the size is known
};

cTransformNode* cTransformNode::Create() {
    return new cTransformNode;
}

class cExplicitBoundNode {
public:
    cExplicitBoundNode();
    cResourceTypeInfo GetTypeInfo();  // guess
    static cExplicitBoundNode* Create();  // guess

    char mUnknown00[0x70];  // guess: only the size is known
};

cExplicitBoundNode* cExplicitBoundNode::Create() {
    return new cExplicitBoundNode;
}

class cSceneGraphSystem {
public:
    cSceneGraphSystem();
    static cSceneGraphSystem* Create();  // guess

    char mUnknown00[0x40];  // guess: only the size is known
};

cSceneGraphSystem* cSceneGraphSystem::Create() {
    return new cSceneGraphSystem;
}

class cLooseOctreePartitionNode {
public:
    cLooseOctreePartitionNode();
    static cLooseOctreePartitionNode* Create();  // guess

    char mUnknown00[0xec];  // guess: only the size is known
};

cLooseOctreePartitionNode* cLooseOctreePartitionNode::Create() {
    return new cLooseOctreePartitionNode;
}

class cShapeRefNode {
public:
    cShapeRefNode();
    static cShapeRefNode* Create();  // guess

    char mUnknown00[0xd0];  // guess: only the size is known
};

cShapeRefNode* cShapeRefNode::Create() {
    return new cShapeRefNode;
}

class cLightRefNode {
public:
    cLightRefNode();
    static cLightRefNode* Create();  // guess

    char mUnknown00[0x90];  // guess: only the size is known
};

cLightRefNode* cLightRefNode::Create() {
    return new cLightRefNode;
}

class cViewerRefNode {
public:
    cViewerRefNode();
    static cViewerRefNode* Create();  // guess

    char mUnknown00[0x110];  // guess: only the size is known
};

cViewerRefNode* cViewerRefNode::Create() {
    return new cViewerRefNode;
}

class cViewerRefNodeRecursive {
public:
    cViewerRefNodeRecursive();
    cResourceTypeInfo GetTypeInfo();  // guess
    static cViewerRefNodeRecursive* Create();  // guess

    char mUnknown00[0x10c];  // guess: only the size is known
};

cViewerRefNodeRecursive* cViewerRefNodeRecursive::Create() {
    return new cViewerRefNodeRecursive;
}

}  // namespace nGZSceneGraph

namespace nGZSceneDBAnim {

bool cChannelUberQ::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id == 1 || id == 0xac704952 || id == 0xec70498e) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cChannelUberXYZ::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id == 1 || id == 0xcc70496e || id == 0xec70498e) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cChannelUberAttribute::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id == 1 || id == 0x6ce2e072 || id == 0xec70498e) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

}  // namespace nGZSceneDBAnim

namespace nGZSceneGraph {

bool cRenderGroupManager::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0xc9737f2c:
            *out = static_cast<cIRenderGroupManager*>(this);
            AddRef();
            return true;
    }
    return false;
}

bool cFrameCache::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
        case 0x4bcf4f66:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

bool cShaderInit::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
        case 0x5c17ff18:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

bool cMaterialAttributes::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
        case 0x0ace5c2b:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

bool cLODLevelsStore::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
        case 0x2c674b25:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

}  // namespace nGZSceneGraph

// Type records: each class returns its name, resource ID and version.
namespace nGZSceneGraph {

class cObjectGraphNode {
public:
    cResourceTypeInfo GetTypeInfo();  // guess
};

cResourceTypeInfo cObjectGraphNode::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cObjectGraphNode"), 0, 4);
}

cResourceTypeInfo cCompositionTreeNode::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cCompositionTreeNode"), 0, 11);
}

cResourceTypeInfo cExplicitBoundNode::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cExplicitBoundNode"), 0x5d3a239c, 1);
}

cResourceTypeInfo cViewerRefNodeRecursive::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cViewerRefNodeRecursive"), 0xc152b8e, 1);
}

class cViewerRefNodeBase {
public:
    cResourceTypeInfo GetTypeInfo();  // guess
};

cResourceTypeInfo cViewerRefNodeBase::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cViewerRefNodeBase"), 0, 5);
}

}  // namespace nGZSceneGraph
