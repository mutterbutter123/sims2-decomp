// nTSWorld::cWorldRoof: the roofs of a lot, kept per level and looked up by id.
#include <algorithm>
#include <unordered_map>
#include <vector>
#include "cRZAllocator.h"
#include "cRZAutoRefCount.h"

template <class T>
// Not matching yet
inline cRZAutoRefCount<T>& cRZAutoRefCount<T>::operator=(T* other) {
    if (other != mPtr) {
        T* old = mPtr;
        if (other) other->AddRef();
        mPtr = other;
        if (old) old->Release();
    }
    return *this;
}

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown() {}

    int mUnknown04;
};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool GetService(uint32 service, uint32 interfaceId, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

class cITSWorldSystem : public cIGZUnknown {  // guess
public:
    virtual void World03(); virtual void World04(); virtual void World05(); virtual void World06();
    virtual void World07(); virtual void World08(); virtual void World09(); virtual void World10();
    virtual void World11(); virtual void World12(); virtual void World13(); virtual void World14();
    virtual void World15(); virtual void World16(); virtual void World17(); virtual void World18();
    virtual void World19(); virtual void World20(); virtual void World21(); virtual void World22();
    virtual void World23(); virtual void World24(); virtual void World25(); virtual void World26();
    virtual void World27(); virtual void World28(); virtual void World29(); virtual void World30();
    virtual void World31(); virtual void World32(); virtual void World33(); virtual void World34();
    virtual void World35(); virtual void World36(); virtual void World37(); virtual void World38();
    virtual void World39(); virtual void World40(); virtual void World41(); virtual void World42();
    virtual void World43(); virtual void World44(); virtual void World45(); virtual void World46();
    virtual void World47(); virtual void World48(); virtual void World49(); virtual void World50();
    virtual void World51(); virtual void World52(); virtual void World53(); virtual void World54();
    virtual void World55(); virtual void World56(); virtual void World57(); virtual void World58();
    virtual void World59(); virtual void World60(); virtual void World61(); virtual void World62();
    virtual void World63(); virtual void World64(); virtual void World65(); virtual void World66();
    virtual void World67(); virtual void World68(); virtual void World69(); virtual void World70();
    virtual void World71(); virtual void World72(); virtual void World73(); virtual void World74();
    virtual void World75(); virtual void World76(); virtual void World77(); virtual void World78();
    virtual void World79(); virtual void World80(); virtual void World81(); virtual void World82();
    virtual void World83(); virtual void World84(); virtual void World85(); virtual void World86();
    virtual void World87(); virtual void World88();
    virtual int GetTopLevel();   // guess
    virtual int GetNumLevels();  // guess
};

struct cWorldSystemRef {  // guess
    cWorldSystemRef() : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(0x4a037ee3, 0x49ff7d6f, (void**)&mPtr);
    }
    ~cWorldSystemRef();

    cITSWorldSystem* mPtr;
};

struct cTSLocation {
    float x, y;
    int level;
    cTSLocation() {}
    cTSLocation(float x_, float y_, int level_) : x(x_), y(y_), level(level_) {}
};

class cTSObjectMessage : public cIGZUnknown {  // guess
public:
    static void* operator new(size_t size);  // guess
    static void operator delete(void* ptr);
    cTSObjectMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    virtual void Message03(); virtual void Message04();
    virtual void SetType(uint32 type);
    virtual void Message06(); virtual void Message07(); virtual void Message08(); virtual void Message09();
    virtual void Message10(); virtual void Message11(); virtual void Message12(); virtual void Message13();
    virtual void Message14(); virtual void Message15(); virtual void Message16(); virtual void Message17();
    virtual void Message18(); virtual void Message19(); virtual void Message20(); virtual void Message21();
    virtual void Message22(); virtual void Message23(); virtual void Message24(); virtual void Message25();
    virtual void Message26(); virtual void Message27(); virtual void Message28(); virtual void Message29();
    virtual void Message30(); virtual void Message31(); virtual void Message32();
    virtual void SetData(cIGZUnknown* data);  // guess

