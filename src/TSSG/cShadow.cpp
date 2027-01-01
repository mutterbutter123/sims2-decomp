// nTSSG::cShadow: the shadow an object casts on the scene.
#include "cSceneClassBases.h"
#include "cRZAutoRefCountAssign.h"

struct cVector3 {  // guess
    cVector3() {}
    cVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    float x, y, z;
    cVector3 operator-() const {
        cVector3 result;
        result.x = -x;
        result.y = -y;
        result.z = -z;
        return result;
    }
};

class cIShadowedObject : public virtual cIEdithObjectAggregate {  // guess: what the shadow is cast by
public:
    virtual void Object00();  // guess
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

class cIShadowProjector : public cIGZUnknown {  // guess
public:
    virtual void SetEnabled(bool enabled);  // guess
};

class cIShadowGroup : public cIGZUnknown {  // guess
public:
    virtual void Group03(); virtual void Group04(); virtual void Group05();
    virtual void Add(cIShadowProjector* projector);  // guess
    virtual void Group07(); virtual void Group08();
    virtual void Remove(cIShadowProjector* projector);  // guess
};

class cTSViewManager {  // guess
public:
    virtual void Manager00(); virtual void Manager01(); virtual void Manager02(); virtual void Manager03();
    virtual void Manager04(); virtual void Manager05(); virtual void Manager06(); virtual void Manager07();
    virtual void Manager08(); virtual void Manager09(); virtual void Manager10(); virtual void Manager11();
    virtual void Manager12(); virtual void Manager13(); virtual void Manager14(); virtual void Manager15();
    virtual void Manager16();
    virtual cIChildNode* GetRootNode();  // guess
};
cTSViewManager* GetViewManager();  // guess

class cIShadowCamera {  // guess
public:
    virtual void Camera00(); virtual void Camera01(); virtual void Camera02(); virtual void Camera03();
    virtual void Camera04(); virtual void Camera05(); virtual void Camera06(); virtual void Camera07();
    virtual void Camera08(); virtual void Camera09(); virtual void Camera10(); virtual void Camera11();
    virtual void Camera12(); virtual void Camera13(); virtual void Camera14(); virtual void Camera15();
    virtual void Camera16(); virtual void Camera17(); virtual void Camera18(); virtual void Camera19();
    virtual void Camera20(); virtual void Camera21(); virtual void Camera22(); virtual void Camera23();
    virtual void Camera24(); virtual void Camera25(); virtual void Camera26(); virtual void Camera27();
    virtual void Camera28(); virtual void Camera29();
    virtual cVector3 GetDirection();  // guess
};

class cIShadowLevel {  // guess
public:
    virtual void Level00(); virtual void Level01(); virtual void Level02(); virtual void Level03();
    virtual void Level04(); virtual void Level05(); virtual void Level06(); virtual void Level07();
    virtual void Level08(); virtual void Level09(); virtual void Level10(); virtual void Level11();
    virtual void Level12(); virtual void Level13(); virtual void Level14(); virtual void Level15();
    virtual void Level16(); virtual void Level17(); virtual void Level18(); virtual void Level19();
    virtual void Level20(); virtual void Level21(); virtual void Level22(); virtual void Level23();
    virtual void Level24();
    virtual cIShadowGroup* GetGroup();  // guess
};

class cIShadowTerrain {  // guess
public:
    virtual void Terrain00(); virtual void Terrain01(); virtual void Terrain02(); virtual void Terrain03();
    virtual void Terrain04(); virtual void Terrain05(); virtual void Terrain06(); virtual void Terrain07();
    virtual void Terrain08(); virtual void Terrain09(); virtual void Terrain10(); virtual void Terrain11();
    virtual void Terrain12(); virtual void Terrain13(); virtual void Terrain14(); virtual void Terrain15();
    virtual void Terrain16(); virtual void Terrain17(); virtual void Terrain18();
    virtual cIShadowLevel* GetLevel(int level);  // guess
};

class cIShadowIds {  // guess
public:
    virtual void Ids00(); virtual void Ids01(); virtual void Ids02(); virtual void Ids03();
    virtual void Ids04(); virtual void Ids05(); virtual void Ids06(); virtual void Ids07();
    virtual void Ids08(); virtual void Ids09(); virtual void Ids10(); virtual void Ids11();
    virtual uint32* GetChangeId();  // guess
};

class cITSGraphics {  // guess
public:
    virtual void Graphics00(); virtual void Graphics01(); virtual void Graphics02(); virtual void Graphics03();
    virtual void Graphics04(); virtual void Graphics05(); virtual void Graphics06(); virtual void Graphics07();
    virtual void Graphics08(); virtual void Graphics09(); virtual void Graphics10(); virtual void Graphics11();
    virtual void Graphics12(); virtual void Graphics13(); virtual void Graphics14(); virtual void Graphics15();
    virtual void Graphics16(); virtual void Graphics17(); virtual void Graphics18(); virtual void Graphics19();
    virtual void Graphics20(); virtual void Graphics21(); virtual void Graphics22(); virtual void Graphics23();
    virtual void Graphics24(); virtual void Graphics25(); virtual void Graphics26(); virtual void Graphics27();
    virtual void Graphics28(); virtual void Graphics29(); virtual void Graphics30(); virtual void Graphics31();
    virtual void Graphics32(); virtual void Graphics33(); virtual void Graphics34(); virtual void Graphics35();
    virtual void Graphics36(); virtual void Graphics37();
    virtual cIShadowTerrain* GetTerrain();  // guess
    virtual void Graphics39(); virtual void Graphics40(); virtual void Graphics41(); virtual void Graphics42();
    virtual void Graphics43(); virtual void Graphics44();
    virtual cIShadowGroup* GetGroundGroup(bool lowered);  // guess
    virtual void Graphics46(); virtual void Graphics47(); virtual void Graphics48();
    virtual cIShadowCamera* GetCamera();  // guess
    virtual cIShadowIds* GetIds();        // guess
};
cITSGraphics* GetGraphics();

struct cShadowSubset {  // guess: one subset of the shadow caster with its text and bound material
    void* mVtable;       // 0x00 guess
    union {              // 0x04 guess: the subset text, old MSVC std::string layout
        char* mText;     // heap-allocated text when mTextSize >= 16
        char mTextBuf[16];  // inline text buffer
    };
    uint32 mTextSize;    // 0x14 guess: length of the text, 0 while unbound
    uint32 mTextCapacity; // 0x18 guess: capacity of the text buffer
    uint32 mUnknown1c;   // 0x1c guess
};

namespace nTSSG {

class cShadow : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();                          // guess
    virtual bool Shutdown();                      // guess
    virtual void SetObject(cIShadowedObject* object);     // guess
    virtual void Slot06(); virtual void Slot07();
    virtual void Suspend();                       // guess
    virtual void Slot09();
    virtual void Show();                          // guess
    virtual void Hide();                          // guess
    virtual void Slot12();
    virtual void Refresh();                       // guess
    virtual void Slot14();
    virtual void UpdateSettings();                // guess
    virtual void RestoreMaterials();              // guess
    virtual void Slot17(); virtual void Slot18(); virtual void Slot19(); virtual void Slot20();
    virtual void Slot21(); virtual void Slot22();
    virtual ~cShadow();
    cShadow();
    static cShadow* Create();  // guess

