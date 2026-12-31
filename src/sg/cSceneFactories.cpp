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
