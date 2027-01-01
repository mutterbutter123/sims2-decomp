// nTSSG::cShadowManager: the shadows of the scene, and the options that control them.
#include <bitset>
#include <set>
#include <vector>
#include "cRZAutoRefCountAssign.h"
#include "cIGZMessage2.h"

class cTSMessageRegistration {  // guess
public:
    cTSMessageRegistration();  // guess
    ~cTSMessageRegistration();
    void Register(cIGZMessageTarget2* target, int flags);    // guess
    void Unregister(cIGZMessageTarget2* target, int flags);  // guess

    uint32 mData[2];  // guess
};

class cIGZRenderTargetManager : public cIGZUnknown {  // guess
public:
    virtual void Target03(); virtual void Target04(); virtual void Target05(); virtual void Target06();
    virtual void Target07();
    virtual void GetShadowScale(uint32 key, uint32 subKey, struct cShadowVector2* offset,
                                struct cShadowVector2* scale);  // guess
};

class cIGZEffectsSystem {  // guess
public:
    virtual void Effects00(); virtual void Effects01(); virtual void Effects02(); virtual void Effects03();
    virtual void Effects04();
    virtual cIGZRenderTargetManager* GetRenderTargetManager();  // guess
};

cIGZEffectsSystem* EffectsSystem();  // guess

struct cTextureInfo {  // guess
    cTextureInfo();

    uint32 mTexture;
    uint32 mUnknown04;
};

class cTextureManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03(); virtual void Manager04(); virtual void Manager05(); virtual void Manager06();
    virtual void Manager07(); virtual void Manager08(); virtual void Manager09(); virtual void Manager10();
    virtual void Manager11(); virtual void Manager12(); virtual void Manager13(); virtual void Manager14();
    virtual void Manager15(); virtual void Manager16(); virtual void Manager17(); virtual void Manager18();
    virtual void Manager19(); virtual void Manager20(); virtual void Manager21(); virtual void Manager22();
    virtual void Manager23();
    virtual cTextureInfo GetTextureInfo(uint32 key);  // guess
};

cTextureManager* GetCachedTextureManager();  // guess

struct cShadowVector2 {  // guess
    float x, y;
};

struct cShadowMatrix {  // guess
    float m[4][4];
};

struct cShadowBox {  // guess
    cShadowBox() {}
    cShadowBox(float a, float b, float c, float d, float e, float f, float g) {
        mRotation[0] = a; mRotation[1] = b; mRotation[2] = c; mRotation[3] = d;
        mPosition[0] = e; mPosition[1] = f; mScale = g;
    }

    float mRotation[4];
    float mPosition[2];
    float mScale;
};

struct cShadowEntry {  // guess
    int mRefs;
    char mUnknown04[0x28];
    uint32 mStamp;
    uint32 mTextureKey;
    uint32 mTargetKey;
    uint32 mTargetSubKey;
    cShadowMatrix mMatrix;
    cShadowBox mBox;
};

struct cShadowOptions {  // guess
    void Reset() {
        mBits.reset();
        ++mChangeCount;
    }
    void Set(uint32 option, bool on) {
        if (option <= 9 && mBits.test(option) != on) {
            mBits.set(option, on);
            ++mChangeCount;
        }
    }

    int mChangeCount;
    char mUnknown04[0x28];
    std::bitset<10> mBits;
};

class cResourceHandle {  // guess
public:
    void Reset();  // guess

    void* mPtr;
};

namespace nTSSG {

class cIShadowManager : public cIGZUnknown {};  // guess

class cShadowManager : public cIShadowManager, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();                                // guess
    virtual bool Shutdown();                            // guess
    virtual void Slot05();
    virtual void SetOption(uint32 option, bool on);     // guess
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot10();
    virtual void Slot11(); virtual void Slot12();
    virtual uint32 ShadowTexture(int index);            // guess
    virtual bool GetShadowMatrix(int index, cShadowMatrix* matrix, uint32* stamp);  // guess
    virtual void GetShadowScale(int index, cShadowVector2* offset, cShadowVector2* scale);  // guess
    virtual cShadowBox GetShadowBox(int index);         // guess
    virtual ~cShadowManager();

