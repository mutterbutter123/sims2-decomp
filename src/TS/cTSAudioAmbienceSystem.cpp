#include <stdlib.h>
#include <list>
#include <memory>
#include <string>
#include <unordered_map>
#include <vector>
#include "cRZAutoRefCountAssign.h"
#include "cRZString.h"
#include "cRZAllocator.h"
#include "cIGZMessage2.h"
#include "cVector3.h"

struct cGZPersistResourceKey {  // guess
    uint32 mType;
    uint32 mGroup;
    union {
        struct { uint32 mInstance; uint32 mInstanceHigh; } parts;  // guess
        unsigned long long mInstance64;  // guess
    };
};

class cRZSettingKey {  // guess
public:
    cRZSettingKey(const char* name);

    std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > mName;
};

class cIGZMessage2Standard : public cIGZMessage2 {
public:
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual void Standard08();
    virtual uint32 GetData1();  // guess
    virtual void Standard10();
    virtual void Standard11();
    virtual void Standard12();
    virtual void Standard13();
    virtual void Standard14();
    virtual void Standard15();
    virtual void Standard16();
    virtual void Standard17();
    virtual void Standard18();
    virtual uint32 GetData3();  // guess
};

class cAudioCurve {  // guess
public:
    cAudioCurve();
    ~cAudioCurve();
    void Parse(const cRZString& text);  // guess

    char mData[0x10];  // guess
};

class cLogStream {  // guess
public:
    cLogStream(int level, const char* file, int line);
    virtual void Stream00();
    virtual void Stream04();
    virtual void Printf(uint32 category, int level, const char* format, ...);  // guess
    uint32 mData[3];
};
extern uint32 gAudioLogCategory;  // guess

class ITSProperty {
public:
    ~ITSProperty() {}
    virtual void Unknown00();
};

class cPropertyUint32 : public ITSProperty {  // guess
public:
    cPropertyUint32(uint32 value) : mValue(value) {}
    ~cPropertyUint32() {}
    virtual void Unknown00();
    uint32 mValue;
};

class cITSSettings : public cIGZUnknown {  // guess
public:
    virtual void Settings03();
    virtual void Settings04();
    virtual void Settings05();
    virtual void Settings06();
    virtual void Settings07();
    virtual void Settings08();
    virtual bool GetValue(const cRZSettingKey& key, ITSProperty& value);  // guess
    virtual bool HasValue(const cRZSettingKey& key);                      // guess
};

class cITSAudioAmbiencePrimitive : public cIGZUnknown {  // guess
public:
    virtual bool Init();    // guess
    virtual bool Shutdown();  // guess
    virtual uint32 GetID();  // guess
};

