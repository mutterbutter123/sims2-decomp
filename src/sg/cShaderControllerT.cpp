// The members that every shader controller shares: QueryInterface, Release, IsEquivalent and the hash of the parameters.
#include "IGZUnknown.h"

namespace nGZSceneGraph {

class cIShaderController;

}  // namespace nGZSceneGraph

class cITSMaterialSystem : public cIGZUnknown {  // guess
public:
    virtual void System03(); virtual void System04(); virtual void System05(); virtual void System06();
    virtual void System07(); virtual void System08(); virtual void System09(); virtual void System10();
    virtual void System11(); virtual void System12(); virtual void System13(); virtual void System14();
    virtual void System15(); virtual void System16(); virtual void System17(); virtual void System18();
    virtual void System19(); virtual void System20(); virtual void System21(); virtual void System22();
    virtual void System23(); virtual void System24(); virtual void System25(); virtual void System26();
    virtual void RemoveController(cIGZUnknown* controller);  // guess
};

cITSMaterialSystem* GetMaterialSystem();

uint32 HashValue(uint32 value);               // guess
uint32 HashValue(unsigned long long value);  // guess

namespace nGZSceneGraph {

// Method counts come from the game's vtables; the methods not used here are unnamed.
class cIShaderController : public cIGZUnknown {  // guess
public:
    enum { kIID = 0x2d2df503 };  // guess

    virtual void Method03() = 0;  // guess
    virtual void Method04() = 0;  // guess
    virtual void Method05() = 0;  // guess
    virtual uint32 GetKind() = 0;  // guess
    virtual bool IsEquivalent(cIShaderController* other) = 0;  // guess
    virtual bool Initialize(uint32, uint32, uint32, uint32) = 0;  // guess
    virtual void Method09() = 0;  // guess
    virtual void Method10() = 0;  // guess
    virtual void Method11() = 0;  // guess
    virtual void Method12() = 0;  // guess
    virtual void Method13() = 0;  // guess
};

}  // namespace nGZSceneGraph

namespace {

class cIAttributeEdithShapeColor : public nGZSceneGraph::cIShaderController {
public:
    enum { kControllerID = 0x8f8de076 };  // guess
};

}  // namespace

namespace nTSSG {

class cIApplyUserLightState : public nGZSceneGraph::cIShaderController {
public:
    enum { kControllerID = 0x6d59b79a };  // guess
};

}  // namespace nTSSG

