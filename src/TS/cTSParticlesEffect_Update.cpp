// cTSParticlesEffect::UpdateDescriptionForExistingParticles.
//
// This function lives in its own source file because the game's
// cTSParticlesEffect::SwitchDescription (in cTSParticlesEffect.cpp) calls it
// out-of-line at a0bc1160. Defining it in the same translation unit lets the
// compiler inline it into SwitchDescription, which no longer matches the game.
// The class declaration below is copied from cTSParticlesEffect.cpp so the
// member offsets stay identical.
#include <list>

#include "IGZUnknown.h"

// guess: interface, member and method names here are inferred from behaviour and from the Mac version.

struct cVector3 {  // guess
    float x, y, z;
};

class cITSObject;
class cITSPerson : public cIGZUnknown {  // guess
public:
    virtual void Person03();
    virtual void Person04();
    virtual void Person05();
    virtual void Person06();
    virtual void Person07();
    virtual void Person08();
    virtual void Person09();
    virtual void Person10();
    virtual bool RegisterAttachment(class cITSAttachments* attachments, int flags);  // guess
};

template <class T>
class cWinPtr {
public:
    cWinPtr(const cWinPtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

cWinPtr<cITSPerson> QueryPerson(cITSObject* object, uint32 id, int flags);

// Pointer that owns a reference.
template <class T>
class cAutoRef {  // guess
public:
    ~cAutoRef() {
        if (mPtr) mPtr->Release();
    }
    void Reset() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cITSEffectsScene;

class cIViewerRefNode : public cIGZUnknown {  // guess: the node that draws the particles
public:
    virtual void Node03();
    virtual void Node04();
    virtual void Node05();
    virtual void Node06();
    virtual void Node07();
    virtual void Node08();
    virtual void Node09();
    virtual void Node10();
    virtual void Node11();
    virtual void Node12();
    virtual void Node13();
    virtual void Node14();
    virtual void Node15();
    virtual void Node16();
    virtual void Node17();
    virtual void Node18();
    virtual void Node19();
    virtual void Node20();
    virtual void Node21();
    virtual void Node22();
    virtual void Node23();
    virtual void Node24();
    virtual void Node25();
    virtual void Node26();
    virtual void Node27();
    virtual void Node28();
    virtual void Node29();
    virtual void Node30();
    virtual void Node31();
    virtual void Node32();
    virtual void Node33();
    virtual cITSEffectsScene* GetScene();  // guess

    void SetDescription(struct cTSParticlesDescription* description);  // guess
    void SetEmitter(struct cTSParticlesDescription* description);     // guess
};

class cITSEffectsScene : public cIGZUnknown {  // guess
public:
    virtual void Scene03();
    virtual void Scene04();
    virtual void Scene05();
    virtual void Scene06();
    virtual void Scene07();
    virtual void Scene08();
    virtual void Scene09();
    virtual void Scene10();
    virtual void Scene11();
    virtual void Scene12();
    virtual void Scene13();
    virtual void Scene14();
    virtual void Scene15();
    virtual void Scene16();
    virtual void Scene17();
    virtual void Scene18();
    virtual void Scene19();
    virtual void Scene20();
    virtual void Scene21();
    virtual void Scene22();
    virtual void Scene23();
    virtual void Scene24();
    virtual void Scene25();
    virtual void Scene26();
    virtual void Scene27();
    virtual void Scene28();
    virtual void Scene29();
    virtual void Scene30();
    virtual void Scene31();
    virtual void Scene32();
    virtual void Scene33();
    virtual void Scene34();
    virtual void Scene35();
    virtual void Scene36();
    virtual void Scene37();
    virtual void Scene38();
    virtual void Scene39();
    virtual void Scene40();
    virtual void Scene41();
    virtual void Scene42();
    virtual void Scene43();
    virtual void Scene44();
    virtual void AddNode(cIViewerRefNode* node);     // guess
    virtual void RemoveNode(cIViewerRefNode* node);  // guess
};

class cITSAttachments {  // guess
public:
    virtual void Attach00();
    virtual void Attach01();
    virtual void Attach02();
    virtual void Attach03();
    virtual void Attach04();
    virtual void Attach05();
    virtual void Attach06();
    virtual void Attach07();
    virtual void Attach08();
    virtual void Attach09();
    virtual void Attach10();
    virtual void Attach11();
    virtual void Attach12();
    virtual void Attach13();
    virtual void Attach14();
    virtual void Attach15();
    virtual void Add(cITSPerson* person);  // guess
};

struct cTSParticlesDescription {};  // guess

class cITSComponentDescription {  // guess
public:
    virtual void Description0();
    virtual void Description1();
    virtual void Description2();
    virtual cTSParticlesDescription* GetData();  // guess
};

// Objects that follow the particles.
class cTSAttachments : public cITSAttachments {  // guess
public:
    virtual void Add(cITSPerson* person);
};

class cITSEffectsManager;
class cTSEffectStats;
class cTSEffectsTransform;
class cTSParticlesEffect;
class cTSParticle;  // guess: one live particle

class cITSComponentEffect {
public:
    virtual void Init(cITSEffectsManager* manager) = 0;
    virtual void Shutdown() = 0;
    virtual void Start(int transition) = 0;
    virtual void Stop(int transition) = 0;
    virtual bool IsStarted() = 0;  // guess
    virtual void Update(float time, cTSEffectStats& stats) = 0;
    virtual void SetTransforms(const cTSEffectsTransform& source, const cTSEffectsTransform& effect) = 0;
    virtual bool SetFloatParams(int type, const float* data, int count) = 0;
    virtual bool SetUnknownParam(int type, cIGZUnknown* param) = 0;
    virtual void SetIsVisible(bool visible) = 0;  // guess
    virtual void SetChainEffect(cITSComponentEffect* effect) = 0;
    virtual void SwitchDescription(cITSComponentDescription* description) = 0;
    virtual uint32 AddRef() = 0;
    virtual uint32 Release() = 0;
};

class cRZRefCount {
public:
    virtual ~cRZRefCount() {}

    int mRefCount;
};

class cTSEffectBase : public cITSComponentEffect, public cRZRefCount {
};

class cTSParticlesEffect : public cTSEffectBase {
public:
    cTSParticlesEffect();  // guess
    virtual void Shutdown();
    virtual void Stop(int transition);
    virtual bool SetUnknownParam(int type, cIGZUnknown* param);
    virtual void SetIsVisible(bool visible);
    virtual void SetChainEffect(cITSComponentEffect* effect);
    virtual void SwitchDescription(cITSComponentDescription* description);

    void RemoveAllParticles();
    void InitFromDescription();
    void UpdateDescriptionForExistingParticles();
    void UpdateParticleDescription(cTSParticle* particle);  // guess
    void OnChainChanged();  // guess

    bool mbInitialized;  // c, guess
    bool mbStarted;      // d, guess
    bool mbStopping;     // e, guess
    bool mbVisible;      // f, guess
    int mTransition;     // 10, guess
    std::list<cTSParticle*> mParticles;  // 14, guess
    int mUnknown1c;
    cTSParticlesDescription* mDescription;  // 20, guess
    cAutoRef<cIGZUnknown> mUnknown24;
    cAutoRef<cITSEffectsScene> mScene;  // guess
    cAutoRef<cIGZUnknown> mUnknown2c;
    char mUnknown30[0xc0];
    cVector3 mPosition;  // f0, guess
    char mUnknownfc[0x38];
    cVector3 mLastPosition;  // 134, guess
    char mUnknown140[0x58];
    cAutoRef<cIGZUnknown> mUnknown198;
    char mUnknown19c[0x24];
    cAutoRef<cIViewerRefNode> mNode;  // 1c0, guess
    cTSAttachments mAttachments;  // 1c4, guess
    char mUnknown1c8[0x3c];
    cAutoRef<cITSComponentEffect> mChain;  // 204, guess
};

void cTSParticlesEffect::UpdateDescriptionForExistingParticles() {
    for (std::list<cTSParticle*>::iterator it = mParticles.begin(); it != mParticles.end(); ++it) {
        UpdateParticleDescription(*it);
    }
}
