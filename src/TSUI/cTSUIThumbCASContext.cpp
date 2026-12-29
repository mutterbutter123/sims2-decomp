// cTSUIThumbnailFactoryCASContext: reference counting for the CAS thumbnail settings.
#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour and the Mac version.

class cITSUIThumbnailFactoryCASContext : public cIGZUnknown {  // guess
public:
    virtual void Context03();
    virtual void Context04();
    virtual void Context05();
    virtual void Context06();
    virtual void Context07();
    virtual void Context08();
    virtual void Context09();
    virtual void Context10();
    virtual void Context11();
    virtual void Context12();
    virtual void Context13();
    virtual void Context14();
    virtual void Context15();
    virtual void SetHairTone(void* tone);
    virtual void Context17();
    virtual void Context18();
    virtual void Context19();
    virtual void Context20();
    virtual void Context21();
    virtual void Context22();
    virtual void Context23();
    virtual void SetPetBodyOption(void* family);
    virtual void Context25();
    virtual void SetOverlayFamily(void* family);
    virtual void Context27();
    virtual void SetSkin(void* key);
    virtual void Context29();
    virtual void Context30();
    virtual void Context31();
    virtual void Context32();
    virtual void Context33();
    virtual void SetThumbnailId(unsigned long long id);
    virtual void Context35();
    virtual void SetCacheKey(void* key);
    virtual void Context37();
    virtual void Context38();
    virtual void Context39();
    virtual void Context40();
};

class cTSUIThumbnailFactoryCASContext : public cITSUIThumbnailFactoryCASContext {
public:
    cTSUIThumbnailFactoryCASContext();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUIThumbnailFactoryCASContext();
    virtual void SetHairTone(void* tone);
    virtual void SetPetBodyOption(void* family);
    virtual void SetOverlayFamily(void* family);
    virtual void SetSkin(void* key);
    virtual void SetThumbnailId(unsigned long long id);
    virtual void SetCacheKey(void* key);

    struct CASBlock16 { uint32 mData[4]; };  // guess
    char mUnknown04[0x1c];        // guess
    CASBlock16 mHairTone;         // 0x20  guess
    CASBlock16 mOverlayFamily;    // 0x30  guess
    CASBlock16 mPetBodyOption;    // 0x40  guess
    CASBlock16 mSkin;             // 0x50  guess
    char mUnknown60[4];           // 0x60  guess
    uint32 mRefCount;             // 0x64  guess
    char mUnknown68[4];           // 0x68  guess
    CASBlock16 mCacheKey;         // 0x6c  guess
};

cTSUIThumbnailFactoryCASContext::cTSUIThumbnailFactoryCASContext() {}  // guess

void cTSUIThumbnailFactoryCASContext::SetHairTone(void* tone) {
    mHairTone = *reinterpret_cast<const CASBlock16*>(tone);
}

void cTSUIThumbnailFactoryCASContext::SetPetBodyOption(void* family) {
    mPetBodyOption = *reinterpret_cast<const CASBlock16*>(family);
}

void cTSUIThumbnailFactoryCASContext::SetOverlayFamily(void* family) {
    mOverlayFamily = *reinterpret_cast<const CASBlock16*>(family);
}

void cTSUIThumbnailFactoryCASContext::SetSkin(void* key) {
    mSkin = *reinterpret_cast<const CASBlock16*>(key);
}

void cTSUIThumbnailFactoryCASContext::SetCacheKey(void* key) {
    mCacheKey = *reinterpret_cast<const CASBlock16*>(key);
}

void cTSUIThumbnailFactoryCASContext::SetThumbnailId(unsigned long long id) {
    *reinterpret_cast<uint32*>(reinterpret_cast<char*>(this) + 0x74) = static_cast<uint32>(id);
    *reinterpret_cast<uint32*>(reinterpret_cast<char*>(this) + 0x78) = static_cast<uint32>(id >> 32);
}

bool cTSUIThumbnailFactoryCASContext::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x4c7eadaa:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSUIThumbnailFactoryCASContext::Release() {
    if (mRefCount > 1) return --mRefCount;
    delete this;
    return 0;
}
