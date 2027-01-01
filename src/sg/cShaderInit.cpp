// Shader setup of a material: a list of passes, each with its states, extensions and texture stages.

#include <utility>
#include <vector>

#include "IGZUnknown.h"
#include "cRZAutoRefCountAssign.h"
#include "cSceneHandle.h"

namespace nGZSceneGraph {

struct cShaderTextureStage {  // guess
    cSceneHandle mTexture;  // guess
    uint32 mFlags;          // guess
};

// Reference kept in a vector: a copy holds its own reference.
class cExtensionRef : public cRZAutoRefCount<cIGZUnknown> {  // guess
public:
    cExtensionRef(cIGZUnknown* other) : cRZAutoRefCount<cIGZUnknown>(other) {}
    cExtensionRef(const cExtensionRef& other) : cRZAutoRefCount<cIGZUnknown>(other.mPtr) {}
};

struct cShaderPass {  // guess
    cRZAutoRefCount<cIGZUnknown> mShader;                          // 0x00, guess
    std::vector<cExtensionRef> mVertexExtensions;  // 0x04, guess
    std::vector<cExtensionRef> mPixelExtensions;   // 0x10, guess
    cRZAutoRefCount<cIGZUnknown> mAlphaState;                      // 0x1c, guess
    cRZAutoRefCount<cIGZUnknown> mDepthState;                      // 0x20, guess
    cRZAutoRefCount<cIGZUnknown> mRasterState;                     // 0x24, guess
    cRZAutoRefCount<cIGZUnknown> mStencilState;                    // 0x28, guess
    char mUnknown2C[0x18];
    cShaderTextureStage mStages[16];  // 0x44, guess
    bool mUnknownC4;  // guess
    bool mUnknownC5;  // guess
    bool mUnknownC6;  // guess
    bool mUnknownC7;  // guess
};

class cShaderParameters {  // guess
public:
    cShaderParameters& operator=(const cShaderParameters& other);

    char mUnknown00[0x18];
};

struct cShaderData {  // guess
    cShaderData();

    uint32 mFlags;                                           // 0x00, guess
    std::vector<cExtensionRef> mExtensions;  // 0x04
    cShaderParameters mParameters;                           // 0x10
    std::vector<cShaderPass> mPasses;                        // 0x28
    std::pair<uint32, uint32> mConstants[13];                // 0x34, guess
};

class cShaderInit : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Clone(uint32 id, void** out);  // guess
    virtual void Method04();
    virtual void SetShader(int pass, cIGZUnknown* shader);              // guess
    virtual void SetAlphaState(int pass, cIGZUnknown* state);           // guess
    virtual void SetDepthState(int pass, cIGZUnknown* state);           // guess
    virtual void AddVertexExtension(int pass, cIGZUnknown* extension);  // guess
    virtual void AddPixelExtension(int pass, cIGZUnknown* extension);   // guess
    virtual void AddExtension(cIGZUnknown* extension);                  // guess
    virtual void Method11();
    virtual void Method12();
    virtual void SetTexture(int pass, int stage, const char* name, uint32 flags);  // guess
    virtual void SetRasterState(int pass, cIGZUnknown* state);                     // guess
    virtual void SetStencilState(int pass, cIGZUnknown* state);                    // guess
    virtual void vf16(int pass, bool value);
    virtual void vf17(int pass, bool value);
    virtual void vf18(int pass, bool value);
    virtual void vf19(int pass, bool value);
    virtual void vf20(int index, uint32 first, uint32 second);
    virtual void Method21();
    virtual bool QueryVertexExtension(int pass, uint32 id, void** out);  // guess
    virtual bool QueryPixelExtension(int pass, uint32 id, void** out);   // guess
    virtual bool QueryExtension(uint32 id, void** out);                  // guess
    virtual cSceneTexture* GetTexture(int pass, int stage);              // guess
    virtual ~cShaderInit();
    cShaderInit();

    cShaderPass* GetPass(int pass);  // guess

    uint32 mRefCount;   // 0x04
    cShaderData mData;  // 0x08
};

cShaderInit::cShaderInit() : mRefCount(0) {}

