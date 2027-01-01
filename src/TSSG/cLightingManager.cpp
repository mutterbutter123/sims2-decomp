// nTSSG::cLightingManager: the ambient and directional light sets of the lot and the neighbourhood.
#include <string.h>
#include <algorithm>
#include <string>
#include <vector>
#include "cRZAutoRefCountAssign.h"
#include "cIGZMessage2.h"
#include "cVector3.h"

class cIExtensionHandler;

class cIExtensionBase {  // guess
public:
    virtual void Base00(); virtual void Base01(); virtual void Base02(); virtual void Base03();
    virtual void Base04(); virtual void Base05(); virtual void Base06(); virtual void Base07();
    virtual void Base08(); virtual void Base09(); virtual void Base10(); virtual void Base11();
    virtual void Base12(); virtual void Base13(); virtual void Base14(); virtual void Base15();
    virtual void Base16(); virtual void Base17();
    virtual cIExtensionHandler* GetHandler();  // guess
};

class cIExtensionHandler {  // guess
public:
    virtual void Handler00(); virtual void Handler01(); virtual void Handler02(); virtual void Handler03();
    virtual void Handler04(); virtual void Handler05(); virtual void Handler06(); virtual void Handler07();
    virtual void Handler08(); virtual void Handler09(); virtual void Handler10(); virtual void Handler11();
    virtual void Handler12(); virtual void Handler13(); virtual void Handler14(); virtual void Handler15();
    virtual void Handler16(); virtual void Handler17(); virtual void Handler18(); virtual void Handler19();
    virtual void Handler20(); virtual void Handler21(); virtual void Handler22();
    virtual void Reset(cIExtensionBase* extension);  // guess
};

class cIObjectLighting : public virtual cIExtensionBase {  // guess
public:
    virtual void Lighting00();
    virtual void Lighting01();
    virtual void Lighting02();
    virtual void SetFloat(const char* name, float value);  // guess
};

class cILightingObject {  // guess
public:
    virtual void Object000(); virtual void Object001(); virtual void Object002(); virtual void Object003();
    virtual void Object004(); virtual void Object005(); virtual void Object006(); virtual void Object007();
    virtual void Object008(); virtual void Object009(); virtual void Object010(); virtual void Object011();
    virtual void Object012(); virtual void Object013(); virtual void Object014(); virtual void Object015();
    virtual void Object016(); virtual void Object017(); virtual void Object018(); virtual void Object019();
    virtual void Object020(); virtual void Object021(); virtual void Object022(); virtual void Object023();
    virtual void Object024(); virtual void Object025(); virtual void Object026(); virtual void Object027();
    virtual void Object028(); virtual void Object029(); virtual void Object030(); virtual void Object031();
    virtual void Object032(); virtual void Object033(); virtual void Object034(); virtual void Object035();
    virtual void Object036(); virtual void Object037(); virtual void Object038(); virtual void Object039();
    virtual void Object040(); virtual void Object041(); virtual void Object042(); virtual void Object043();
    virtual void Object044(); virtual void Object045(); virtual void Object046(); virtual void Object047();
    virtual void Object048(); virtual void Object049(); virtual void Object050(); virtual void Object051();
    virtual void Object052(); virtual void Object053(); virtual void Object054(); virtual void Object055();
    virtual void Object056(); virtual void Object057(); virtual void Object058(); virtual void Object059();
    virtual void Object060(); virtual void Object061(); virtual void Object062(); virtual void Object063();
    virtual void Object064(); virtual void Object065(); virtual void Object066(); virtual void Object067();
    virtual void Object068(); virtual void Object069(); virtual void Object070(); virtual void Object071();
    virtual void Object072(); virtual void Object073(); virtual void Object074(); virtual void Object075();
    virtual void Object076(); virtual void Object077(); virtual void Object078(); virtual void Object079();
    virtual void Object080(); virtual void Object081(); virtual void Object082(); virtual void Object083();
    virtual void Object084(); virtual void Object085(); virtual void Object086(); virtual void Object087();
    virtual void Object088(); virtual void Object089(); virtual void Object090(); virtual void Object091();
    virtual void Object092(); virtual void Object093(); virtual void Object094(); virtual void Object095();
    virtual void Object096(); virtual void Object097(); virtual void Object098(); virtual void Object099();
    virtual void Object100(); virtual void Object101(); virtual void Object102(); virtual void Object103();
    virtual void Object104(); virtual void Object105(); virtual void Object106(); virtual void Object107();
    virtual void Object108(); virtual void Object109(); virtual void Object110(); virtual void Object111();
    virtual void Object112(); virtual void Object113(); virtual void Object114(); virtual void Object115();
    virtual void Object116(); virtual void Object117(); virtual void Object118(); virtual void Object119();
    virtual void Object120(); virtual void Object121(); virtual void Object122(); virtual void Object123();
    virtual void Object124(); virtual void Object125(); virtual void Object126(); virtual void Object127();
    virtual void Object128(); virtual void Object129(); virtual void Object130(); virtual void Object131();
    virtual void Object132(); virtual void Object133();
    virtual bool IsLit();  // guess
};