class cITSResourceFactory {  // guess
public:
    virtual void Factory00();
    virtual void Factory01();
    virtual void Factory02();
    virtual bool GetResource(uint32 id, uint32 iid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();

class cIGZResourceManager : public cIGZUnknown {  // guess
public:
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 riid, void** out, uint32 a, uint32 b);  // guess
    virtual void ResourceManager04();
    virtual void ResourceManager05();
    virtual void ResourceManager06();
    virtual void ResourceManager07();
    virtual void ResourceManager08();
    virtual void ResourceManager09();
    virtual void FreeResource(const cGZPersistResourceKey& key);  // guess
};

class cResourceManagerPtr {  // guess
public:
    cResourceManagerPtr();
    ~cResourceManagerPtr();
    cIGZResourceManager* mPtr;  // guess
};

extern const uint32 kSceneNodeConstantsInstance;      // guess
extern const uint32 kSceneNodeConstantsInstanceHigh;  // guess
extern const unsigned long long kSceneNodeConstantsInstance64;  // guess

class cITSAudioAmbienceSceneCache : public cIGZUnknown {  // guess
public:
    virtual bool Init();  // guess
    virtual bool Shutdown();  // guess
    virtual void Cache05();
    virtual void Clear();  // guess
    virtual void Cache07();
    virtual void Cache08();
    virtual void* GetPartitionList();  // guess
};

class cTSAudioAmbienceSceneCache : public cITSAudioAmbienceSceneCache {
public:
    cTSAudioAmbienceSceneCache();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mData[22];  // guess
};

class cITSAudioAmbienceLayer : public cIGZUnknown {  // guess
public:
    virtual void Layer03();
    virtual bool Shutdown();  // guess
    virtual void Update(uint32 seconds);  // guess
    virtual void Layer06();
    virtual void Layer07();
    virtual void Layer08();
    virtual void SetActive(bool active);  // guess
};

class cITSAudioAmbienceSystem : public cIGZUnknown {  // guess
public:
    virtual bool Init() = 0;                             // guess
    virtual bool Shutdown() = 0;                         // guess
    virtual void* GetPartitionList() = 0;                // guess
    virtual void System06() = 0;
    virtual uint32 GetPrimitiveId(const cRZString& name) = 0;
    virtual bool GetPrimitive(uint32 id, uint32 iid, void** out) = 0;
    virtual float GetRoomSize(uint32 id) = 0;
};

class cITSAudioListener : public cIGZUnknown {  // guess
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual void GetLookPoint(cVector3& point) = 0;
    virtual bool GetListenerPosition(cVector3& position) = 0;
    virtual bool GetListenerPositionAndDirection(cVector3& position, cVector3& direction) = 0;
    virtual bool GetSecondaryListenerPosition(cVector3& position) = 0;
    virtual bool GetPrimaryAndSecondaryListenerPositions(cVector3& primary, cVector3& secondary) = 0;
    virtual bool GetCameraPosition(cVector3& position) = 0;
    virtual bool GetCameraPositionAndDirection(cVector3& position, cVector3& direction) = 0;
    virtual long LookAtRoomId() = 0;
    virtual long LookAtLevel() = 0;
};
cITSAudioListener* GetAudioListener();  // guess

class cIGZSystemService : public cIGZUnknown {
public:
    virtual uint32 GetServiceID();                              // guess
    virtual cIGZSystemService* SetServiceID(uint32 id);         // guess
    virtual long GetServicePriority();                          // guess
    virtual bool IsServiceRunning();                            // guess
    virtual cIGZSystemService* SetServiceRunning(bool running);  // guess
    virtual bool Init();                                        // guess
    virtual bool Shutdown();                                    // guess
    virtual bool OnTick(uint32 elapsed);                        // guess
};

class cRZUnknownMT : public cIGZUnknown {
public:
    virtual ~cRZUnknownMT();

    long mRefCount;
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    cRZSystemService(uint32 id, uint32 priority);  // guess
    virtual ~cRZSystemService();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mServiceData[4];  // guess
};

class cIGZFramework : public cIGZUnknown {
public:
    virtual void AddHook(cIGZSystemService* service);     // guess
    virtual void RemoveHook(cIGZSystemService* service);  // guess
    virtual void Framework05();
    virtual void Framework06();
    virtual void Framework07();
    virtual void Framework08();
    virtual void AddSystemService(cIGZSystemService* service);
    virtual void RemoveSystemService(cIGZSystemService* service);
};
cIGZFramework* RZGetFramework();  // guess

struct cTSMessageRegistration {  // guess
    cTSMessageRegistration();
    ~cTSMessageRegistration();
    void NeedsNotification(uint32 id);
    void Register(cIGZMessageTarget2* target, int priority);
    void Unregister(cIGZMessageTarget2* target, int priority);

    uint32 mData[2];  // guess
};

class cRZStopwatch {
public:
    cRZStopwatch(uint32 unknown);
    ~cRZStopwatch();
    void Start();
    void Restart();
    uint32 GetElapsed() const;

    unsigned __int64 mStart;    // guess
    unsigned __int64 mElapsed;  // guess
    uint32 mUnknown10[2];
};

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder() : mPtr(0) {}
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    void** AsOut() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }

    cRefHolder& operator=(T* other);
    T* operator->() const { return mPtr; }

    T* mPtr;
};

class cITSNeighborhood : public cIGZUnknown {  // guess
public:
    virtual void Neighborhood03();
    virtual void Neighborhood04();
    virtual uint32 GetType();  // guess
};

class cITSObjectManager;