    void CreateResources();   // guess
    void ReleaseResources();  // guess
    void ResetResources();    // guess

    bool mStarted;                                          // 0x08 guess
    int mUnknown0c;                                         // guess
    std::set<int> mMessageIds;                              // 0x10 guess
    cTSMessageRegistration mRegistration;                   // 0x18 guess
    cShadowOptions mOptions;                                // 0x20 guess
    cRZAutoRefCount<cIGZRenderTargetManager> mTargets;      // 0x50 guess
    std::vector<cShadowEntry> mEntries;                     // 0x54 guess
    char mUnknown60[0x5c];                                  // guess
    cRZAutoRefCount<cIGZUnknown> mTexture;                  // 0xbc guess
    cRZAutoRefCount<cIGZUnknown> mImage;                    // 0xc0 guess
    cRZAutoRefCount<cIGZUnknown> mUnknownC4;                // guess
    cResourceHandle mResource;                              // 0xc8 guess
    cRZAutoRefCount<cIGZUnknown> mRenderTarget;             // 0xcc guess
    int mUnknownD0;                                         // guess
};

uint32 cShadowManager::Release() {
    int count = mUnknown0c - 1;
    mUnknown0c = count;
    if (count != 0)
        return count;
    delete this;
    return 0;
}

bool cShadowManager::Init() {
    if (!mStarted) {
        mStarted = true;
        mOptions.Reset();
        mOptions.Set(4, true);
        mOptions.Set(5, false);
        mOptions.Set(6, true);
        mOptions.Set(0, true);
        mOptions.Set(1, true);
        mOptions.Set(2, true);
        mOptions.Set(3, true);
        mRegistration.Register(this, 0);
        mTargets = EffectsSystem()->GetRenderTargetManager();
        CreateResources();
        return true;
    }
    return false;
}

bool cShadowManager::Shutdown() {
    if (mStarted) {
        mStarted = false;
        mRegistration.Unregister(this, 0);
        ReleaseResources();
        mTargets = 0;
        return true;
    }
    return false;
}

void cShadowManager::ReleaseResources() {
    mTexture = 0;
    mImage = 0;
    mResource.Reset();
    mRenderTarget = 0;
}

void cShadowManager::ResetResources() {
    ReleaseResources();
    CreateResources();
}

void cShadowManager::SetOption(uint32 option, bool on) {
    mOptions.Set(option, on);
}

uint32 cShadowManager::ShadowTexture(int index) {
    if (index >= 0 && index < mEntries.size() && mEntries[index].mRefs > 0) {
        return GetCachedTextureManager()->GetTextureInfo(mEntries[index].mTextureKey).mTexture;
    }
    return 0;
}

bool cShadowManager::GetShadowMatrix(int index, cShadowMatrix* matrix, uint32* stamp) {
    if (index >= 0 && index < mEntries.size() && mEntries[index].mRefs > 0) {
        const cShadowEntry& entry = mEntries[index];
        if (stamp) {
            if (*stamp == entry.mStamp) return false;
            *stamp = entry.mStamp;
        }
        *matrix = entry.mMatrix;
        return true;
    }
    return false;
}

void cShadowManager::GetShadowScale(int index, cShadowVector2* offset, cShadowVector2* scale) {
    if (index >= 0 && index < mEntries.size() && mEntries[index].mRefs > 0) {
        mTargets->GetShadowScale(mEntries[index].mTargetKey, mEntries[index].mTargetSubKey, offset, scale);
    } else {
        offset->x = 0.0f;
        offset->y = 0.0f;
        scale->x = 1.0f;
        scale->y = 1.0f;
    }
}

// Not matching yet
cShadowBox cShadowManager::GetShadowBox(int index) {
    if (index >= 0 && index < mEntries.size() && mEntries[index].mRefs > 0) {
        return mEntries[index].mBox;
    }
    return cShadowBox(0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f);
}

}  // namespace nTSSG