class cILightingMaterial {  // guess
public:
    virtual void Material00(); virtual void Material01(); virtual void Material02(); virtual void Material03();
    virtual void Material04();
    virtual uint32 GetKind();  // guess
};

cIObjectLighting* FindObjectLighting(cILightingObject* object, const char* name, bool create);  // guess

class cITSLotValue : public cIGZUnknown {  // guess
public:
    virtual void Lot03(); virtual void Lot04(); virtual void Lot05(); virtual void Lot06();
    virtual void Lot07(); virtual void Lot08(); virtual void Lot09(); virtual void Lot10();
    virtual void Lot11(); virtual void Lot12(); virtual void Lot13(); virtual void Lot14();
    virtual void Lot15(); virtual void Lot16(); virtual void Lot17(); virtual void Lot18();
    virtual void Lot19(); virtual void Lot20(); virtual void Lot21(); virtual void Lot22();
    virtual void Lot23(); virtual void Lot24(); virtual void Lot25(); virtual void Lot26();
    virtual void Lot27(); virtual void Lot28(); virtual void Lot29(); virtual void Lot30();
    virtual void Lot31(); virtual void Lot32(); virtual void Lot33(); virtual void Lot34();
    virtual void Lot35(); virtual void Lot36(); virtual void Lot37(); virtual void Lot38();
    virtual void Lot39(); virtual void Lot40(); virtual void Lot41(); virtual void Lot42();
    virtual void Lot43(); virtual void Lot44(); virtual void Lot45(); virtual void Lot46();
    virtual void Lot47(); virtual void Lot48(); virtual void Lot49(); virtual void Lot50();
    virtual void Lot51(); virtual void Lot52(); virtual void Lot53(); virtual void Lot54();
    virtual uint32 GetValue() const;
    virtual void SetValue(uint32 value);
};

class cITSGlobals : public cIGZUnknown {  // guess
public:
    virtual void Globals03(); virtual void Globals04(); virtual void Globals05(); virtual void Globals06();
    virtual void Globals07(); virtual void Globals08();
    virtual cITSLotValue* GetLotValue();
    virtual cITSLotValue* GetLotValueAlt();
};
cITSGlobals* GetTSGlobals();

class cILightSetSource : public cIGZUnknown {  // guess
public:
    virtual void Source03(); virtual void Source04(); virtual void Source05(); virtual void Source06();
    virtual void Source07(); virtual void Source08(); virtual void Source09(); virtual void Source10();
    virtual void Source11(); virtual void Source12(); virtual void Source13(); virtual void Source14();
    virtual void Source15();
    virtual cVector3 GetColor(uint32 key);  // guess
};

class cILightingTimer : public cIGZUnknown {  // guess
public:
    virtual void Timer03(); virtual void Timer04(); virtual void Timer05();
    virtual void Stop();  // guess
};

class cILightingListener : public cIGZUnknown {  // guess
public:
    virtual void Listener03(); virtual void Listener04(); virtual void Listener05(); virtual void Listener06();
    virtual void Listener07();
    virtual void SetEnabled(bool enabled);  // guess
};

class cILightingNode {  // guess
public:
    virtual uint32 AddRef();
    virtual uint32 Release();
};

namespace nTSSG {

class cSunHeightMap {  // guess
public:
    float HeightAbove(const cVector3& point);  // guess

    bool Contains(const cVector3& point) const {
        float x = mScale * point.x;
        float y = mScale * point.y;
        return x >= 0.0f && y >= 0.0f && (float)(mWidth - 1) >= x && (float)(mHeight - 1) >= y;
    }

    char mUnknown00[0x24];
    int mWidth;   // guess
    int mHeight;  // guess
    char mUnknown2c[4];
    float mScale;  // guess
    char mUnknown34[0x30];
};

struct cLightSample {  // guess
    cLightSample(const float* direction, float weight) {
        memcpy(mDirection, direction, sizeof(mDirection));
        mWeight = weight;
    }

    float mDirection[4];  // guess
    float mWeight;        // guess
};

struct cLightSet {  // guess
    bool UsesSimAnticsStrength() const { return mFlags >> 12 & 1; }

