// cTSUIThumbnailFactoryCASContext: reference counting for the CAS thumbnail settings.
#include "IGZUnknown.h"

// guess: member and method names are inferred from behaviour and the Mac version.

template <class T>
class cWinPtr {  // guess
public:
    cWinPtr();
    ~cWinPtr();
    cWinPtr& operator=(T* other);
    T* operator->() const;
    operator T*() const;
    T* mPtr;
};

class cITSFamily : public cIGZUnknown {  // guess
public:
    virtual void Family03();
    virtual void Family04();
    virtual void Family05();
    virtual void Family06();
    virtual void Family07();
    virtual void Family08();
    virtual void Family09();
    virtual void Family10();
    virtual void Family11();
    virtual void Family12();
    virtual void Family13();
    virtual void Family14();
    virtual void Family15();
    virtual void Family16();
    virtual void Family17();
    virtual void Family18();
    virtual void Family19();
    virtual void Family20();
    virtual void Family21();
    virtual uint32 Family22();
    virtual uint32 Family23();
    virtual uint32 Family24();
    virtual void Family25();
    virtual void Family26();
    virtual void Family27();
    virtual uint32 Family28();
    virtual void* Family29();
    virtual void Family30();
    virtual void Family31();
    virtual void Family32();
    virtual void Family33();
    virtual void Family34();
    virtual void Family35();
    virtual void Family36();
    virtual void Family37();
    virtual void Family38();
    virtual void Family39();
    virtual void Family40();
    virtual void* Family41();
};

uint32 SpeciesFlagsToCode(uint32 flags);  // guess
uint32 AgeFlagsToCode(uint32 flags);      // guess
uint32 GenderFlagsToCode(uint32 flags);   // guess

class cITSUIThumbnailFactoryCASContext : public cIGZUnknown {  // guess
public:
    virtual void Context03();
    virtual void Context04();
    virtual void Context05();
    virtual void Context06();
    virtual void Context07();
    virtual void Context08(uint32 value);
    virtual void Context09();
    virtual void Context10(uint32 value);
    virtual void Context11();
    virtual void Context12(uint32 value);
    virtual void Context13();
    virtual void Context14(uint32 value);
    virtual void Context15();
    virtual void SetHairTone(void* tone);
    virtual void Context17();
    virtual void SetOutfit(void* outfit);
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
    virtual void Context30(void* value);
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
    virtual void SetOutfit(void* outfit);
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
    cWinPtr<cITSFamily> mFamily;  // 0x60  guess
    uint32 mRefCount;             // 0x64  guess
    char mUnknown68[4];           // 0x68  guess
    CASBlock16 mCacheKey;         // 0x6c  guess
};

cTSUIThumbnailFactoryCASContext::cTSUIThumbnailFactoryCASContext() {}  // guess

void cTSUIThumbnailFactoryCASContext::SetOutfit(void* outfit) {
    mFamily = static_cast<cITSFamily*>(outfit);
    if (!outfit) return;
    cITSFamily* family = static_cast<cITSFamily*>(outfit);
    Context12(SpeciesFlagsToCode(family->Family24()));
    Context08(AgeFlagsToCode(family->Family22()));
    Context10(GenderFlagsToCode(family->Family23()));
    Context14(family->Family28());
    SetHairTone(family->Family29());
    Context30(family->Family41());
}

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
