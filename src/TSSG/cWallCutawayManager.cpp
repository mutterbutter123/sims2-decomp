// The wall cutaway manager: which walls are lowered so the camera can see into rooms.
#include <deque>
#include <map>
#include <vector>

#include "IGZUnknown.h"
#include "cIGZMessage2.h"
#include "cRZAllocator.h"

// guess: layout facts and names are inferred from the game's code.

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool GetService(uint32 serviceId, uint32 interfaceId, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();

class cServiceRef {  // guess
public:
    void Release();

    void* mPtr;
};

struct cCutawayPoint {  // guess
    // Not matching yet
    cCutawayPoint(const cCutawayPoint& other) : x(other.x), y(other.y), z(other.z) {}

    int x, y, z;
};

template <class T, uint32 kService, uint32 kInterface>
class cServicePtr {  // guess
public:
    // Not matching yet
    static T* Get() {
        if (!sPtr) {
            cServiceRef ref;
            ref.mPtr = 0;
            cIGZServiceManager* manager = GetServiceManager();
            if (manager) manager->GetService(kService, kInterface, &ref.mPtr);
            sPtr = (T*)ref.mPtr;
            ref.Release();
        }
        return sPtr;
    }

    static T* sPtr;
};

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
    virtual void World67(); virtual void World68();
    virtual bool CanCutawayAt(const cCutawayPoint& point);  // guess, slot 69
};

typedef cServicePtr<cITSWorldSystem, 0x4a037ee3, 0x49ff7d6f> tWorldSystemPtr;

class cTSMessageRegistration {  // guess
public:
    void Register(cIGZMessageTarget2* target, int type);
    void Unregister(cIGZMessageTarget2* target, int type);

    char mData[0x08];  // guess
};

namespace nTSWorld {
struct cIdEntry {  // guess
    uint32 mFirst;
    uint32 mSecond;
};
}  // namespace nTSWorld

class cIWallCutawayManager : public cIGZMessageTarget2 {  // guess
public:
    virtual void Cutaway04();
    virtual void Start();  // guess
    virtual bool Stop();   // guess
    virtual void SetOwner(class cWallManager* owner);  // guess
    virtual void Cutaway08(const cCutawayPoint& point);  // guess
    virtual void Cutaway09(); virtual void Cutaway10();
    virtual void Cutaway11(void* data);  // guess
    virtual void SetMode(void* mode);  // guess
    virtual bool UsesCutawayPoints();  // guess
    virtual void Clear();  // guess
};

class cWallCutawayManager : public cIWallCutawayManager {  // guess
public:
    cWallCutawayManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    virtual bool Stop();
    virtual void Cutaway08(const cCutawayPoint& point);
    virtual void Cutaway11(void* data);
    virtual void Clear();

    void ApplyData(void* data);  // guess
    void Refresh();              // guess

    uint32 mRefCount;                                    // +0x04, guess
    cTSMessageRegistration mRegistration;                // +0x08, guess
    char mPad10[4];                                      // guess
    std::map<uint32, nTSWorld::cIdEntry> mWallIds;       // +0x14, guess
    char mPad1c[8];                                      // guess
    std::map<uint32, float, std::less<uint32>,
             cRZAllocator<std::pair<const uint32, float> > > mHeights;  // +0x24, guess
    char mPad2c[0x10];                                   // guess
    std::deque<cIGZUnknown*> mQueue;                     // +0x3c, guess
    char mPad50[0x14];                                   // guess
    bool mPending;                                       // +0x64, guess
    char mPad65[0x0f];                                   // guess
    bool mMoved;                                         // +0x74, guess
    std::vector<cCutawayPoint> mPoints;                       // +0x78, guess
    char mPad84[0x34];                                   // guess
    bool mUpdating;                                      // +0xb8, guess
    bool mUnknownB9;                                     // guess
    bool mDirty;                                         // +0xba, guess
    char mPadBb[5];                                      // guess
};

void cWallCutawayManager::Cutaway08(const cCutawayPoint& point) {
    if (tWorldSystemPtr::Get()->CanCutawayAt(point)) {
        mPoints.push_back(point);
        mDirty = true;
    }
}
