// nTSSG::cCurvedPoolManager: the walls of the curved pools. Names are guesses
// except the class name (RTTI).
#include <map>
#include <set>
#include "cRZAutoRefCount.h"
#include "cIGZMessage2.h"

class cIGZSystemService;

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetService(uint32 service, uint32 interfaceId, void** out);  // guess
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void AddService(cIGZSystemService* service);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

struct cServiceRef {  // guess
    void Release();

    void* mPtr;
};

struct cServiceHolder {  // guess
    cServiceHolder(uint32 service, uint32 interfaceId) {
        mPtr = 0;
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) {
            manager->GetService(service, interfaceId, &mPtr);
        }
    }
    ~cServiceHolder();

    void* mPtr;
};

class cTSMessageRegistration {  // guess
public:
    cTSMessageRegistration();  // guess
    ~cTSMessageRegistration();
    void Register(cIGZMessageTarget2* target, int flags);    // guess
    void Unregister(cIGZMessageTarget2* target, int flags);  // guess

    uint32 mData[2];  // guess
};

class cIFence : public cIGZUnknown {};  // guess

class cITSFenceWorld : public cIGZUnknown {  // guess
public:
    virtual void Fences03(); virtual void Fences04(); virtual void Fences05(); virtual void Fences06();
    virtual void Fences07(); virtual void Fences08(); virtual void Fences09();
    virtual void Remove(cIFence* fence, int level);  // guess
    virtual void Fences11(); virtual void Fences12(); virtual void Fences13(); virtual void Fences14();
    virtual void Fences15(); virtual void Fences16(); virtual void Fences17(); virtual int GetLotId();  // guess
    virtual int GetFirstLevel();  // guess
    virtual int GetLastLevel();   // guess
};

class cITSFenceWorldSource : public cIGZUnknown {  // guess
public:
    virtual void Source03(); virtual void Source04(); virtual void Source05(); virtual void Source06();
    virtual void Source07(); virtual void Source08(); virtual void Source09(); virtual void Source10();
    virtual void Source11(); virtual void Source12(); virtual void Source13(); virtual void Source14();
    virtual void Source15(); virtual void Source16(); virtual void Source17(); virtual void Source18();
    virtual void Source19(); virtual void Source20(); virtual void Source21(); virtual void Source22();
    virtual void Source23(); virtual void Source24(); virtual void Source25(); virtual void Source26();
    virtual void Source27(); virtual void Source28(); virtual void Source29(); virtual void Source30();
    virtual void Source31(); virtual void Source32();
    virtual cITSFenceWorld* GetFenceWorld();  // guess
};

extern cITSFenceWorld* gFenceWorld;  // guess

namespace nTSSG {

struct cWallKey {  // guess
    int x, y, level;
    int mData[3];
};

struct cWallKeyLess {  // guess
    bool operator()(const cWallKey& a, const cWallKey& b) const;
};

class cICurvedPoolManager : public cIGZUnknown {};  // guess

class cCurvedPoolManager : public cICurvedPoolManager, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Load();  // guess
    virtual void Slot08();
    virtual bool SetWallPattern(const cWallKey& wall, const uint32& pattern);  // guess
    virtual bool SetWallMaskFlag(const cWallKey& wall, bool flag);             // guess
    virtual ~cCurvedPoolManager();
    virtual void Rebuild();  // guess
    virtual bool DoMessage(cIGZMessage2* message);

    int mUnknown08[5];                       // guess
    int mUnknown1c;                          // guess
    int mUnknown20;                          // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown24;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown28;  // guess
    std::map<int, int> mUnknown2c;                          // guess
    std::set<cWallKey, cWallKeyLess> mWalls;                // guess
    std::map<cWallKey, uint32, cWallKeyLess> mPatterns;     // guess
    std::map<cWallKey, bool, cWallKeyLess> mMaskFlags;      // guess
    std::map<int, int> mUnknown4c;                          // guess
    cTSMessageRegistration mRegistration;                   // guess
    int mUnknown5c;                                         // guess
};

// Not matching yet
cCurvedPoolManager::~cCurvedPoolManager() {}

void cCurvedPoolManager::Load() {
    if (!gFenceWorld) {
        cServiceHolder service(0x9a353ce8, 0xfa353cdb);
        gFenceWorld = static_cast<cITSFenceWorldSource*>(service.mPtr)->GetFenceWorld();
    }
    if (gFenceWorld->GetFirstLevel() < 0 && mUnknown1c == 0) {
        Rebuild();
    }
}

}  // namespace nTSSG
