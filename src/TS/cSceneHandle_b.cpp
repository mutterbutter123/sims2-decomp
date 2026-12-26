// cSceneHandle helpers: kept apart so the cSceneHandle methods call the texture and material system getters.
#include "IGZUnknown.h"

class cITSMaterialSystem;  // guess

namespace nGZSceneGraph {
class cSceneTexture;  // guess

class cTextureManager : public cIGZUnknown {  // guess
public:
    virtual void TextureManager03();  // guess
    virtual void TextureManager04();  // guess
    virtual void TextureManager05();  // guess
    virtual void TextureManager06();  // guess
    virtual void TextureManager07();  // guess
    virtual void TextureManager08();  // guess
    virtual void TextureManager09();  // guess
    virtual void TextureManager10();  // guess
    virtual void TextureManager11();  // guess
    virtual void TextureManager12();  // guess
    virtual void TextureManager13();  // guess
    virtual void TextureManager14();  // guess
    virtual void TextureManager15();  // guess
    virtual void TextureManager16();  // guess
    virtual uint32 GetTextureHandle(const char* name);  // guess
    virtual void AddRefTexture(uint32 handle);  // guess
    virtual void ReleaseTexture(uint32 handle);  // guess
    virtual void TextureManager20();  // guess
    virtual void TextureManager21();  // guess
    virtual void TextureManager22();  // guess
    virtual cSceneTexture* GetTexture(uint32 handle);  // guess
};

class cSceneGraphSystem : public cIGZUnknown {  // guess
public:
    virtual void System03();  // guess
    virtual void System04();  // guess
    virtual cITSMaterialSystem* GetMaterialSystem();  // guess
    virtual cTextureManager* GetTextureManager();  // guess
};
}

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();  // guess
    virtual void Manager04();  // guess
    virtual bool GetService(uint32 serviceID, uint32 interfaceID, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

class cServiceRef {  // guess
public:
    void Release();  // guess
    void* mPtr;  // guess
};

class cSceneGraphSystemRef : public cServiceRef {  // guess
public:
    cSceneGraphSystemRef() {
        mPtr = 0;
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(0xe5074b6b, 0x25074b4d, &mPtr);
    }
    ~cSceneGraphSystemRef();
};

nGZSceneGraph::cTextureManager* gTextureManager;  // guess
cITSMaterialSystem* gMaterialSystem;  // guess

nGZSceneGraph::cTextureManager* GetTextureManager() {  // guess
    if (!gTextureManager) {
        cSceneGraphSystemRef ref;
        gTextureManager = static_cast<nGZSceneGraph::cSceneGraphSystem*>(ref.mPtr)->GetTextureManager();
    }
    return gTextureManager;
}

cITSMaterialSystem* GetMaterialSystem() {  // guess
    if (!gMaterialSystem) {
        cSceneGraphSystemRef ref;
        gMaterialSystem = static_cast<nGZSceneGraph::cSceneGraphSystem*>(ref.mPtr)->GetMaterialSystem();
    }
    return gMaterialSystem;
}