class cIGZSimManager : public cIGZUnknown {
public:
    virtual void SimManager03();
    virtual void SimManager04();
    virtual void SimManager05();
    virtual void SimManager06();
    virtual void SimManager07();
    virtual void SimManager08();
    virtual void SimManager09();
    virtual void SimManager10();
    virtual void SimManager11();
    virtual void SimManager12();
    virtual void SimManager13();
    virtual void SimManager14();
    virtual void SimManager15();
    virtual void SimManager16();
    virtual void SimManager17();
    virtual void SimManager18();
    virtual void SimManager19();
    virtual void SimManager20();
    virtual void SimManager21();
    virtual void SimManager22();
    virtual cITSNeighborhood* GetNeighborhood();  // guess
    virtual void SimManager24();
    virtual void SimManager25();
    virtual cITSObjectManager* GetObjectManager();  // guess
};
cIGZSimManager* GetSimManager();

extern uint32 gAudioGroup2;  // guess

class cICommandParser;

class cCheatCommand : public cIGZUnknown {  // guess
public:
    virtual void Execute(void* system, cICommandParser* parser);  // guess

    cCheatCommand() : mName(0), mDescription(0) {}
    ~cCheatCommand() {}

    uint32 mName;         // guess
    uint32 mDescription;  // guess
};

class cTSAudioAmbienceSystem : public cITSAudioAmbienceSystem,
                               public cIGZMessageTarget2,
                               public cRZSystemService,
                               public cCheatCommand {
public:
    cTSAudioAmbienceSystem();
    virtual ~cTSAudioAmbienceSystem();
    static cTSAudioAmbienceSystem* Create();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void* GetPartitionList();
    virtual void System06();
    virtual uint32 GetPrimitiveId(const cRZString& name);
    virtual bool GetPrimitive(uint32 id, uint32 iid, void** out);
    virtual float GetRoomSize(uint32 id);
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool OnTick(uint32 elapsed);

    bool LoadPrimitiveClassIds();    // guess
    bool LoadSceneNodeConstants();   // guess
    void LoadInitLayers();           // guess
    void UpdateAmbienceLayers(uint32 seconds);
    void SetEnabled(bool enabled);   // guess
    void ResetLayerIterators();      // guess
    bool HandleUnknownB2(cIGZMessage2* message);    // guess
    bool HandleUnknownB3(cIGZMessage2* message);    // guess
    bool HandleUnknownB4(cIGZMessage2* message);    // guess
    bool HandleUnknownB6(cIGZMessage2* message);    // guess
    bool SetupNeighborhoodPartitions();             // guess
    bool AddNeighborhoodNodes();                    // guess
    bool SetupLotPartitions();                      // guess
    bool AddObjectNodes();                          // guess
    bool AddTileNodes();                            // guess
    void LoadCurve(const cRZString& name);          // guess
    void Reload();                                  // guess
    bool HandleUnknownB9(cIGZMessage2* message);    // guess
    bool HandleUnknownEdbe(cIGZMessage2* message);  // guess
    bool HandleUnknownB2b2(cIGZMessage2* message);  // guess
    bool HandleUnknown4c32(cIGZMessage2* message);  // guess
    bool HandleUnknownB8d8(cIGZMessage2* message);  // guess
    void ClearLayers();                             // guess
    void ShutdownPrimitives();                      // guess
    static const char* GetName();                   // guess
    static const char* GetDescription();            // guess
    static uint32 GetClassID();                     // guess
    void SetState(const cVector3& position, float roomScale);  // guess

    bool mEnabled;                                                  // 0x30  guess
    cTSMessageRegistration mMessages;                               // guess
    cRZAutoRefCount<cITSAudioAmbienceSceneCache> mSceneCache;       // guess
    std::list<cITSAudioAmbienceLayer*> mLayers;                     // guess
    cVector3 mPosition;                                             // 0x48  guess
    float mPositionScale;                                           // 0x54  guess
    float mUnknown58;                                               // 0x58  guess
    uint32 mAccumulated;                                            // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown60;                        // guess
    cRZAutoRefCount<cITSSettings> mNodeConstants;                   // guess
    std::vector<cRefHolder<cITSAudioAmbiencePrimitive> > mPrimitives;  // guess
    cRZAutoRefCount<cITSSettings> mSettings;                        // guess
    cAudioCurve mCurve;                                             // guess
    cRZString mNeighborhoodCurveName;                               // guess
    cRZString mLotCurveName;                                        // guess
    cRZAutoRefCount<cIGZUnknown> mStringTable;                      // guess
    cRZStopwatch mStopwatch;                                        // guess
    cRZStopwatch mUnknowne8;                                        // guess
    std::list<cITSAudioAmbienceLayer*>::iterator mLayerIt;          // 0x100  guess
    std::list<cITSAudioAmbienceLayer*>::iterator mLayerEnd;         // 0x104  guess
    std::list<void*>::iterator mPartitionIt;                        // 0x108  guess
    std::list<void*>::iterator mPartitionEnd;                       // 0x10c  guess
    float mRoomScale;                                               // guess
    std::unordered_map<uint32, uint32> mRoomSizes;                  // guess
};