namespace nGZSceneGraph {

class cIAnimColorScalarAlpha : public cIShaderController {
public:
    enum { kControllerID = 0xfcb89ab3 };  // guess
    virtual void Method16() = 0;  // guess
    virtual void Method17() = 0;  // guess
};

class cIAnimatedTextureMatrix : public cIShaderController {
public:
    enum { kControllerID = 0xbc992c0b };  // guess
    virtual void Method16() = 0;  // guess
    virtual void Method17() = 0;  // guess
    virtual void Method18() = 0;  // guess
    virtual void Method19() = 0;  // guess
    virtual void Method20() = 0;  // guess
};

class cIAnimatedTiledTexture : public cIShaderController {
public:
    enum { kControllerID = 0xfca91c0d };  // guess
    virtual void Method16() = 0;  // guess
    virtual void Method17() = 0;  // guess
    virtual void Method18() = 0;  // guess
};

class cIApplyColorScalarRadiance : public cIShaderController {
public:
    enum { kControllerID = 0x0ba655df };  // guess
    virtual void Method16() = 0;  // guess
};

class cIApplyFFLightStates : public cIShaderController {
public:
    enum { kControllerID = 0x4a0b687b };  // guess
};

class cIApplyForceDepthTestFailCondition : public cIShaderController {
public:
    enum { kControllerID = 0x4d0817c2 };  // guess
    virtual void Method16() = 0;  // guess
    virtual void Method17() = 0;  // guess
};

class cIApplyNonStandardLightState : public cIShaderController {
public:
    enum { kControllerID = 0x4c168bff };  // guess
    virtual void Method16() = 0;  // guess
};

class cIApplyRenderTarget : public cIShaderController {
public:
    enum { kControllerID = 0xec181824 };  // guess
    virtual void Method16() = 0;  // guess
    virtual void Method17() = 0;  // guess
    virtual void Method18() = 0;  // guess
    virtual void Method19() = 0;  // guess
    virtual void Method20() = 0;  // guess
    virtual void Method21() = 0;  // guess
};

class cIApplyShaderProgramConstants : public cIShaderController {
public:
    enum { kControllerID = 0x8a60ffec };  // guess
    virtual void Method16() = 0;  // guess
};

class cIApplyStencilStateForOverlappingReflections : public cIShaderController {
public:
    enum { kControllerID = 0x6df17b7a };  // guess
};

class cIAttributeColorScalar : public cIShaderController {
public:
    enum { kControllerID = 0x2a8b1e98 };  // guess
    virtual void Method16() = 0;  // guess
    virtual void Method17() = 0;  // guess
    virtual void Method18() = 0;  // guess
    virtual void Method19() = 0;  // guess
};

class cIAttributeFFMaterial : public cIShaderController {
public:
    enum { kControllerID = 0x69ff7546 };  // guess
    virtual void Method16() = 0;  // guess
    virtual void Method17() = 0;  // guess
    virtual void Method18() = 0;  // guess
    virtual void Method19() = 0;  // guess
    virtual void Method20() = 0;  // guess
    virtual void Method21() = 0;  // guess
    virtual void Method22() = 0;  // guess
    virtual void Method23() = 0;  // guess
    virtual void Method24() = 0;  // guess
    virtual void Method25() = 0;  // guess
};

class cIAttributeFFScaleModelToViewTransform : public cIShaderController {
public:
    enum { kControllerID = 0x8b944240 };  // guess
    virtual void Method16() = 0;  // guess
};

class cIAttributeFFTextureMatrix : public cIShaderController {
public:
    enum { kControllerID = 0x8aa6d941 };  // guess
    virtual void Method16() = 0;  // guess
    virtual void Method17() = 0;  // guess
    virtual void Method18() = 0;  // guess
    virtual void Method19() = 0;  // guess
    virtual void Method20() = 0;  // guess
    virtual void Method21() = 0;  // guess
    virtual void Method22() = 0;  // guess
    virtual void Method23() = 0;  // guess
    virtual void Method24() = 0;  // guess
    virtual void Method25() = 0;  // guess
};

class cIFFApplyTransforms : public cIShaderController {
public:
    enum { kControllerID = 0xca0ca1d5 };  // guess
    virtual void Method16() = 0;  // guess
};

class cIFFDepthOffset : public cIShaderController {
public:
    enum { kControllerID = 0xad30a7b7 };  // guess
    virtual void Method16() = 0;  // guess
};

class cIShaderControllerNotify : public cIShaderController {
public:
    enum { kControllerID = 0x2c4cc947 };  // guess
    virtual void Method16() = 0;  // guess
};

class cIValidateRenderShaderContext : public cIShaderController {
public:
    enum { kControllerID = 0x2d2f66a9 };  // guess
    virtual void Method16() = 0;  // guess
    virtual void Method17() = 0;  // guess
    virtual void Method18() = 0;  // guess
    virtual void Method19() = 0;  // guess
    virtual void Method20() = 0;  // guess
    virtual void Method21() = 0;  // guess
};

class cIShader : public cIGZUnknown {};  // guess
class cIShaderPreRenderStrategy : public cIGZUnknown {};  // guess

template <class I>
class cShaderComponentT : public I {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 Release();

    cShaderComponentT();
    virtual ~cShaderComponentT();

    uint32 mRefCount;  // guess
    bool mShared;      // guess: the material system keeps it
};

template <class I>
class cShaderControllerT : public cShaderComponentT<I> {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool IsEquivalent(cIShaderController* other);
    virtual bool Initialize(uint32, uint32, uint32, uint32);  // guess
    virtual uint32 HashParameters() = 0;  // guess
    virtual bool HasSameParameters(cShaderControllerT* other) = 0;  // guess
    cShaderControllerT();
    virtual ~cShaderControllerT();

