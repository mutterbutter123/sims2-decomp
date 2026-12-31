// Factory functions of classes that are only constructed here: allocate and construct one object.
// Class names come from the vtable each constructor writes, sizes from the operator new argument.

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
    static cCompositionTreeNode* Create();  // guess

    char mUnknown00[0x28];  // guess: only the size is known
};

class cPrintCompositionTree {
public:
    cPrintCompositionTree();
    static cPrintCompositionTree* Create();  // guess

    char mUnknown00[0x44];  // guess: only the size is known
};

class cFrameCache {
public:
    cFrameCache();
    static cFrameCache* Create();  // guess

    char mUnknown00[0x160];  // guess: only the size is known
};

class cRenderGroupManager {
public:
    cRenderGroupManager();
    static cRenderGroupManager* Create();  // guess

    char mUnknown00[0x1c];  // guess: only the size is known
};

class cShaderInit {
public:
    cShaderInit();
    static cShaderInit* Create();  // guess

    char mUnknown00[0xa4];  // guess: only the size is known
};

class cShaderDynamicRectPreRenderStrategy {
public:
    cShaderDynamicRectPreRenderStrategy();
    static cShaderDynamicRectPreRenderStrategy* Create();  // guess

    char mUnknown00[0x54];  // guess: only the size is known
};

class cMaterialAttributes {
public:
    cMaterialAttributes();
    static cMaterialAttributes* Create();  // guess

    char mUnknown00[0x28];  // guess: only the size is known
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

class cLODLevelsStore {
public:
    cLODLevelsStore();
    static cLODLevelsStore* Create();  // guess

    char mUnknown00[0x1c];  // guess: only the size is known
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

    char mUnknown00[0xe4];  // guess: only the size is known
};

cSceneNode* cSceneNode::Create() {
    return new cSceneNode;
}

class cResourceNode : public virtual cISGResource {
public:
    cResourceNode();
    static cResourceNode* Create();  // guess

    char mUnknown00[0x5c];  // guess: only the size is known
};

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

class cChannelUberQ {
public:
    cChannelUberQ();
    static void* operator new(size_t size);  // allocates from the pool of this class
    static void operator delete(void* object);
    static cChannelUberQ* Create();  // guess

    char mUnknown00[0x164];  // guess: only the size is known
};

cChannelUberQ* cChannelUberQ::Create() {
    return new cChannelUberQ;
}

class cChannelUberXYZ {
public:
    cChannelUberXYZ();
    static void* operator new(size_t size);  // allocates from the pool of this class
    static void operator delete(void* object);
    static cChannelUberXYZ* Create();  // guess

    char mUnknown00[0xd4];  // guess: only the size is known
};

cChannelUberXYZ* cChannelUberXYZ::Create() {
    return new cChannelUberXYZ;
}

class cChannelUberAttribute {
public:
    cChannelUberAttribute();
    static void* operator new(size_t size);  // allocates from the pool of this class
    static void operator delete(void* object);
    static cChannelUberAttribute* Create();  // guess

    char mUnknown00[0xdc];  // guess: only the size is known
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
    static cViewerRefNodeRecursive* Create();  // guess

    char mUnknown00[0x10c];  // guess: only the size is known
};

cViewerRefNodeRecursive* cViewerRefNodeRecursive::Create() {
    return new cViewerRefNodeRecursive;
}

}  // namespace nGZSceneGraph
