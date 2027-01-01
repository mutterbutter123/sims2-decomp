// nTSWorld::cWorldCurvedPool: the curved pools of a lot. Names are guesses
// except the class name (RTTI).
#include <unordered_map>
#include <vector>
#include "IGZUnknown.h"
#include "cRZAllocator.h"
#include "cRZAutoRefCount.h"

class cRZUnknown : public cIGZUnknown {
public:
    cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    int mUnknown04;
};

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

template <class T, uint32 kService, uint32 kInterface>
class cServicePtr {  // guess
public:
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

template <class T, uint32 kService, uint32 kInterface>
T* cServicePtr<T, kService, kInterface>::sPtr;

class cITSWorldSystem;  // guess
typedef cServicePtr<cITSWorldSystem, 0x4a037ee3, 0x49ff7d6f> tWorldSystemPtr;

class cIGZOStream : public cIGZUnknown {  // guess
public:
    virtual void Stream03(); virtual void Stream04(); virtual void Stream05(); virtual void Stream06();
    virtual void Stream07();
    virtual void WriteInt(int value);         // guess
    virtual void WriteUint32(uint32 value);  // guess
};

class cIGZIStream : public cIGZUnknown {  // guess
public:
    virtual void Stream03(); virtual void Stream04(); virtual void Stream05(); virtual void Stream06();
    virtual void Stream07();
    virtual void ReadInt(int* value);         // guess
    virtual void ReadUint32(uint32* value);  // guess
};

class cITSStateRegistryOwner : public cIGZUnknown {  // guess
public:
    virtual void Unknown03(); virtual void Unknown04(); virtual void Unknown05(); virtual void Unknown06();
    virtual void Unknown07(); virtual void Unknown08(); virtual void Unknown09(); virtual void Unknown10();
    virtual void Unknown11(); virtual void Unknown12(); virtual void Unknown13(); virtual void Unknown14();
    virtual void Unknown15(); virtual void Unknown16(); virtual void Unknown17(); virtual void Unknown18();
    virtual void Unknown19(); virtual void Unknown20(); virtual void Unknown21(); virtual void Unknown22();
    virtual void Unknown23(); virtual void Unknown24(); virtual void Unknown25(); virtual void Unknown26();
    virtual void Unknown27(); virtual void Unknown28(); virtual void Unknown29(); virtual void Unknown30();
    virtual void Unknown31(); virtual void Unknown32(); virtual void Unknown33(); virtual void Unknown34();
    virtual void Unknown35(); virtual void Unknown36(); virtual void Unknown37(); virtual void Unknown38();
    virtual void Unknown39(); virtual void Unknown40(); virtual void Unknown41(); virtual void Unknown42();
    virtual void Unknown43(); virtual void Unknown44(); virtual void Unknown45(); virtual void Unknown46();
    virtual void Unknown47(); virtual void Unknown48(); virtual void Unknown49(); virtual void Unknown50();
    virtual void Unknown51(); virtual void Unknown52(); virtual void Unknown53(); virtual void Unknown54();
    virtual void Unknown55(); virtual void Unknown56(); virtual void Unknown57(); virtual void Unknown58();
    virtual void Unknown59(); virtual void Unknown60(); virtual void Unknown61(); virtual void Unknown62();
    virtual void Unknown63(); virtual void Unknown64(); virtual void Unknown65(); virtual void Unknown66();
    virtual void Unknown67(); virtual void Unknown68(); virtual void Unknown69(); virtual void Unknown70();
    virtual void Unknown71();
    virtual void Save(cIGZUnknown* object, cIGZOStream* stream, uint32 flags);               // guess
    virtual int Load(cIGZUnknown* object, cIGZIStream* stream, uint32 flags, uint32 unused);  // guess
};

cITSStateRegistryOwner* GetStateRegistry();

class cRZMessage2Standard : public cIGZUnknown {  // guess
public:
    static void* operator new(size_t size);
    cRZMessage2Standard();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Message03();
    virtual void Message04();
    virtual void SetType(uint32 type);  // guess
    virtual void Message06();
    virtual void Message07();
    virtual void Message08();
    virtual void Message09();
    virtual void Message10();
    virtual void SetData1(uint32 value);  // guess