cTSAudioAmbienceSystem::cTSAudioAmbienceSystem()
    : cRZSystemService(0xc1e612a, 0xffd23940),
      mEnabled(false),
      mPosition{0.0f, 0.0f, 0.0f},
      mPositionScale(0.0f),
      mUnknown58(0.0f),
      mAccumulated(0),
      mStopwatch(3),
      mUnknowne8(3),
      mRoomScale(1.0f) {
    mMessages.NeedsNotification(0xb6);
    mMessages.NeedsNotification(0xb9);
    mMessages.NeedsNotification(0xb2);
    mMessages.NeedsNotification(0xb3);
    mMessages.NeedsNotification(0xb4);
    mMessages.NeedsNotification(0xb8d81d5);
    mMessages.NeedsNotification(0x4c3220e7);
    mMessages.NeedsNotification(0xedbeead0);
    mMessages.NeedsNotification(0xb2b28373);
}

cTSAudioAmbienceSystem::~cTSAudioAmbienceSystem() {}

cTSAudioAmbienceSystem* cTSAudioAmbienceSystem::Create() {
    return new cTSAudioAmbienceSystem;
}

bool cTSAudioAmbienceSystem::Init() {
    cITSResourceFactory* factory = GetResourceFactory();
    if (mStringTable) {
        cIGZUnknown* old = mStringTable.mPtr;
        mStringTable.mPtr = 0;
        old->Release();
    }
    factory->GetResource(0xac4da0f7, 0xebbaa07d, (void**)&mStringTable.mPtr);
    if (mStringTable) {
        mSceneCache = new cTSAudioAmbienceSceneCache;
        if (mSceneCache->Init() && LoadPrimitiveClassIds() && LoadSceneNodeConstants()) {
            mMessages.Register(this, 0);
            mStopwatch.Start();
            RZGetFramework()->AddHook(this);
            RZGetFramework()->AddSystemService(this);
            LoadInitLayers();
            SetServiceRunning(true);
            SetServiceRunning(true);
            return true;
        }
    }
    return false;
}

void* cTSAudioAmbienceSystem::GetPartitionList() {
    return mSceneCache->GetPartitionList();
}

uint32 cTSAudioAmbienceSystem::GetPrimitiveId(const cRZString& name) {
    cRZString lower(name);
    lower.MakeLower();
    cPropertyUint32 value(0);
    bool found;
    {
        cRZSettingKey key(lower.c_str());
        found = mSettings->HasValue(key);
    }
    if (found) {
        {
            cRZSettingKey key(lower.c_str());
            mSettings->GetValue(key, value);
        }
        return value.mValue;
    }
    return strtoul(lower.c_str(), 0, 0);
}

bool cTSAudioAmbienceSystem::GetPrimitive(uint32 id, uint32 iid, void** out) {
    for (uint32 i = 0; i < mPrimitives.size(); i++) {
        cITSAudioAmbiencePrimitive* primitive = mPrimitives[i].mPtr;
        if (primitive->GetID() == id) return primitive->QueryInterface(iid, out);
    }
    bool result = false;
    cRefHolder<cITSAudioAmbiencePrimitive> primitive;
    cITSResourceFactory* factory = GetResourceFactory();
    if (!factory->GetResource(id, 0xcbba8c73, primitive.AsOut())) return result;
    if (!primitive.mPtr->Init()) {
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioAmbienceSystem.cpp", 0x147)
            .Printf(gAudioLogCategory, 2, "Failed to initialize primitive %08x\n", id);
        return result;
    }
    mPrimitives.push_back(std::move(primitive));
    result = primitive.mPtr->QueryInterface(iid, out);
    return result;
}

