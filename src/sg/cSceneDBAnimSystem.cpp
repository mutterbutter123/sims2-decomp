// nGZSceneDBAnim::cSceneDBAnimSystem: keeps the animation timers, resource managers and cached animations.
#include <string.h>
#include <unordered_map>
#include <vector>
#include "cGZWinIMEProxy.h"
#include "cRZAutoRefCountAssign.h"

class cRZRandom {  // guess
public:
    double RandomDoubleUniform();
    uint32 mState;
    uint32 mState2;
    uint32 mUnknown8;
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 classId, uint32 riid, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

namespace nGZSceneDBAnim {

// Owning pointer held by the system's lists.
template <class T>
class cAnimRef {  // guess
public:
// Not matching yet
    cAnimRef(T* other) : mPtr(other) {
        if (mPtr) mPtr->AddRef();
    }
// Not matching yet
    cAnimRef(const cAnimRef& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
// Not matching yet
    ~cAnimRef() {
        if (mPtr) mPtr->Release();
    }
// Not matching yet
    cAnimRef& operator=(const cAnimRef& other) {
        if (&other != this) Assign(other.mPtr);
        return *this;
    }
// Not matching yet
    void Assign(T* other) {  // guess
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
    }
// Not matching yet
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cIAnimTimer : public virtual cIGZUnknown {  // guess
public:
    virtual void Timer00();  // guess
    virtual void Shutdown();  // guess
};

class cIAnimManager : public virtual cIGZUnknown {  // guess
public:
    virtual void Manager00();  // guess
    virtual void Shutdown();   // guess
    virtual void Manager02(); virtual void Manager03(); virtual void Manager04(); virtual void Manager05();
    virtual void Manager06(); virtual void Manager07(); virtual void Manager08(); virtual void Manager09();
    virtual void Manager10(); virtual void Manager11(); virtual void Manager12();
    virtual uint32 GetID();  // guess
};

class cISceneResource : public cIGZUnknown {  // guess
public:
    virtual void Resource03(); virtual void Resource04(); virtual void Resource05(); virtual void Resource06();
    virtual void Resource07(); virtual void Resource08(); virtual void Resource09(); virtual void Resource10();
    virtual void Resource11(); virtual void Resource12(); virtual void Resource13(); virtual void Resource14();
    virtual void Resource15(); virtual void Resource16();
    virtual const char* GetName();  // guess
};

class cAnimResource : public virtual cISceneResource {  // guess
public:
    virtual void Anim00();  // guess
};

class cPerlinNoise : public virtual cIGZUnknown {  // guess
public:
    virtual void Init(int octaves, int seed);  // guess
};

struct cAnimKey {  // guess
    uint32 mInstance;  // guess
    uint32 mGroup;     // guess

// Not matching yet
    bool operator==(const cAnimKey& other) const {
        return mInstance == other.mInstance && mGroup == other.mGroup;
    }
};

struct cAnimKeyHash {  // guess
// Not matching yet
    size_t operator()(const cAnimKey& key) const { return key.mInstance + key.mGroup; }
};

struct cPredictiveEntry {  // guess
    void* mResource;  // guess
    uint32 mValue;    // guess
};

struct cPredictiveSet {  // guess
// Not matching yet
    int Count() const {  // guess
        int used = 0;
        for (const cPredictiveEntry* entry = mEntries; used < 8 && entry->mResource; ++entry) used++;
        return used;
    }

    cPredictiveEntry mEntries[8];  // guess
};

struct cAnimList {  // guess
    uint32 mCount;            // guess
    uint32 mUnknown04[2];     // guess
    cAnimResource* mOldest;   // guess
};

class cISceneDBAnimSystem : public cIGZUnknown {  // guess
public:
    virtual void System03();
    virtual cIAnimTimer* GetTimer(int index);                          // guess
    virtual void AddTimer(cIAnimTimer* timer);                         // guess
    virtual void RemoveTimerAt(int index);                             // guess
    virtual void System07();
    virtual cIAnimManager* GetManager(int index);                      // guess
    virtual cIAnimManager* FindManager(uint32 id);                     // guess
    virtual void AddManager(cIAnimManager* manager);                   // guess
    virtual void RemoveManagerAt(int index, bool release);             // guess
    virtual void System12();
    virtual void System13();
    virtual void AddKey(const cAnimKey& key);                          // guess
    virtual void System15();
    virtual void RemoveResource(cAnimResource* resource);              // guess
    virtual bool FindResource(const cAnimKey& key, const char* name, cAnimResource** out);  // guess
    virtual void System18();
    virtual void System19();
    virtual void SetCacheLimit(uint32 limit);                          // guess
    virtual void FlushCached();                                        // guess
    virtual void FlushResident();                                      // guess
    virtual void System23();
    virtual void ErasePredictive(const cAnimKey& key);                 // guess
    virtual void FlushPredictive();                                    // guess
    virtual void System26(); virtual void System27(); virtual void System28();
    virtual int IndexOfTimer(cIAnimTimer* timer);                      // guess
    virtual int GetTimerCount();                                       // guess
    virtual int IndexOfManager(cIAnimManager* manager);                // guess
    virtual int GetManagerCount();                                     // guess
    virtual void System33(); virtual void System34(); virtual void System35(); virtual void System36();
    virtual void System37();
    virtual cPredictiveSet* FindPredictive(const cAnimKey& key);       // guess
    virtual void System39();
    virtual int PredictiveHistogram(int* histogram);                   // guess
    virtual void System41();
    virtual void System42();
    virtual cPerlinNoise* GetPerlin();                                 // guess
};

class cSceneDBAnimSystem : public cISceneDBAnimSystem, public cRZSystemService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();
    virtual void AddTimer(cIAnimTimer* timer);
    virtual void RemoveTimerAt(int index);
    virtual cIAnimManager* FindManager(uint32 id);
    virtual void AddManager(cIAnimManager* manager);
    virtual void AddKey(const cAnimKey& key);
    virtual bool FindResource(const cAnimKey& key, const char* name, cAnimResource** out);
    virtual void SetCacheLimit(uint32 limit);
    virtual void FlushCached();
    virtual void FlushResident();
    virtual void ErasePredictive(const cAnimKey& key);
    virtual int IndexOfTimer(cIAnimTimer* timer);
    virtual int IndexOfManager(cIAnimManager* manager);
    virtual void ResetPredictiveStats();  // guess
    virtual cPredictiveSet* FindPredictive(const cAnimKey& key);
    virtual int PredictiveHistogram(int* histogram);
    virtual cPerlinNoise* GetPerlin();
    virtual void System44();
    virtual float RandomFloat();  // guess

    std::vector<cAnimRef<cIAnimTimer> > mTimers;      // 0x20, guess
    std::vector<cAnimRef<cIAnimManager> > mManagers;  // 0x2c, guess
    cRZRandom mRandom;                                       // 0x38, guess
    char mUnknown44[0xc];                                    // guess
    cRZAutoRefCount<cPerlinNoise> mPerlin;                   // 0x50, guess
    cAnimList mResidentList;                                 // 0x54, guess
    uint32 mCacheLimit;                                      // 0x64, guess
    cAnimList mCachedList;                                   // 0x68, guess
    std::unordered_map<cAnimKey, cAnimResource*, cAnimKeyHash> mResources;  // 0x78, guess
    std::unordered_map<cAnimKey, cPredictiveSet, cAnimKeyHash> mPredictive;                 // 0x98, guess
    uint32 mPredictiveStats[2];                              // 0xb8, guess
};

void cSceneDBAnimSystem::ResetPredictiveStats() {
    mPredictiveStats[0] = 0;
    mPredictiveStats[1] = 0;
}

float cSceneDBAnimSystem::RandomFloat() {
    return (float)mRandom.RandomDoubleUniform();
}

void cSceneDBAnimSystem::FlushCached() {
    while (mCachedList.mCount > 0) RemoveResource(mCachedList.mOldest);
}

void cSceneDBAnimSystem::FlushResident() {
    while (mResidentList.mCount > 0) RemoveResource(mResidentList.mOldest);
}

void cSceneDBAnimSystem::SetCacheLimit(uint32 limit) {
    mCacheLimit = limit;
    while (mCachedList.mCount > mCacheLimit) RemoveResource(mCachedList.mOldest);
}

int cSceneDBAnimSystem::IndexOfManager(cIAnimManager* manager) {
    for (uint32 i = 0; i < mManagers.size(); i++) {
        if (mManagers[i] == manager) return i;
    }
    return -1;
}

int cSceneDBAnimSystem::IndexOfTimer(cIAnimTimer* timer) {
    for (uint32 i = 0; i < mTimers.size(); i++) {
        if (mTimers[i] == timer) return i;
    }
    return -1;
}

cPerlinNoise* cSceneDBAnimSystem::GetPerlin() {
    if (!mPerlin) {
        GetResourceFactory()->CreateInstance(0x9d332114, 0xbd33210e, (void**)mPerlin.AsPPObj());
        mPerlin->Init(1, -1);
    }
    return mPerlin;
}

cIAnimManager* cSceneDBAnimSystem::FindManager(uint32 id) {
    int count = GetManagerCount();
    for (int i = 0; i < count; i++) {
        if (GetManager(i)->GetID() == id) return GetManager(i);
    }
    return 0;
}

void cSceneDBAnimSystem::AddManager(cIAnimManager* manager) {
    mManagers.push_back(manager);
}

void cSceneDBAnimSystem::AddTimer(cIAnimTimer* timer) {
    mTimers.push_back(timer);
}

int cSceneDBAnimSystem::PredictiveHistogram(int* histogram) {
    for (int i = 0; i < 8; i++) histogram[i] = 0;
    for (auto& item : mPredictive) {
        int used = item.second.Count();
        if (used > 0) histogram[used - 1]++;
    }
    int total = 0;
    for (int j = 0; j < 8; j++) total += histogram[j];
    return total;
}

bool cSceneDBAnimSystem::FindResource(const cAnimKey& key, const char* name, cAnimResource** out) {
    std::unordered_map<cAnimKey, cAnimResource*, cAnimKeyHash>::iterator it = mResources.find(key);
    if (it != mResources.end()) {
        *out = it->second;
        if (*out) {
            if (name && _stricmp(name, (*out)->GetName()) != 0) {
                *out = 0;
                return true;
            }
            (*out)->AddRef();
        }
        return true;
    }
    *out = 0;
    return false;
}

// Not matching yet
void cSceneDBAnimSystem::AddKey(const cAnimKey& key) {
    cRZAutoRefCount<cAnimResource> resource;
    if (!FindResource(key, 0, resource.AsPPObj())) {
        mResources.insert(std::make_pair(key, (cAnimResource*)0));
    }
}

bool cSceneDBAnimSystem::Shutdown() {
    FlushCached();
    FlushResident();
    FlushPredictive();
    while (GetManagerCount() > 0) {
        GetManager(0)->Shutdown();
        RemoveManagerAt(0, true);
    }
    while (GetTimerCount() > 0) {
        GetTimer(0)->Shutdown();
        RemoveTimerAt(0);
    }
    mPerlin = 0;
    return true;
}

void cSceneDBAnimSystem::RemoveTimerAt(int index) {
    mTimers.erase(mTimers.begin() + index);
}

}  // namespace nGZSceneDBAnim