    char mData[0x28];  // guess
};

class cIGZMessageServer : public cIGZUnknown {  // guess
public:
    virtual void Send(cRZMessage2Standard* message);  // guess
};

cIGZMessageServer* GetMessageServer();

namespace nTSWorld {

struct cCurvedPool {  // guess
    uint32 mId;    // guess
    int mX;        // guess
    int mY;        // guess
    int mLevel;    // guess
    uint32 mType;  // guess
};

struct cCurvedPoolTile {  // guess
    int x, y, level;
};

typedef std::unordered_map<uint32, cCurvedPool> tCurvedPoolMap;  // guess
typedef std::vector<uint32, cRZAllocator<uint32> > tCurvedPoolIds;  // guess

class cIWorldCurvedPool : public cIGZUnknown {  // guess
public:
    virtual bool Init();  // guess
    virtual void Unknown04();
    virtual bool Save(cIGZOStream* stream);  // guess
    virtual bool Load(cIGZIStream* stream);  // guess
    virtual bool Clear();                    // guess
    virtual uint32 Add(const cCurvedPoolTile& tile, uint32 type, uint32 id);  // guess
    virtual void Unknown09();
    virtual cCurvedPool* GetPool(uint32 id);            // guess
    virtual void GetPoolIds(tCurvedPoolIds& ids);       // guess
    virtual void Unknown12();
    virtual void Unknown13();
    virtual bool GetPoolAt(float x, float y, uint32* id);  // guess
};

class cIWorldPersistent : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream* stream);  // guess
    virtual bool Read(cIGZIStream* stream);   // guess
    virtual uint32 GetVersion();              // guess
};

class cWorldCurvedPool : public cRZUnknown, public cIWorldCurvedPool, public cIWorldPersistent {
public:
    cWorldCurvedPool();  // guess: stands in for the constructor, so the vtables are emitted here
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cWorldCurvedPool();

    virtual bool Init();
    virtual bool Save(cIGZOStream* stream);
    virtual bool Load(cIGZIStream* stream);
    virtual bool Clear();
    virtual uint32 Add(const cCurvedPoolTile& tile, uint32 type, uint32 id);
    virtual cCurvedPool* GetPool(uint32 id);
    virtual void GetPoolIds(tCurvedPoolIds& ids);
    virtual bool GetPoolAt(float x, float y, uint32* id);

    virtual bool Write(cIGZOStream* stream);
    virtual bool Read(cIGZIStream* stream);

    uint32 AddPool(const cCurvedPoolTile& tile, uint32 type, uint32 id);  // guess

    uint32 mNextId;           // guess
    cITSWorldSystem* mWorld;  // guess
    tCurvedPoolMap mPools;    // guess
};

bool cWorldCurvedPool::Init() {
    mWorld = tWorldSystemPtr::Get();
    return true;
}

bool cWorldCurvedPool::Save(cIGZOStream* stream) {
    GetStateRegistry()->Save(static_cast<cIWorldPersistent*>(this), stream, 0);
    return true;
}

bool cWorldCurvedPool::Load(cIGZIStream* stream) {
    Clear();
    return GetStateRegistry()->Load(static_cast<cIWorldPersistent*>(this), stream, 0, 0) == 0;
}

bool cWorldCurvedPool::Clear() {
    mNextId = 0;
    mPools.clear();
    return true;
}

// guess: stands in for the constructor, so the vtables and the deleting destructor are emitted here
cWorldCurvedPool::cWorldCurvedPool() {}

cWorldCurvedPool::~cWorldCurvedPool() {}

uint32 cWorldCurvedPool::Add(const cCurvedPoolTile& tile, uint32 type, uint32 id) {
    uint32 newId = AddPool(tile, type, id);
    cRZAutoRefCount<cRZMessage2Standard> message(new cRZMessage2Standard);
    message->SetType(0xec910cbc);
    message->SetData1(newId);
    GetMessageServer()->Send(message);
    return newId;
}

void cWorldCurvedPool::GetPoolIds(tCurvedPoolIds& ids) {
    for (tCurvedPoolMap::iterator it = mPools.begin(), end = mPools.end(); it != end; ++it) {
        uint32 id = it->first;
        ids.push_back(id);
    }
}

bool cWorldCurvedPool::Write(cIGZOStream* stream) {
    uint32 version = GetVersion();
    stream->WriteUint32(version);
    stream->WriteUint32(1);
    stream->WriteUint32(mPools.size());
    for (tCurvedPoolMap::iterator it = mPools.begin(), end = mPools.end(); it != end; ++it) {
        stream->WriteInt(it->second.mId);
        stream->WriteInt(it->second.mX);
        stream->WriteInt(it->second.mY);
        stream->WriteUint32(it->second.mType);
    }
    return true;
}

}  // namespace nTSWorld