float cTSAudioAmbienceSystem::GetRoomSize(uint32 id) {
    if (id) {
        std::unordered_map<uint32, uint32>::iterator it = mRoomSizes.find(id);
        if (it != mRoomSizes.end()) return it->second / mRoomScale;
    }
    return 1.0f;
}

bool cTSAudioAmbienceSystem::DoMessage(cIGZMessage2* message) {
    switch (message->GetType()) {
    case 0xb6:
        return HandleUnknownB6(message);
    case 0xb4:
        return HandleUnknownB4(message);
    case 0xb3:
        return HandleUnknownB3(message);
    case 0xb2:
        return HandleUnknownB2(message);
    case 0xb9:
        return HandleUnknownB9(message);
    case 0xedbeead0:
        return HandleUnknownEdbe(message);
    case 0xb2b28373:
        return HandleUnknownB2b2(message);
    case 0x4c3220e7:
        return HandleUnknown4c32(message);
    case 0xb8d81d5:
        return HandleUnknownB8d8(message);
    }
    return false;
}

bool cTSAudioAmbienceSystem::HandleUnknownB4(cIGZMessage2* message) {
    // The game doesn't inspect the message either.
    SetEnabled(false);
    mSceneCache->Clear();
    ResetLayerIterators();
    UpdateAmbienceLayers(0);
    return true;
}

bool cTSAudioAmbienceSystem::HandleUnknownB6(cIGZMessage2* message) {
    // The game doesn't inspect the message either.
    ResetLayerIterators();
    if (SetupNeighborhoodPartitions() && AddNeighborhoodNodes()) {
        LoadCurve(mNeighborhoodCurveName);
        SetEnabled(mLayers.size() != 0);
        return true;
    }
    return false;
}

bool cTSAudioAmbienceSystem::LoadSceneNodeConstants() {
    if (mSettings) return false;
    bool result = false;
    cGZPersistResourceKey key;
    key.mType = 0xebfee33f;
    key.mGroup = 0x4c1940c5;
    key.mInstance64 = kSceneNodeConstantsInstance64;
    cResourceManagerPtr manager;
    cIGZResourceManager* resourceManager = manager.mPtr;
    if (mSettings) {
        cITSSettings* old = mSettings.mPtr;
        mSettings.mPtr = 0;
        old->Release();
    }
    if (!resourceManager->GetResource(key, 0x4bb0d269, (void**)&mSettings.mPtr, 0, 0)) {
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioAmbienceSystem.cpp", 0x48e)
            .Printf(gAudioLogCategory, 2,
                    "cTSAudioAmbienceLayer::LoadStaticPrimitiveClassIdsPropertySet : Failed to load primitive class ids property set.\n");
    } else {
        result = true;
    }
    return result;
}

bool cTSAudioAmbienceSystem::LoadPrimitiveClassIds() {
    cResourceManagerPtr resourceManager;
    cIGZResourceManager* manager = resourceManager.mPtr;
    bool result = false;
    if (manager) {
        cGZPersistResourceKey key;
        key.mType = 0xebfee33f;
        key.mGroup = 0x4c1940c5;
        key.parts.mInstance = kSceneNodeConstantsInstance;
        key.parts.mInstanceHigh = kSceneNodeConstantsInstanceHigh;
        if (mNodeConstants) {
            cITSSettings* old = mNodeConstants.mPtr;
            mNodeConstants.mPtr = 0;
            old->Release();
        }
        if (!manager->GetResource(key, 0x4bb0d269, reinterpret_cast<void**>(&mNodeConstants.mPtr), 0, 0)) {
            cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioAmbienceSystem.cpp", 0x479)
                .Printf(gAudioLogCategory, 2, "Failed to load scene node constants property set.\n");
        } else {
            result = true;
        }
    }
    return result;
}

bool cTSAudioAmbienceSystem::HandleUnknownB3(cIGZMessage2* message) {
    // The game doesn't inspect the message either.
    ResetLayerIterators();
    if (!SetupLotPartitions()) return false;
    AddObjectNodes();
    AddTileNodes();
    LoadCurve(mLotCurveName);
    SetEnabled(!mLayers.empty());
    return true;
}

bool cTSAudioAmbienceSystem::HandleUnknownEdbe(cIGZMessage2* message) {
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (!message->QueryInterface(0x65297976, reinterpret_cast<void**>(standard.AsPPObj()))) return false;
    if (standard->GetData1() == 0) Reload();
    return true;
}

