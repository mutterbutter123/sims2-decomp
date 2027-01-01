// nTSSG::cNHoodOccupantManager: the props of the neighborhood around the lot.
#include "cRZAutoRefCountAssign.h"
#include "cIGZMessage2.h"

class cRZUnknown : public cIGZUnknown {
public:
    cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    int mUnknown04;
};

class cTSMessageRegistration {  // guess
public:
    cTSMessageRegistration();  // guess
    ~cTSMessageRegistration();
    void Register(cIGZMessageTarget2* target, int flags);    // guess
    void Unregister(cIGZMessageTarget2* target, int flags);  // guess

    uint32 mData[2];  // guess
};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool GetService(uint32 service, uint32 interfaceId, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

struct cServiceRef {  // guess
    void Release();

    void* mPtr;
};

class cIPropService {  // guess
public:
    virtual void Props00(); virtual void Props01(); virtual void Props02(); virtual void Props03();
    virtual void Props04(); virtual void Props05();
    virtual void Unbind(cIGZMessageTarget2* target);  // guess
};

struct cPropServiceRef : public cServiceRef {  // guess
    cPropServiceRef() {
        mPtr = 0;
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(0x0ac1887e, 0x6bb22f38, &mPtr);
    }
    ~cPropServiceRef();
    cIPropService* operator->() const { return (cIPropService*)mPtr; }
};

class cIChildNode : public cIGZUnknown {  // guess
public:
    virtual void Node03(); virtual void Node04(); virtual void Node05(); virtual void Node06();
    virtual void Node07(); virtual void Node08(); virtual void Node09(); virtual void Node10();
    virtual void Node11(); virtual void Node12(); virtual void Node13(); virtual void Node14();
    virtual void Node15(); virtual void Node16(); virtual void Node17(); virtual void Node18();
    virtual void Node19(); virtual void Node20(); virtual void Node21(); virtual void Node22();
    virtual void Node23(); virtual void Node24(); virtual void Node25(); virtual void Node26();
    virtual void Node27(); virtual void Node28(); virtual void Node29(); virtual void Node30();
    virtual void Node31(); virtual void Node32(); virtual void Node33();
    virtual cIChildNode* GetParent();  // guess
    virtual void Node35(); virtual void Node36(); virtual void Node37(); virtual void Node38();
    virtual void Node39(); virtual void Node40(); virtual void Node41(); virtual void Node42();
    virtual void Node43(); virtual void Node44();
    virtual void AddChild(cIChildNode* node);     // guess
    virtual void RemoveChild(cIChildNode* node);  // guess
};

namespace nTSSG {

class cINHoodOccupantManager : public cIGZUnknown {  // guess
public:
    virtual bool Init();      // guess
    virtual bool Shutdown();  // guess
    virtual void Slot05();
    virtual void SetLayerVisible(int layer, bool visible);  // guess
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void Update();  // guess
    virtual void SetNeighborhood(cIGZUnknown* neighborhood);  // guess
};

class cNHoodOccupantManager : public cRZUnknown, public cINHoodOccupantManager, public cIGZMessageTarget2 {
public:
    cNHoodOccupantManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cNHoodOccupantManager();
    virtual bool Shutdown();
    virtual void SetLayerVisible(int layer, bool visible);
    virtual bool DoMessage(cIGZMessage2* message);
    static cINHoodOccupantManager* Create();  // guess: name

    void ReleaseOccupants();  // guess

    uint32 mUnknown10[5];                        // guess
    bool mInitialized;                           // 0x24 guess
    uint32 mUnknown28[2];                        // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown30;     // guess
    cTSMessageRegistration mRegistration;        // 0x34 guess
    uint32 mUnknown3c[8];                        // guess
    bool mVisible[8];                            // 0x5c guess
    cIChildNode* mLayers[4];                     // 0x64 guess
    cIChildNode* mRoot;                          // 0x74 guess
    cRZAutoRefCount<cIGZUnknown> mUnknown78;     // guess
    uint32 mUnknown7c[19];                       // guess
    bool mUnknownC8;                             // guess
    bool mLoaded;                                // 0xc9 guess
    uint32 mUnknownCc;                           // guess
    bool mDirty;                                 // 0xd0 guess
    bool mHasExpansion;                          // 0xd1 guess
};

// Not matching yet
cNHoodOccupantManager::~cNHoodOccupantManager() {}

bool cNHoodOccupantManager::Shutdown() {
    if (mInitialized) {
        mRegistration.Unregister(this, 0);
        cPropServiceRef props;
        props->Unbind(this);
        ReleaseOccupants();
        mUnknown78 = 0;
        mUnknown30 = 0;
        mInitialized = false;
    }
    return true;
}

void cNHoodOccupantManager::SetLayerVisible(int layer, bool visible) {
    if (mVisible[layer] != visible) {
        mVisible[layer] = visible;
        if (mLayers[layer]) {
            if (visible) mRoot->AddChild(mLayers[layer]);
            else mRoot->RemoveChild(mLayers[layer]);
        }
    }
}

}  // namespace nTSSG