    uint32 mKind;  // guess
};

// Not matching yet
template <class I>
// Not matching yet
cShaderComponentT<I>::cShaderComponentT() {}

// Not matching yet
template <class I>
// Not matching yet
cShaderControllerT<I>::cShaderControllerT() {}

template <class I>
bool cShaderControllerT<I>::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case I::kControllerID:
            *out = this;
            return true;
        case cIShaderController::kIID:
            *out = this;
            this->AddRef();
            return true;
    }
    return cShaderComponentT<I>::QueryInterface(id, out);
}

template <class I>
uint32 cShaderComponentT<I>::Release() {
    mRefCount -= 1;
    if (mRefCount == 0) {
        if (mShared) GetMaterialSystem()->RemoveController(this);
        delete this;
        return 0;
    }
    return mRefCount;
}

// The kind also tells two controllers of one class with different parameters apart.
template <class I>
bool cShaderControllerT<I>::Initialize(uint32, uint32, uint32, uint32) {
    uint32 parameters = this->HashParameters();
    unsigned long long key = HashValue(static_cast<uint32>(I::kControllerID) - 1);
    key <<= 32;
    key |= HashValue(parameters);
    this->mKind = HashValue(key);
    return true;
}

template <class I>
bool cShaderControllerT<I>::IsEquivalent(cIShaderController* other) {
    cShaderControllerT* same;
    if (other->QueryInterface(I::kControllerID, reinterpret_cast<void**>(&same))) {
        if (same == this) return true;
        return this->mKind == other->GetKind() && this->HasSameParameters(same);
    }
    return false;
}

template bool cShaderControllerT<cIAttributeEdithShapeColor>::QueryInterface(uint32, void**);
template bool cShaderControllerT<nTSSG::cIApplyUserLightState>::QueryInterface(uint32, void**);
template bool cShaderControllerT<cIAnimColorScalarAlpha>::QueryInterface(uint32, void**);
template bool cShaderControllerT<cIAnimatedTextureMatrix>::QueryInterface(uint32, void**);
template bool cShaderControllerT<cIAnimatedTiledTexture>::QueryInterface(uint32, void**);
template bool cShaderControllerT<cIApplyFFLightStates>::QueryInterface(uint32, void**);
template bool cShaderControllerT<cIApplyForceDepthTestFailCondition>::QueryInterface(uint32, void**);
template bool cShaderControllerT<cIApplyNonStandardLightState>::QueryInterface(uint32, void**);
template bool cShaderControllerT<cIApplyRenderTarget>::QueryInterface(uint32, void**);
template bool cShaderControllerT<cIApplyShaderProgramConstants>::QueryInterface(uint32, void**);
template bool cShaderControllerT<cIApplyStencilStateForOverlappingReflections>::QueryInterface(uint32, void**);
template bool cShaderControllerT<cIAttributeFFMaterial>::QueryInterface(uint32, void**);
template bool cShaderControllerT<cIAttributeFFScaleModelToViewTransform>::QueryInterface(uint32, void**);
template bool cShaderControllerT<cIAttributeFFTextureMatrix>::QueryInterface(uint32, void**);
template bool cShaderControllerT<cIFFApplyTransforms>::QueryInterface(uint32, void**);
template bool cShaderControllerT<cIFFDepthOffset>::QueryInterface(uint32, void**);
template bool cShaderControllerT<cIValidateRenderShaderContext>::QueryInterface(uint32, void**);