bool cTSAudioAmbienceSystem::HandleUnknown4c32(cIGZMessage2* message) {
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (!message->QueryInterface(0x65297976, reinterpret_cast<void**>(standard.AsPPObj()))) return false;
    switch (standard->GetData1()) {
    case 2:
        Reload();
        break;
    }
    return true;
}

bool cTSAudioAmbienceSystem::OnTick(uint32 elapsed) {
    if (mEnabled) {
        uint32 seconds = mStopwatch.GetElapsed() / 1000;
        mStopwatch.Restart();
        UpdateAmbienceLayers(seconds);
        mAccumulated += seconds;
        if (mAccumulated > 50) {
            mAccumulated = 0;
            for (std::list<cITSAudioAmbienceLayer*>::iterator it = mLayers.begin(), end = mLayers.end(); it != end;
                 ++it)
                (*it)->Update(seconds);
        }
    }
    return true;
}

void cTSAudioAmbienceSystem::SetEnabled(bool enabled) {
    // The game expands the bool comparison into separate tests instead of a single cmp.
    if ((enabled && !mEnabled) || (!enabled && mEnabled)) {
        for (std::list<cITSAudioAmbienceLayer*>::iterator it = mLayers.begin(), end = mLayers.end(); it != end;
             ++it)
            (*it)->SetActive(enabled);
    }
    mEnabled = enabled;
}

void cTSAudioAmbienceSystem::ResetLayerIterators() {
    mLayerIt = mLayerEnd = mLayers.end();
    std::list<void*>* partitions = static_cast<std::list<void*>*>(mSceneCache->GetPartitionList());
    mPartitionIt = mPartitionEnd = partitions->end();
}

bool cTSAudioAmbienceSystem::HandleUnknownB8d8(cIGZMessage2* message) {
    // The game doesn't inspect the message either.
    cVector3 position;
    cVector3 lookPoint;
    GetAudioListener()->GetListenerPosition(position);
    GetAudioListener()->GetLookPoint(lookPoint);
    // The game passes the look point for both arguments.
    SetState(lookPoint, lookPoint.z);
    return true;
}

// SetState is defined in another translation unit, so the compiler does not inline it here.

const char* cTSAudioAmbienceSystem::GetName() {
    return "ams";
}

const char* cTSAudioAmbienceSystem::GetDescription() {
    return "ambience system cheats.";
}

uint32 cTSAudioAmbienceSystem::GetClassID() {
    return 0x6c1a7e40;
}

void cTSAudioAmbienceSystem::SetState(const cVector3& position, float roomScale) {
    mPosition = position;
    mPositionScale = roomScale;
}

void cTSAudioAmbienceSystem::LoadCurve(const cRZString& name) {
    mCurve.Parse(name);
}

bool cTSAudioAmbienceSystem::HandleUnknownB2b2(cIGZMessage2* message) {
    Reload();
    return true;
}

void cTSAudioAmbienceSystem::ClearLayers() {
    while (!mLayers.empty()) {
        cRZAutoRefCount<cITSAudioAmbienceLayer> layer(mLayers.front());
        mLayers.pop_front();
        layer->SetActive(false);
        layer->Shutdown();
    }
}

void cTSAudioAmbienceSystem::ShutdownPrimitives() {
    for (uint32 i = 0; i < mPrimitives.size(); i++) {
        mPrimitives[i]->Shutdown();
        mPrimitives[i] = 0;
    }
    mPrimitives.clear();
}

void cTSAudioAmbienceSystem::Reload() {
    cRZStopwatch stopwatch(3);
    SetEnabled(false);
    stopwatch.Restart();
    mSceneCache->Clear();
    cIGZSimManager* manager = GetSimManager();
    if (manager && manager->GetNeighborhood() && manager->GetNeighborhood()->GetType() == 0xbea28c2) {
        SetupLotPartitions();
        AddObjectNodes();
        AddTileNodes();
    }
    ResetLayerIterators();
    SetEnabled(true);
    cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioAmbienceSystem.cpp", 1676).Printf(
        gAudioGroup2, 5, "Rebuilding of ambience scene cache took %d useconds.\n", stopwatch.GetElapsed());
}