    uint32 mData[10];  // guess
};

class cRZRefCounted : public cIGZUnknown {  // guess
public:
    cRZRefCounted() : mRefCount(0) {}

    uint32 mRefCount;  // guess
};

class cTSBoolValue : public cRZRefCounted {  // guess
public:
    cTSBoolValue(bool value) : mValue(value) {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    bool mValue;  // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void Post(cTSObjectMessage* message);  // guess
};

namespace nTSUI {
cTSMessageServer* GetMessageServer();
}  // namespace nTSUI

// The part of a roof that the world hands out.
struct cRoofInfo {  // guess
    uint32 mUnknown00;  // guess
    uint32 mID;         // guess
    uint32 mUnknown08;  // guess
    uint32 mUnknown0c;  // guess
    int mLevelCount;    // guess
    uint32 mUnknown14;  // guess
    uint32 mUnknown18;  // guess
    uint32 mUnknown1c;  // guess
    int mType;          // guess
};

class cTSRoofBase : public cIGZUnknown {  // guess
public:
    uint32 mRefCount;  // guess
};

class cTSRoof : public cTSRoofBase, public cRoofInfo {  // guess
public:
    virtual void Roof03(); virtual void Roof04(); virtual void Roof05(); virtual void Roof06();
    virtual void Roof07();
    virtual void SetPitch(float pitch);                           // guess
    virtual float HeightAt(float x, float y, float offset);       // guess
    virtual float CeilingHeightAt(float x, float y, float offset);  // guess
    virtual void Roof11();
    virtual bool HipEdgesAt(float x, float y);                    // guess
    virtual bool RidgeEdgesAt(float x, float y);                  // guess
    virtual void Roof14();
    virtual bool Contains(float x, float y);                      // guess
    virtual void Roof16();
    virtual bool IsOverEaves(float x, float y);                   // guess
    virtual bool IsInRect(float left, float right, float top, float bottom);  // guess