template bool cShaderControllerT<cIAttributeEdithShapeColor>::IsEquivalent(cIShaderController*);
template bool cShaderControllerT<cIAnimColorScalarAlpha>::IsEquivalent(cIShaderController*);
template bool cShaderControllerT<cIAnimatedTextureMatrix>::IsEquivalent(cIShaderController*);
template bool cShaderControllerT<cIAnimatedTiledTexture>::IsEquivalent(cIShaderController*);
template bool cShaderControllerT<cIApplyColorScalarRadiance>::IsEquivalent(cIShaderController*);
template bool cShaderControllerT<cIApplyFFLightStates>::IsEquivalent(cIShaderController*);
template bool cShaderControllerT<cIApplyForceDepthTestFailCondition>::IsEquivalent(cIShaderController*);
template bool cShaderControllerT<cIApplyNonStandardLightState>::IsEquivalent(cIShaderController*);
template bool cShaderControllerT<cIApplyRenderTarget>::IsEquivalent(cIShaderController*);
template bool cShaderControllerT<cIApplyShaderProgramConstants>::IsEquivalent(cIShaderController*);
template bool cShaderControllerT<cIApplyStencilStateForOverlappingReflections>::IsEquivalent(cIShaderController*);
template bool cShaderControllerT<cIAttributeColorScalar>::IsEquivalent(cIShaderController*);
template bool cShaderControllerT<cIAttributeFFMaterial>::IsEquivalent(cIShaderController*);
template bool cShaderControllerT<cIAttributeFFScaleModelToViewTransform>::IsEquivalent(cIShaderController*);
template bool cShaderControllerT<cIAttributeFFTextureMatrix>::IsEquivalent(cIShaderController*);
template bool cShaderControllerT<cIFFApplyTransforms>::IsEquivalent(cIShaderController*);
template bool cShaderControllerT<cIFFDepthOffset>::IsEquivalent(cIShaderController*);
template bool cShaderControllerT<cIShaderControllerNotify>::IsEquivalent(cIShaderController*);
template bool cShaderControllerT<cIValidateRenderShaderContext>::IsEquivalent(cIShaderController*);

template bool cShaderControllerT<nTSSG::cIApplyUserLightState>::Initialize(uint32, uint32, uint32, uint32);
template bool cShaderControllerT<cIAnimColorScalarAlpha>::Initialize(uint32, uint32, uint32, uint32);
template bool cShaderControllerT<cIAnimatedTextureMatrix>::Initialize(uint32, uint32, uint32, uint32);
template bool cShaderControllerT<cIAnimatedTiledTexture>::Initialize(uint32, uint32, uint32, uint32);
template bool cShaderControllerT<cIApplyColorScalarRadiance>::Initialize(uint32, uint32, uint32, uint32);
template bool cShaderControllerT<cIApplyFFLightStates>::Initialize(uint32, uint32, uint32, uint32);
template bool cShaderControllerT<cIApplyForceDepthTestFailCondition>::Initialize(uint32, uint32, uint32, uint32);
template bool cShaderControllerT<cIApplyNonStandardLightState>::Initialize(uint32, uint32, uint32, uint32);
template bool cShaderControllerT<cIApplyRenderTarget>::Initialize(uint32, uint32, uint32, uint32);
template bool cShaderControllerT<cIApplyShaderProgramConstants>::Initialize(uint32, uint32, uint32, uint32);
template bool cShaderControllerT<cIApplyStencilStateForOverlappingReflections>::Initialize(uint32, uint32, uint32, uint32);
template bool cShaderControllerT<cIAttributeColorScalar>::Initialize(uint32, uint32, uint32, uint32);
template bool cShaderControllerT<cIAttributeFFMaterial>::Initialize(uint32, uint32, uint32, uint32);
template bool cShaderControllerT<cIAttributeFFScaleModelToViewTransform>::Initialize(uint32, uint32, uint32, uint32);
template bool cShaderControllerT<cIAttributeFFTextureMatrix>::Initialize(uint32, uint32, uint32, uint32);
template bool cShaderControllerT<cIFFApplyTransforms>::Initialize(uint32, uint32, uint32, uint32);
template bool cShaderControllerT<cIFFDepthOffset>::Initialize(uint32, uint32, uint32, uint32);
template bool cShaderControllerT<cIShaderControllerNotify>::Initialize(uint32, uint32, uint32, uint32);
template bool cShaderControllerT<cIValidateRenderShaderContext>::Initialize(uint32, uint32, uint32, uint32);