    char mUnknown00[0x20];
    uint32 mFlags;  // guess
    char mUnknown24[0x10];
    cVector3 mDirection;  // guess
    char mUnknown40[0x134];
    cVector3 mVector174;  // guess
    char mUnknown180[0xc];
    cVector3 mVector18C;  // guess
    char mUnknown198[4];
    cVector3 mVector19C;  // guess
    char mUnknown1a8[0x6c];
};

struct cLightingEntry {  // guess
    ~cLightingEntry();

    uint32 mValue;
};

class cILightingManager : public cIGZUnknown {  // guess
};

class cLightingManager : public cILightingManager, public cIGZMessageTarget2 {
public:
    cLightingManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();                   // guess
    virtual bool PostInit();               // guess
    virtual bool PreShutdown();            // guess
    virtual bool PostShutdown();           // guess
    virtual void Unload(uint32 reason);    // guess
    virtual void Slot08();                 // guess
    virtual void Shutdown(uint32 reason);  // guess
    virtual void Slot10();                 // guess
    virtual void Slot11();                 // guess
    virtual void ResetObjectLighting(cILightingObject* object);                         // guess
    virtual void SetObjectLightKind(cILightingObject* object, uint32 kind);             // guess
    virtual void UpdateObjectLighting(cILightingObject* object, int unused, float strength, int unused2);  // guess
    virtual void SetObjectStrength(cILightingObject* object, cILightingMaterial* material,
                                   float strength, int unused);  // guess
    virtual void GetTerrainLight(float x, float y, cVector3& color);                        // guess
    virtual void GetLight(const cVector3& position, const cVector3& normal, cVector3& color);  // guess
    virtual void Slot18();
    virtual void SetLightSet(const char* name);  // guess
    virtual void Refresh();                      // guess
    virtual void AddSample(const float* direction, float weight);  // guess
    virtual void Slot22();
    virtual const char* Name();  // guess
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual cVector3 GetVector18C() const;  // guess
    virtual cVector3 GetVector19C() const;  // guess
    virtual cVector3 GetVector174() const;  // guess
    virtual cVector3 GetSunDirection() const;  // guess
    virtual void Slot31();
    virtual float GetSunFactor(const cVector3& point);  // guess
    virtual bool Slot33();
    virtual float GetLuminance(uint32 key);  // guess
    virtual void Slot35();
    virtual void Slot36();
    virtual void SetLotValue(uint32 value);   // guess
    virtual ~cLightingManager();

    void RebuildAll(uint32 lerp);                              // guess
    void EvaluateLerpLights(float amount);                     // guess
    void EvaluateAmbient(const cVector3& normal, cVector3& color);  // guess
    cVector3 TerrainNormal(float x, float y);                  // guess
    void SelectTimeOfDayLightSet();                            // guess
    bool SelectHoodLightSet(const char* name);                 // guess
    void ApplyLightSet();                                      // guess
    const cLightSet* GetCurrentSet();                          // guess
    void ReleaseLightMaps();                                   // guess
    void ReleaseListeners();                                   // guess

