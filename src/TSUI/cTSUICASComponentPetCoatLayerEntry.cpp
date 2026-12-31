// cTSUICASComponentPetCoatLayerEntry: one texture/mask layer of pet coat colours.
#include "IGZUnknown.h"
#include "cRZString.h"

// guess: interface, member and method names are inferred from behaviour.

class cRZUnknown : public cIGZUnknown {  // guess
public:
    virtual ~cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mRefCount;  // guess
};

bool StringNotEqual(const std::string& left, const std::string& right);  // guess
bool StringNotEqual(const char* left, const std::string& right);         // guess

namespace nTSUICAS {

class cTSUICASComponentPetCoatColors {  // guess
public:
    void GetFamilyName(const cRZString& input, cRZString& output);  // guess
};

class cTSUICASComponentPetCoatLayerEntry : public cRZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cTSUICASComponentPetCoatLayerEntry();
    virtual void Layer04();  // guess
    virtual void Layer05();  // guess
    virtual cRZString* GetTextureName();
    virtual cRZString* GetMaskName();
    virtual void Layer08();  // guess
    virtual void SetTexture(const cRZString& texture);
    virtual void SetTexture(const char* texture);
    virtual void Layer11();  // guess
    virtual void SetMask(const cRZString& mask);
    virtual void SetMask(const char* mask);

    cTSUICASComponentPetCoatColors* mColors;  // guess
    cRZString mTextureName;                   // guess
    cRZString mMaskName;                      // guess
    bool mTextureNameValid;                   // guess
    bool mMaskNameValid;                      // guess
    char mPad4e[2];                           // guess
    uint32 mUnknown50;                        // guess
    cRZString mTexture;                       // guess
    cRZString mMask;                          // guess
};

bool cTSUICASComponentPetCoatLayerEntry::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xf15b2506) return cRZUnknown::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

// Not matching yet
cTSUICASComponentPetCoatLayerEntry::~cTSUICASComponentPetCoatLayerEntry() {}

void cTSUICASComponentPetCoatLayerEntry::SetTexture(const cRZString& texture) {
    if (StringNotEqual(texture, mTexture)) {
        mTexture = texture;
        mTextureNameValid = false;
    }
}

void cTSUICASComponentPetCoatLayerEntry::SetTexture(const char* texture) {
    if (StringNotEqual(texture, mTexture)) {
        mTexture.assign(texture);
        mTextureNameValid = false;
    }
}

void cTSUICASComponentPetCoatLayerEntry::SetMask(const cRZString& mask) {
    if (StringNotEqual(mask, mMask)) {
        mMask = mask;
        mMaskNameValid = false;
    }
}

void cTSUICASComponentPetCoatLayerEntry::SetMask(const char* mask) {
    if (StringNotEqual(mask, mMask)) {
        mMask.assign(mask);
        mMaskNameValid = false;
    }
}

cRZString* cTSUICASComponentPetCoatLayerEntry::GetTextureName() {
    if (!mTextureNameValid && mColors) {
        mColors->GetFamilyName(mTexture, mTextureName);
        mTextureNameValid = true;
    }
    return &mTextureName;
}

cRZString* cTSUICASComponentPetCoatLayerEntry::GetMaskName() {
    if (!mMaskNameValid && mColors) {
        mColors->GetFamilyName(mMask, mMaskName);
        mMaskNameValid = true;
    }
    return &mMaskName;
}

}  // namespace nTSUICAS
