// cSceneHandle: a reference-counted handle to a texture in the scene graph's texture manager.
#include "IGZUnknown.h"

class cSceneTexture;  // guess

namespace nGZSceneGraph {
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
}

nGZSceneGraph::cTextureManager* GetTextureManager();  // guess

class cSceneHandle {  // guess
public:
    cSceneHandle(const char* name);
    ~cSceneHandle();
    cSceneHandle& operator=(const cSceneHandle& other);
    void Clear();
    cSceneTexture* GetTexture();

    uint32 mHandle;  // guess
};

cSceneHandle::cSceneHandle(const char* name) {
    mHandle = GetTextureManager()->GetTextureHandle(name);
    GetTextureManager()->AddRefTexture(mHandle);
}

cSceneHandle& cSceneHandle::operator=(const cSceneHandle& other) {
    GetTextureManager()->AddRefTexture(other.mHandle);
    GetTextureManager()->ReleaseTexture(mHandle);
    mHandle = other.mHandle;
    return *this;
}

void cSceneHandle::Clear() {
    if (mHandle != 0xffffffff) {
        GetTextureManager()->ReleaseTexture(mHandle);
        mHandle = 0xffffffff;
    }
}

cSceneTexture* cSceneHandle::GetTexture() {
    if (mHandle == 0xffffffff) {
        return 0;
    }
    return GetTextureManager()->GetTexture(mHandle);
}