    uint32 mUnknown08[4];
    cRZAutoRefCount<cILightingTimer> mTimer;         // 0x18 guess
    uint32 mUnknown1c;
    cRZAutoRefCount<cIGZUnknown> mUnknownRef20;      // guess
    cRZAutoRefCount<cILightSetSource> mColorSource;  // guess
    cRZAutoRefCount<cIGZUnknown> mLightMaps;         // 0x28 guess
    uint32 mUnknown2c;
    cILightingListener* mListener;                   // 0x30 guess
    uint32 mUnknown34;
    cRZAutoRefCount<cIGZUnknown> mUnknownRef38;      // guess
    cRZAutoRefCount<cIGZUnknown> mUnknownRef3c;      // guess
    uint32 mState;                                   // 0x40 guess
    uint32 mUnknown44[2];
    bool mAutoLightSet;                              // 0x4c guess
    bool mUseStrength;                               // guess
    char mUnknown4e[0x1b];
    bool mActive;                                    // 0x69 guess
    char mUnknown6a[0x16];
    bool mDirty;                                     // 0x80 guess
    bool mRefreshed;                                 // guess
    bool mUnknown82;
    bool mChanged;                                   // 0x83 guess
    uint32 mUnknown84[5];
    char* mSetsBegin;                              // 0x98 guess
    char* mSetsEnd;                                // 0x9c guess
    char mUnknowna0[0x14];
    std::string mLightSetName;                       // 0xb4 guess
    char mUnknowncc[4];
    uint32 mSetIndex;                                // 0xd0 guess
    char mUnknownd4[0x11c];
    float mTint;                                     // 0x1f0 guess
    std::vector<cLightingEntry> mEntries;            // guess
    char mUnknown200[0x28];
    cRZAutoRefCount<cILightingNode> mNode;           // 0x228 guess
    char mUnknown22c[0x1c];
    cSunHeightMap mHeightMap;                        // 0x248 guess
    float mSunScale;                                 // 0x2ac guess
    std::vector<cLightSample> mSamples;              // 0x2b0 guess
    char mUnknown2bc[0x14];
    cLightSet mDefaultSet;                           // 0x2d0 guess
    char mUnknown4e4[0x1c];
    float mDirtyTime;                                // 0x500 guess
    uint32 mUnknown504;
    float mDirtyDelay;                               // 0x508 guess
    char mUnknown50c[0x1c];
    char mUnknown540[0x20];
};

extern bool gLightingLerp;    // guess
extern bool gLightingTiming;  // guess

// Not matching yet
cLightingManager::cLightingManager() {
}

const char* cLightingManager::Name() {
    if (mAutoLightSet) return "auto";
    return mLightSetName.c_str();
}

void cLightingManager::SetLotValue(uint32 value) {
    GetTSGlobals()->GetLotValueAlt()->SetValue(value);
}

void cLightingManager::Refresh() {
    RebuildAll(0);
    if (gLightingLerp) {
        EvaluateLerpLights(1.0f);
    }
    mRefreshed = true;
}

void cLightingManager::GetLight(const cVector3& position, const cVector3& normal, cVector3& color) {
    EvaluateAmbient(normal, color);
    float tint = mTint;
    color.x = tint * color.x;
    color.y = tint * color.y;
    color.z = tint * color.z;
}

void cLightingManager::GetTerrainLight(float x, float y, cVector3& color) {
    cVector3 normal = TerrainNormal(x, y);
    EvaluateAmbient(normal, color);
    float tint = mTint;
    color.x = tint * color.x;
    color.y = tint * color.y;
    color.z = tint * color.z;
}

void cLightingManager::AddSample(const float* direction, float weight) {
    mSamples.push_back(cLightSample(direction, weight));
}

void cLightingManager::ResetObjectLighting(cILightingObject* object) {
    cIObjectLighting* lighting = FindObjectLighting(object, "ObjectLighting", false);
    if (lighting) {
        UpdateObjectLighting(object, 0, 0.0f, 0);
        cIExtensionBase* extension = lighting;
        extension->GetHandler()->Reset(extension);
    }
}

float cLightingManager::GetLuminance(uint32 key) {
    cVector3 color = mColorSource->GetColor(key);
    return color.y * 0.59f + color.x * 0.3f + color.z * 0.11f;
}

void cLightingManager::SetLightSet(const char* name) {
    if (strcmp(name, "auto") == 0) {
        mAutoLightSet = true;
        SelectTimeOfDayLightSet();
    } else {
        mAutoLightSet = false;
        if (SelectHoodLightSet(name)) {
            ApplyLightSet();
            mDirty = true;
            mChanged = true;
        }
    }
}

float cLightingManager::GetSunFactor(const cVector3& point) {
    if (mActive && mHeightMap.Contains(point)) {
        float height = mHeightMap.HeightAbove(point);
        if (!(height <= 0.0f)) {
            float factor = 1.0f - height * mSunScale;
            return factor > 0.0f ? factor : 0.0f;
        }
    }
    return 1.0f;
}

const cLightSet* cLightingManager::GetCurrentSet() {
    // The game divides the byte range by the element size itself; mirror that here.
    int count = (mSetsEnd - mSetsBegin) / 0x214;
    uint32 index = mSetIndex;
    if (index < (uint32)count) {
        return (const cLightSet*)(mSetsBegin + index * 0x214);
    }
    // An index past the end of the set list falls back to the default set.
    return &mDefaultSet;
}

void cLightingManager::SetObjectStrength(cILightingObject* object, cILightingMaterial* material,
                                         float strength, int unused) {
    if (!mUnknownRef20) {
        return;
    }
    cIObjectLighting* lighting = FindObjectLighting(object, "ObjectLighting", false);
    if (!lighting) {
        return;
    }
    float amount;
    if (mUseStrength && (GetCurrentSet()->UsesSimAnticsStrength())) {
        lighting->SetFloat("SimAnticsStrength", strength);
        amount = strength;
    } else {
        lighting->SetFloat("SimAnticsStrength", strength);
        amount = 1.0f;
    }
    lighting->SetFloat("Strength", amount);
    SetObjectLightKind(object, material->GetKind());
    if (object->IsLit()) {
        mDirty = true;
        mDirtyTime = std::max(mDirtyTime, mDirtyDelay * 1000.0f);
    }
}

}  // namespace nTSSG