template uint32 cShaderComponentT<cIAnimatedTextureMatrix>::Release();
template uint32 cShaderComponentT<cIAnimatedTiledTexture>::Release();
template uint32 cShaderComponentT<cIApplyForceDepthTestFailCondition>::Release();
template uint32 cShaderComponentT<cIApplyShaderProgramConstants>::Release();
template uint32 cShaderComponentT<cIAttributeColorScalar>::Release();
template uint32 cShaderComponentT<cIAttributeFFMaterial>::Release();
template uint32 cShaderComponentT<cIValidateRenderShaderContext>::Release();

template cShaderControllerT<cIAttributeEdithShapeColor>::cShaderControllerT();
template cShaderControllerT<nTSSG::cIApplyUserLightState>::cShaderControllerT();
template cShaderControllerT<cIAnimColorScalarAlpha>::cShaderControllerT();
template cShaderControllerT<cIAnimatedTextureMatrix>::cShaderControllerT();
template cShaderControllerT<cIAnimatedTiledTexture>::cShaderControllerT();
template cShaderControllerT<cIApplyColorScalarRadiance>::cShaderControllerT();
template cShaderControllerT<cIApplyFFLightStates>::cShaderControllerT();
template cShaderControllerT<cIApplyForceDepthTestFailCondition>::cShaderControllerT();
template cShaderControllerT<cIApplyNonStandardLightState>::cShaderControllerT();
template cShaderControllerT<cIApplyRenderTarget>::cShaderControllerT();
template cShaderControllerT<cIApplyShaderProgramConstants>::cShaderControllerT();
template cShaderControllerT<cIApplyStencilStateForOverlappingReflections>::cShaderControllerT();
template cShaderControllerT<cIAttributeColorScalar>::cShaderControllerT();
template cShaderControllerT<cIAttributeFFMaterial>::cShaderControllerT();
template cShaderControllerT<cIAttributeFFScaleModelToViewTransform>::cShaderControllerT();
template cShaderControllerT<cIAttributeFFTextureMatrix>::cShaderControllerT();
template cShaderControllerT<cIFFApplyTransforms>::cShaderControllerT();
template cShaderControllerT<cIFFDepthOffset>::cShaderControllerT();
template cShaderControllerT<cIShaderControllerNotify>::cShaderControllerT();
template cShaderControllerT<cIValidateRenderShaderContext>::cShaderControllerT();
template cShaderComponentT<cIAttributeEdithShapeColor>::cShaderComponentT();
template cShaderComponentT<nTSSG::cIApplyUserLightState>::cShaderComponentT();
template cShaderComponentT<cIShader>::cShaderComponentT();
template cShaderComponentT<cIShaderPreRenderStrategy>::cShaderComponentT();
template cShaderComponentT<cIAnimColorScalarAlpha>::cShaderComponentT();
template cShaderComponentT<cIAnimatedTextureMatrix>::cShaderComponentT();
template cShaderComponentT<cIAnimatedTiledTexture>::cShaderComponentT();
template cShaderComponentT<cIApplyColorScalarRadiance>::cShaderComponentT();
template cShaderComponentT<cIApplyFFLightStates>::cShaderComponentT();
template cShaderComponentT<cIApplyForceDepthTestFailCondition>::cShaderComponentT();
template cShaderComponentT<cIApplyNonStandardLightState>::cShaderComponentT();
template cShaderComponentT<cIApplyRenderTarget>::cShaderComponentT();
template cShaderComponentT<cIApplyShaderProgramConstants>::cShaderComponentT();
template cShaderComponentT<cIApplyStencilStateForOverlappingReflections>::cShaderComponentT();
template cShaderComponentT<cIAttributeColorScalar>::cShaderComponentT();
template cShaderComponentT<cIAttributeFFMaterial>::cShaderComponentT();
template cShaderComponentT<cIAttributeFFScaleModelToViewTransform>::cShaderComponentT();
template cShaderComponentT<cIAttributeFFTextureMatrix>::cShaderComponentT();
template cShaderComponentT<cIFFApplyTransforms>::cShaderComponentT();
template cShaderComponentT<cIFFDepthOffset>::cShaderComponentT();
template cShaderComponentT<cIShaderControllerNotify>::cShaderComponentT();
template cShaderComponentT<cIValidateRenderShaderContext>::cShaderComponentT();

}  // namespace nGZSceneGraph