// Not matching yet
void cShaderInit::Clone(uint32 id, void** out) {
    cRZAutoRefCount<cShaderInit> copy(new cShaderInit);
    copy->mData = mData;
    copy->QueryInterface(id, out);
}

void cShaderInit::SetShader(int pass, cIGZUnknown* shader) {
    if (pass >= 0) GetPass(pass)->mShader = shader;
}

void cShaderInit::SetAlphaState(int pass, cIGZUnknown* state) {
    if (pass >= 0) GetPass(pass)->mAlphaState = state;
}

void cShaderInit::SetDepthState(int pass, cIGZUnknown* state) {
    if (pass >= 0) GetPass(pass)->mDepthState = state;
}

void cShaderInit::AddVertexExtension(int pass, cIGZUnknown* extension) {
    if (pass >= 0) {
        cExtensionRef item(extension);
        GetPass(pass)->mVertexExtensions.push_back(item);
    }
}

void cShaderInit::AddPixelExtension(int pass, cIGZUnknown* extension) {
    if (pass >= 0) {
        cExtensionRef item(extension);
        GetPass(pass)->mPixelExtensions.push_back(item);
    }
}

void cShaderInit::AddExtension(cIGZUnknown* extension) {
    cExtensionRef item(extension);
    mData.mExtensions.push_back(item);
}

void cShaderInit::SetTexture(int pass, int stage, const char* name, uint32 flags) {
    if (pass >= 0) {
        cShaderPass* shaderPass = GetPass(pass);
        shaderPass->mStages[stage].mTexture = cSceneHandle(name);
        shaderPass->mStages[stage].mFlags = flags;
    }
}

void cShaderInit::SetRasterState(int pass, cIGZUnknown* state) {
    if (pass >= 0) GetPass(pass)->mRasterState = state;
}

void cShaderInit::SetStencilState(int pass, cIGZUnknown* state) {
    if (pass >= 0) GetPass(pass)->mStencilState = state;
}

void cShaderInit::vf16(int pass, bool value) {
    if (pass >= 0) GetPass(pass)->mUnknownC4 = value;
}

void cShaderInit::vf17(int pass, bool value) {
    if (pass >= 0) GetPass(pass)->mUnknownC5 = value;
}

void cShaderInit::vf18(int pass, bool value) {
    if (pass >= 0) GetPass(pass)->mUnknownC6 = value;
}

void cShaderInit::vf19(int pass, bool value) {
    if (pass >= 0) GetPass(pass)->mUnknownC7 = value;
}

void cShaderInit::vf20(int index, uint32 first, uint32 second) {
    mData.mConstants[index].first = first;
    mData.mConstants[index].second = second;
}

bool cShaderInit::QueryVertexExtension(int pass, uint32 id, void** out) {
    if (pass >= 0 && pass < mData.mPasses.size()) {
        for (std::vector<cExtensionRef>::iterator it = mData.mPasses[pass].mVertexExtensions.begin();
             it != mData.mPasses[pass].mVertexExtensions.end(); ++it) {
            if ((*it)->QueryInterface(id, out)) return true;
        }
    }
    return false;
}

bool cShaderInit::QueryPixelExtension(int pass, uint32 id, void** out) {
    if (pass >= 0 && pass < mData.mPasses.size()) {
        for (std::vector<cExtensionRef>::iterator it = mData.mPasses[pass].mPixelExtensions.begin();
             it != mData.mPasses[pass].mPixelExtensions.end(); ++it) {
            if ((*it)->QueryInterface(id, out)) return true;
        }
    }
    return false;
}

bool cShaderInit::QueryExtension(uint32 id, void** out) {
    for (std::vector<cExtensionRef>::iterator it = mData.mExtensions.begin();
         it != mData.mExtensions.end(); ++it) {
        if ((*it)->QueryInterface(id, out)) return true;
    }
    return false;
}

cSceneTexture* cShaderInit::GetTexture(int pass, int stage) {
    if (pass >= 0 && pass < mData.mPasses.size()) return mData.mPasses[pass].mStages[stage].mTexture.GetTexture();
    return 0;
}

}  // namespace nGZSceneGraph