    uint32 GetID() const { return mID; }  // guess
};

namespace nTSWorld {

class cIWorldRoof : public cIGZUnknown {
public:
    virtual bool Init();      // guess
    virtual bool Shutdown();  // guess
    virtual void Roof05(); virtual void Roof06();
    virtual bool Reset();     // guess
    virtual void Roof08(); virtual void Roof09();
    virtual uint32 AddRoofQuietly(const cTSLocation& start, const cTSLocation& end, int type, uint32 pattern,
                                  uint32 flags);  // guess
    virtual void PostRefresh();                                // guess
    virtual bool RemoveRoof(uint32 id);                        // guess
    virtual bool DeleteRoof(uint32 id);                        // guess
    virtual void Roof14();
    virtual void PostLevelChanged(int level);                  // guess
    virtual void Roof16();
    virtual void SetPitch(float pitch);                        // guess
    virtual void SetRoofPitch(uint32 id, float pitch);         // guess
    virtual void SetVisible(bool visible);                     // guess
    virtual void Roof20(); virtual void Roof21();
    virtual float RoofHeight(const cTSLocation& location, int flags);  // guess
    virtual void Roof23();
    virtual float TopRoofHeight(float x, float y, int* level, bool flag);  // guess
    virtual cRoofInfo* GetRoof(uint32 id);                     // guess
    virtual void GetRoofIdsOnLevel(std::vector<uint32, cRZAllocator<uint32> >& ids, int level, bool nearby);  // guess
    virtual void GetRoofIdsOfType(std::vector<uint32, cRZAllocator<uint32> >& ids, int level, int type);      // guess
    virtual void GetAllRoofIds(std::vector<uint32, cRZAllocator<uint32> >& ids);                              // guess
    virtual void ListRoofsInRect(std::vector<uint32, cRZAllocator<uint32> >& ids, int level, float left,
                                 float right, float top, float bottom);                                       // guess
    virtual float RoofHeightAt(uint32 id, float x, float y, int level, bool floor);  // guess
    virtual bool HasRoofAt(const cTSLocation& location, bool includeEaves);          // guess
    virtual bool RoofContainsPoint(uint32 id, const cTSLocation& location);          // guess
    virtual bool RidgeEdgesAt(uint32 id, float x, float y, int level);               // guess
    virtual bool HipEdgesAt(uint32 id, float x, float y, int level);                 // guess
    virtual bool IsOverEavesAt(uint32 id, float x, float y);                         // guess
    virtual bool HasGableEnds(uint32 id);                                            // guess
    virtual bool IsOnAnyGableEnd(const cTSLocation& location);                       // guess
    virtual void Roof38();
    virtual bool IsOnGableEnd(uint32 id, const cTSLocation& location);               // guess
};

class cIWorldPersistent : public cIGZUnknown {};  // guess: methods not declared

typedef std::unordered_map<int, cRZAutoRefCount<cTSRoof> > tRoofMap;  // guess

class cWorldRoof : public cRZUnknown, public cIWorldRoof, public cIWorldPersistent {
public:
    virtual ~cWorldRoof();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    virtual bool Init();
    virtual bool Shutdown();
    virtual bool Reset();
    virtual uint32 AddRoofQuietly(const cTSLocation& start, const cTSLocation& end, int type, uint32 pattern,
                                  uint32 flags);
    virtual void PostRefresh();
    virtual bool RemoveRoof(uint32 id);
    virtual void SetPitch(float pitch);
    virtual void SetRoofPitch(uint32 id, float pitch);
    virtual void SetVisible(bool visible);
    virtual float TopRoofHeight(float x, float y, int* level, bool flag);
    virtual cRoofInfo* GetRoof(uint32 id);
    virtual void GetRoofIdsOnLevel(std::vector<uint32, cRZAllocator<uint32> >& ids, int level, bool nearby);
    virtual void GetRoofIdsOfType(std::vector<uint32, cRZAllocator<uint32> >& ids, int level, int type);
    virtual void GetAllRoofIds(std::vector<uint32, cRZAllocator<uint32> >& ids);
    virtual void ListRoofsInRect(std::vector<uint32, cRZAllocator<uint32> >& ids, int level, float left,
                                 float right, float top, float bottom);
    virtual float RoofHeightAt(uint32 id, float x, float y, int level, bool floor);
    virtual bool HasRoofAt(const cTSLocation& location, bool includeEaves);
    virtual bool RoofContainsPoint(uint32 id, const cTSLocation& location);
    virtual bool RidgeEdgesAt(uint32 id, float x, float y, int level);
    virtual bool HipEdgesAt(uint32 id, float x, float y, int level);
    virtual bool IsOverEavesAt(uint32 id, float x, float y);
    virtual bool HasGableEnds(uint32 id);
    virtual bool IsOnAnyGableEnd(const cTSLocation& location);

    uint32 StoreRoof(const cTSLocation& start, const cTSLocation& end, int type, float pitch, uint32 pattern,
                     uint32 flags);  // guess
    static bool HasGableEndsType(int type);                                                            // guess

