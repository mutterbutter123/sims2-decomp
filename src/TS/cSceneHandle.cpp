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

namespace nGZGraphic4 {
class cDraw2DCache : public cIGZUnknown {  // guess
public:
    virtual void Cache03(); virtual void Cache04(); virtual void Cache05(); virtual void Cache06();
    virtual void Cache07(); virtual void Cache08(); virtual void Cache09(); virtual void Cache10();
    virtual void Cache11(); virtual void Cache12(); virtual void Cache13(); virtual void Cache14();
    virtual void Cache15(); virtual void Cache16(); virtual void Cache17(); virtual void Cache18();
    virtual void Cache19(); virtual void Cache20(); virtual void Cache21(); virtual void Cache22();
    virtual void Cache23(); virtual void Cache24(); virtual void Cache25(); virtual void Cache26();
    virtual void Cache27(); virtual void Cache28(); virtual void Cache29(); virtual void Cache30();
    virtual void Cache31(); virtual void Cache32(); virtual void Cache33();
    virtual void ReleaseCached(uint32 handle);  // guess
};
cDraw2DCache* GetDraw2DCached();  // guess
}

class cSceneHandle {  // guess
public:
    cSceneHandle(const char* name);
    ~cSceneHandle();
    cSceneHandle& operator=(const cSceneHandle& other);
    void Clear();
    cSceneTexture* GetTexture();
    void ResetBusy();  // guess
    cSceneHandle* Create(uint32 handle);  // guess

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

void cSceneHandle::ResetBusy() {
    if (mHandle != 0xffffffff) {
        nGZGraphic4::GetDraw2DCached()->ReleaseCached(mHandle);
        mHandle = 0xffffffff;
    }
}

cSceneHandle* cSceneHandle::Create(uint32 handle) {
    mHandle = handle;
    GetTextureManager()->AddRefTexture(mHandle);
    return this;
}