    void ReleaseResources();                          // guess
    void UnbindMaterials();                           // guess
    void BindMaterial(int index, bool a, bool b);     // guess
    void BindMaterials();                             // guess
    void SetMode(bool force);                         // guess
    void UpdateLevel();                               // guess
    void UpdateVisibility();                          // guess
    void UpdateTransform();                           // guess
    void UpdateGrid();                                // guess

    uint32 mRefCount;                            // 0x04 guess
    bool mInitialized;                           // 0x08 guess
    bool mBound;                                 // 0x09 guess: materials are bound
    bool mActive;                                // 0x0a guess
    bool mShown;                                 // 0x0b guess
    bool mReady;                                 // 0x0c guess
    uint32 mChangeId;                            // 0x10 guess
    uint32 mUnknown14[2];                        // guess
    int mMode;                                   // 0x1c guess
    cRZAutoRefCount<cIShadowedObject> mObject;           // 0x20 guess
    cIChildNode* mNode;                         // 0x24 guess
    uint32 mUnknown28[3];                        // guess
    cVector3 mLightDirection;                    // 0x34 guess
    uint32 mUnknown40;                           // guess
    cRZAutoRefCount<cIShadowGroup> mGroup;       // 0x44 guess
    cIShadowProjector* mProjector;               // 0x48 guess
    cIShadowProjector* mSecondProjector;         // 0x4c guess
    int mLevel;                                  // 0x50 guess
    uint32 mUnknown54[4];                        // guess
    cShadowSubset mSubsets[6];                   // 0x64 guess
    uint32 mUnknown124[9];                       // 0x124 guess
    int mGroundLevel;                            // 0x148 guess
    uint32 mUnknown14c;                          // 0x14c guess
};

// Not matching yet
cShadow::~cShadow() {}

bool cShadow::Init() {
    if (!mInitialized) {
        mInitialized = true;
        mShown = false;
        mReady = false;
        mActive = false;
        mLightDirection = -GetGraphics()->GetCamera()->GetDirection();
        mChangeId = *GetGraphics()->GetIds()->GetChangeId();
        return true;
    }
    return false;
}

bool cShadow::Shutdown() {
    if (mInitialized) {
        mInitialized = false;
        ReleaseResources();
        UnbindMaterials();
        mObject = 0;
        return true;
    }
    return false;
}

void cShadow::SetObject(cIShadowedObject* object) {
    mObject = object;
    BindMaterials();
    UpdateSettings();
    UpdateLevel();
    UpdateVisibility();
    UpdateTransform();
}

void cShadow::Suspend() {
    Hide();
    if (mActive && mMode == 2) {
        ReleaseResources();
    }
    UnbindMaterials();
}

void cShadow::Show() {
    if (!mShown) {
        mShown = true;
        if (mNode && !mNode->GetParent()) GetViewManager()->GetRootNode()->AddChild(mNode);
        UpdateVisibility();
    }
}

void cShadow::Hide() {
    if (mShown) {
        mShown = false;
        if (mNode && mNode->GetParent()) mNode->GetParent()->RemoveChild(mNode);
        if (mProjector) mProjector->SetEnabled(false);
        if (mSecondProjector) mSecondProjector->SetEnabled(false);
    }
}

void cShadow::Refresh() {
    if (mObject && mShown && mReady) {
        SetMode(true);
        UpdateLevel();
        UpdateVisibility();
        UpdateTransform();
        UpdateGrid();
        UpdateSettings();
        if (mGroup && mProjector && mLevel != mGroundLevel) {
            mLevel = mGroundLevel;
            mGroup->Remove(mProjector);
            cIShadowGroup* group;
            if (mLevel == 0) {
                if (mMode == 2) group = GetGraphics()->GetGroundGroup(true);
                else group = GetGraphics()->GetGroundGroup(false);
            } else {
                group = GetGraphics()->GetTerrain()->GetLevel(mLevel)->GetGroup();
            }
            mGroup = group;
            mGroup->Add(mProjector);
        }
    }
}

void cShadow::RestoreMaterials() {
    for (int i = 0; i < 6; i++) {
        if (mSubsets[i].mTextSize) BindMaterial(i, true, false);
    }
}

void cShadow::UnbindMaterials() {
    if (mBound) {
        int i = 0;
        char* p = (char*)mSubsets + 0x18;  // anchor the loop pointer at the first subset's capacity field
        do {
            uint32* textSize = (uint32*)(p - 4);
            uint32* textCapacity = (uint32*)p;
            char** textBuf = (char**)(p - 0x14);
            if (*textSize) {
                BindMaterial(i, true, false);
                *textSize = 0;
                char* text = (char*)textBuf;
                if (*textCapacity > 15) text = *textBuf;
                text[0] = 0;
            }
            i++;
            p += 0x20;
        } while (i < 6);
        mBound = false;
    }
}

}  // namespace nTSSG
