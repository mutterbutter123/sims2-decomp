// nTSSG::cTerrainSnowManager: puts snow on the terrain. Names other than the
// class and method names are guesses.
#include <deque>
#include "IGZUnknown.h"
#include "cIGZMessage2.h"
#include "cRZAutoRefCount.h"

class cITSProperty {  // guess
public:
    virtual ~cITSProperty() {}
};

class cVariantBool : public cITSProperty {
public:
    cVariantBool(bool value) : mValue(value) {}

    bool mValue;  // guess
};

class cTSMessageRegistration {
public:
    cTSMessageRegistration();
    ~cTSMessageRegistration();
    bool Add(unsigned int id);
    void Attach(cIGZMessageTarget2* target, int flags);
    void Detach(cIGZMessageTarget2* target, int flags);
    uint32 mData[2];  // guess
};

class cITSSnowAnimation : public cIGZUnknown {  // guess
public:
    virtual void Unknown03(); virtual void Unknown04(); virtual void Unknown05(); virtual void Unknown06();
    virtual void Unknown07(); virtual void Unknown08(); virtual void Unknown09(); virtual void Unknown10();
    virtual void Unknown11(); virtual void Unknown12(); virtual void Unknown13(); virtual void Unknown14();
    virtual void Unknown15(); virtual void Unknown16(); virtual void Unknown17(); virtual void Unknown18();
    virtual void Unknown19(); virtual void Unknown20(); virtual void Unknown21(); virtual void Unknown22();
    virtual void Unknown23(); virtual void Unknown24(); virtual void Unknown25(); virtual void Unknown26();
    virtual void Unknown27(); virtual void Unknown28(); virtual void Unknown29(); virtual void Unknown30();
    virtual void Unknown31(); virtual void Unknown32(); virtual void Unknown33();
    virtual void Stop();  // guess
};

class cISnowMessage : public cIGZMessage2 {  // guess
public:
    virtual void Unknown05(); virtual void Unknown06(); virtual void Unknown07(); virtual void Unknown08();
    virtual void Unknown09(); virtual void Unknown10(); virtual void Unknown11(); virtual void Unknown12();
    virtual void Unknown13(); virtual void Unknown14();
    virtual cVariantBool* GetProperty();  // guess
};

namespace nTSSG {

class cITerrainSnowManager : public cIGZUnknown {  // guess
public:
    virtual bool Init();      // guess
    virtual bool Shutdown();  // guess
    virtual void Unknown05();
    virtual void LoadLightSnow();  // guess
    virtual void ClearSnow();      // guess
    virtual void Update();         // guess
    virtual void Unknown09();
    virtual void SetSnow(int terrain, int level);  // guess
};

struct cSnowAnimationEntry {  // guess
    cRZAutoRefCount<cIGZUnknown> mMaterial;           // guess
    cRZAutoRefCount<cITSSnowAnimation> mAnimation;    // guess
    cRZAutoRefCount<cIGZUnknown> mTexture;            // guess
    cRZAutoRefCount<cIGZUnknown> mPreviousTexture;    // guess
    bool mPlaying;                                    // guess
};

class cTerrainSnowManager : public cITerrainSnowManager, public cIGZMessageTarget2 {
public:
    cTerrainSnowManager();  // Not matching yet
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void LoadLightSnow();
    virtual void ClearSnow();
    virtual void Update();
    virtual bool DoMessage(cIGZMessage2* message);

    virtual ~cTerrainSnowManager();  // guess

    void BindTerrainSnowMaterials();
    void BindLightSnowMaterials(int level);
    void UpdateSnow();

    std::deque<cSnowAnimationEntry> mAnimations;  // guess
    int mUnknown1c;                               // guess
    bool mInitialized;                            // guess
    int mUnknown24;                               // guess
    cTSMessageRegistration mRegistration;         // guess
    cSnowAnimationEntry mTerrainAnimation;        // guess
};

bool cTerrainSnowManager::Shutdown() {
    if (mInitialized) {
        mRegistration.Detach(this, 0);
        mInitialized = false;
    }
    return true;
}

// Not matching yet
void cTerrainSnowManager::Update() {
    if (mTerrainAnimation.mPlaying) {
        mTerrainAnimation.mPlaying = false;
        if (mTerrainAnimation.mAnimation) mTerrainAnimation.mAnimation->Stop();
    }
    BindTerrainSnowMaterials();
    for (unsigned int i = 0, count = mAnimations.size(); i < count; ++i) {
        if (mAnimations[i].mPlaying) mAnimations[i].mAnimation->Stop();
        BindLightSnowMaterials(i);
        mAnimations[i].mPlaying = false;
    }
}

// Not matching yet
cTerrainSnowManager::cTerrainSnowManager() {}

uint32 cTerrainSnowManager::Release() {
    mUnknown1c--;
    if (mUnknown1c == 0) {
        delete this;
        return 0;
    }
    return mUnknown1c;
}

bool cTerrainSnowManager::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    cRZAutoRefCount<cISnowMessage> snowMessage;
    if (!message->QueryInterface(0x65297976, (void**)snowMessage.AsPPObj())) return false;
    switch (snowMessage->GetType()) {
        case 0x323a2b18:
            ClearSnow();
            break;
        case 0xf281925b:
            if (cVariantBool* show = snowMessage->GetProperty()) {
                if (show->mValue)
                    UpdateSnow();
                else
                    ClearSnow();
            }
            break;
        case 0x522ced95:
        case 0xb23b7d6f:
        case 0x8b:
            UpdateSnow();
            break;
    }
    return true;
}

}  // namespace nTSSG