    std::vector<tRoofMap> mLevels;                                 // guess
    std::unordered_map<int, int> mRoofLevels;      // guess
    cRZAutoRefCount<cITSWorldSystem> mWorld;                       // guess
    uint32 mLastID;                                                // guess
    uint32 mPattern;                                               // guess
    bool mVisible;                                                 // guess
    float mPitch;                                                  // guess
};

// Not matching yet
cWorldRoof::~cWorldRoof() {}

bool cWorldRoof::Init() {
    cWorldSystemRef world;
    mWorld = world.mPtr;
    mLevels.resize(16);
    return true;
}

bool cWorldRoof::Shutdown() {
    mLevels.clear();
    mWorld = 0;
    return true;
}

bool cWorldRoof::Reset() {
    mLevels.clear();
    mLevels.resize(16);
    mRoofLevels.clear();
    mLastID = 0;
    mPattern = 0;
    return true;
}

uint32 cWorldRoof::AddRoofQuietly(const cTSLocation& start, const cTSLocation& end, int type, uint32 pattern,
                                  uint32 flags) {
    return StoreRoof(start, end, type, mPitch, pattern, flags);
}

void cWorldRoof::PostRefresh() {
    cRZAutoRefCount<cTSObjectMessage> message(new cTSObjectMessage);
    message->SetType(0xed3df029);
    nTSUI::GetMessageServer()->Post(message);
}

// Not matching yet
bool cWorldRoof::RemoveRoof(uint32 id) {
    std::unordered_map<int, int>::iterator it = mRoofLevels.find(id);
    if (it != mRoofLevels.end()) {
        int level = it->second;
        if (DeleteRoof(id)) {
            PostLevelChanged(level);
            return true;
        }
    }
    return false;
}

void cWorldRoof::SetPitch(float pitch) {
    mPitch = pitch;
    for (std::vector<tRoofMap>::iterator level = mLevels.begin(), end = mLevels.end(); level != end; ++level) {
        for (tRoofMap::value_type& entry : *level) {
            cRZAutoRefCount<cTSRoof> roof(entry.second.mPtr);
            int type = roof->mType;
            if (type != 9 && type != 7 && type != 22) roof->SetPitch(pitch);
        }
    }
    PostRefresh();
}

void cWorldRoof::SetVisible(bool visible) {
    mVisible = visible;
    cRZAutoRefCount<cTSObjectMessage> message(new cTSObjectMessage);
    message->SetType(0xac6c30cb);
    cRZAutoRefCount<cTSBoolValue> value(new cTSBoolValue(mVisible));
    message->SetData(value);
    nTSUI::GetMessageServer()->Post(message);
}

float cWorldRoof::TopRoofHeight(float x, float y, int* level, bool flag) {
    float top = 0.0f;
    for (int i = 0; i < mWorld->GetNumLevels(); ++i) {
        if (HasRoofAt(cTSLocation(x, y, i), flag)) {
            float height = RoofHeight(cTSLocation(x, y, i), 0);
            if (level && height > top) *level = i;
            top = std::max(top, height);
        }
    }
    return top;
}

// Not matching yet
cRoofInfo* cWorldRoof::GetRoof(uint32 id) {
    std::unordered_map<int, int>::iterator it = mRoofLevels.find(id);
    if (it != mRoofLevels.end()) {
        tRoofMap& roofs = mLevels[it->second];
        tRoofMap::iterator found = roofs.find(id);
        if (found != roofs.end()) return found->second.mPtr;
    }
    return 0;
}

void cWorldRoof::GetRoofIdsOnLevel(std::vector<uint32, cRZAllocator<uint32> >& ids, int level, bool nearby) {
    int count = mWorld->GetNumLevels();
    if (nearby) {
        for (int i = std::max(level - 1, 0); i <= level + 2 && i < count; ++i) {
            for (tRoofMap::value_type& entry : mLevels[i]) ids.push_back(uint32(entry.first));
        }
    } else {
        for (tRoofMap::value_type& entry : mLevels[level]) ids.push_back(uint32(entry.first));
    }
}

void cWorldRoof::GetRoofIdsOfType(std::vector<uint32, cRZAllocator<uint32> >& ids, int level, int type) {
    if (level >= 0) {
        for (tRoofMap::value_type& entry : mLevels[level]) {
            if (entry.second->mType == type) ids.push_back(entry.second->GetID());
        }
    }
}

void cWorldRoof::GetAllRoofIds(std::vector<uint32, cRZAllocator<uint32> >& ids) {
    int count = mWorld->GetNumLevels();
    for (int i = 0; i < count; ++i) {
        for (tRoofMap::value_type& entry : mLevels[i]) ids.push_back(uint32(entry.first));
    }
}

void cWorldRoof::ListRoofsInRect(std::vector<uint32, cRZAllocator<uint32> >& ids, int level, float left,
                                 float right, float top, float bottom) {
    if (level >= 0 && level <= mWorld->GetTopLevel()) {
        left = std::min(left, right);
        right = std::max(left, right);
        top = std::min(top, bottom);
        bottom = std::max(top, bottom);
        for (tRoofMap::value_type& entry : mLevels[level]) {
            if (entry.second->IsInRect(left, right, top, bottom)) ids.push_back(uint32(entry.first));
        }
    }
}

// Not matching yet
float cWorldRoof::RoofHeightAt(uint32 id, float x, float y, int level, bool floor) {
    std::unordered_map<int, int>::iterator it = mRoofLevels.find(id);
    if (it != mRoofLevels.end()) {
        tRoofMap& roofs = mLevels[it->second];
        tRoofMap::iterator found = roofs.find(id);
        if (found != roofs.end()) {
            float offset = level < found->second->mLevelCount ? 0.5f : 0.0f;
            if (floor) return found->second->HeightAt(x, y, offset);
            return found->second->CeilingHeightAt(x, y, 0.0f);
        }
    }
    return 0.0f;
}

bool cWorldRoof::HasRoofAt(const cTSLocation& location, bool includeEaves) {
    int level = location.level;
    if (level >= 0) {
        for (tRoofMap::value_type& entry : mLevels[level]) {
            if (entry.second->Contains(location.x, location.y) &&
                (includeEaves || !entry.second->IsOverEaves(location.x, location.y)))
                return true;
        }
    }
    return false;
}

// Not matching yet
bool cWorldRoof::RoofContainsPoint(uint32 id, const cTSLocation& location) {
    std::unordered_map<int, int>::iterator it = mRoofLevels.find(id);
    if (it != mRoofLevels.end()) {
        tRoofMap& roofs = mLevels[it->second];
        tRoofMap::iterator found = roofs.find(id);
        if (found != roofs.end()) return found->second->Contains(location.x, location.y);
    }
    return false;
}

// Not matching yet
bool cWorldRoof::RidgeEdgesAt(uint32 id, float x, float y, int level) {
    std::unordered_map<int, int>::iterator it = mRoofLevels.find(id);
    if (it != mRoofLevels.end()) {
        tRoofMap& roofs = mLevels[it->second];
        tRoofMap::iterator found = roofs.find(id);
        if (found != roofs.end()) return found->second->RidgeEdgesAt(x, y);
    }
    return false;
}

// Not matching yet
bool cWorldRoof::HipEdgesAt(uint32 id, float x, float y, int level) {
    std::unordered_map<int, int>::iterator it = mRoofLevels.find(id);
    if (it != mRoofLevels.end()) {
        tRoofMap& roofs = mLevels[it->second];
        tRoofMap::iterator found = roofs.find(id);
        if (found != roofs.end()) return found->second->HipEdgesAt(x, y);
    }
    return false;
}

// Not matching yet
bool cWorldRoof::IsOverEavesAt(uint32 id, float x, float y) {
    std::unordered_map<int, int>::iterator it = mRoofLevels.find(id);
    if (it != mRoofLevels.end()) {
        tRoofMap& roofs = mLevels[it->second];
        tRoofMap::iterator found = roofs.find(id);
        if (found != roofs.end()) return found->second->IsOverEaves(x, y);
    }
    return false;
}

bool cWorldRoof::HasGableEnds(uint32 id) {
    cRoofInfo* roof = GetRoof(id);
    if (roof) return HasGableEndsType(roof->mType);
    return false;
}

bool cWorldRoof::IsOnAnyGableEnd(const cTSLocation& location) {
    int level = location.level;
    if (level >= 0) {
        for (tRoofMap::value_type& entry : mLevels[level]) {
            cRZAutoRefCount<cTSRoof> roof(entry.second.mPtr);
            if (IsOnGableEnd(roof->mID, location) && roof->Contains(location.x, location.y)) return true;
        }
    }
    return false;
}

}  // namespace nTSWorld
