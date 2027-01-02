#include <list>

#include "cRZAutoRefCountAssign.h"
#include "cIGZMessage2.h"
#include "cVector3.h"

extern const cVector3 kZeroVector;  // guess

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

class cITSAudioEvent : public cIGZUnknown {  // guess
public:
    virtual void Audio03();
    virtual void Audio04();
    virtual void SetEventID(uint32 id);  // guess
    virtual void Audio06();
    virtual void Audio07();
    virtual float GetFloat32(uint32 key);
    virtual void SetFloat32(uint32 key, float value);
    virtual void Audio10();
    virtual uint32 GetUint32(uint32 key);
    virtual void SetUint32(uint32 key, uint32 value);
    virtual void Audio13();
    virtual void Audio14();
    virtual void SetSint32(uint32 key, long value);
    virtual void Audio16();
    virtual void Audio17();
    virtual void SetVector3(uint32 key, const cVector3& value);
};

class cITSAudioTSObjectUpdateDemon : public cIGZUnknown {
public:
    virtual bool Init() = 0;      // guess
    virtual bool Shutdown() = 0;  // guess
};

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

    uint32 mData[2];  // guess, ends at 0x2c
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

class cRZUnknown : public cIGZUnknown {
public:
    cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    int mUnknown04;
};

// Holds a reference to an object of the scene.
template <class T>
class tProductPtr {
public:
    tProductPtr() : mPtr(0) {}
    ~tProductPtr();
    tProductPtr& operator=(T* other);
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cIGZPersist : public cIGZUnknown {};  // guess: the object's model
class cITSLot : public cIGZUnknown {};      // guess

class cITSObject : public cIGZUnknown {};

class cITSObjectManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual void Manager09();
    virtual void Manager10();
    virtual void Manager11();
    virtual void Manager12();
    virtual void Manager13();
    virtual void Manager14();
    virtual void Manager15();
    virtual void Manager16();
    virtual void Manager17();
    virtual void Manager18();
    virtual void Manager19();
    virtual void Manager20();
    virtual void Manager21();
    virtual void Manager22();
    virtual void Manager23();
    virtual void Manager24();
    virtual void Manager25();
    virtual void Manager26();
    virtual void Manager27();
    virtual void Manager28();
    virtual cITSObject* GetObject(int id);  // guess
};

class cITSNeighborhood;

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

class cRay3 {  // guess
public:
    cRay3() : mRefCount(0) {}
    cRay3(const cVector3& origin, const cVector3& direction);
    ~cRay3();
    cRay3& operator=(const cRay3& other);
    virtual bool QueryInterface(uint32 id, void** out);

    cVector3 mOrigin;
    cVector3 mDirection;
    uint32 mRefCount;
};

class cITSLotScene : public cIGZUnknown {  // guess
public:
    virtual void Scene03();
    virtual void Scene04();
    virtual void Scene05();
    virtual void Scene06();
    virtual void Scene07();
    virtual void Scene08();
    virtual void Scene09();
    virtual void Scene10();
    virtual void Scene11();
    virtual void Scene12();
    virtual void Scene13();
    virtual void Scene14();
    virtual void Scene15();
    virtual void Scene16();
    virtual void Scene17();
    virtual void Scene18();
    virtual void Scene19();
    virtual void Scene20();
    virtual void Scene21();
    virtual void Scene22();
    virtual void Scene23();
    virtual void Scene24();
    virtual void Scene25();
    virtual void Scene26();
    virtual void Scene27();
    virtual void Scene28();
    virtual void Scene29();
    virtual void Scene30();
    virtual void Scene31();
    virtual void Scene32();
    virtual void Scene33();
    virtual void Scene34();
    virtual void Scene35();
    virtual void Scene36();
    virtual void Scene37();
    virtual void Scene38();
    virtual void Scene39();
    virtual void Scene40();
    virtual void Scene41();
    virtual void Scene42();
    virtual void Scene43();
    virtual void Scene44();
    virtual void Scene45();
    virtual void Scene46();
    virtual void Scene47();
    virtual void Scene48();
    virtual void Scene49();
    virtual void Scene50();
    virtual void Scene51();
    virtual void Scene52();
    virtual void Scene53();
    virtual void Scene54();
    virtual void Scene55();
    virtual void Scene56();
    virtual void Scene57();
    virtual void Scene58();
    virtual void Scene59();
    virtual void Scene60();
    virtual void Scene61();
    virtual void Scene62();
    virtual void Scene63();
    virtual void Scene64();
    virtual void Scene65();
    virtual void Scene66();
    virtual void Scene67();
    virtual void Scene68();
    virtual void Scene69();
    virtual void Scene70();
    virtual void Scene71();
    virtual void Scene72();
    virtual void Scene73();
    virtual void Scene74();
    virtual void Scene75();
    virtual void Scene76();
    virtual void Scene77();
    virtual void Scene78();
    virtual void Scene79();
    virtual void Scene80();
    virtual void Scene81();
    virtual void Scene82();
    virtual void Scene83();
    virtual void Scene84();
    virtual void Scene85();
    virtual void Scene86();
    virtual void Scene87();
    virtual void Scene88();
    virtual void Scene89();
    virtual void Scene90();
    virtual void Scene91();
    virtual cIGZUnknown* FindHit(float* distance, cITSLot* lot, const cRay3& ray);  // guess
};

class cITSView : public cIGZUnknown {  // guess
public:
    virtual void View03();
    virtual void View04();
    virtual void View05();
    virtual void View06();
    virtual void View07();
    virtual void View08();
    virtual void View09();
    virtual void View10();
    virtual void View11();
    virtual void View12();
    virtual void View13();
    virtual void View14();
    virtual void View15();
    virtual void View16();
    virtual void View17();
    virtual void View18();
    virtual void View19();
    virtual void View20();
    virtual void View21();
    virtual void View22();
    virtual void View23();
    virtual void View24();
    virtual void View25();
    virtual void View26();
    virtual void View27();
    virtual void View28();
    virtual void View29();
    virtual void View30();
    virtual void View31();
    virtual void View32();
    virtual void View33();
    virtual void View34();
    virtual void View35();
    virtual void View36();
    virtual void View37();
    virtual void View38();
    virtual void View39();
    virtual void View40();
    virtual void View41();
    virtual void View42();
    virtual void View43();
    virtual void View44();
    virtual void View45();
    virtual void View46();
    virtual void View47();
    virtual void View48();
    virtual void View49();
    virtual void View50();
    virtual void View51();
    virtual void View52();
    virtual void View53();
    virtual void View54();
    virtual void View55();
    virtual void View56();
    virtual void View57();
    virtual void View58();
    virtual void View59();
    virtual void View60();
    virtual void View61();
    virtual void View62();
    virtual void View63();
    virtual void View64();
    virtual void View65();
    virtual void View66();
    virtual void View67();
    virtual void View68();
    virtual void View69();
    virtual void View70();
    virtual void View71();
    virtual void View72();
    virtual void View73();
    virtual void View74();
    virtual void View75();
    virtual void View76();
    virtual void View77();
    virtual void View78();
    virtual void View79();
    virtual void View80();
    virtual void View81();
    virtual void View82();
    virtual void View83();
    virtual void View84();
    virtual void View85();
    virtual void View86();
    virtual void View87();
    virtual void View88();
    virtual void View89();
    virtual void View90();
    virtual void View91();
    virtual void View92();
    virtual void View93();
    virtual void View94();
    virtual void View95();
    virtual void View96();
    virtual void View97();
    virtual void View98();
    virtual void View99();
    virtual void View100();
    virtual void View101();
    virtual void View102();
    virtual void View103();
    virtual void View104();
    virtual void View105();
    virtual void View106();
    virtual void View107();
    virtual void View108();
    virtual void View109();
    virtual void View110();
    virtual void View111();
    virtual void View112();
    virtual void View113();
    virtual void View114();
    virtual void View115();
    virtual void View116();
    virtual void View117();
    virtual void View118();
    virtual void View119();
    virtual void View120();
    virtual void View121();
    virtual void View122();
    virtual void View123();
    virtual void View124();
    virtual void View125();
    virtual void View126();
    virtual void View127();
    virtual void View128();
    virtual void View129();
    virtual void View130();
    virtual void View131();
    virtual void View132();
    virtual void View133();
    virtual void View134();
    virtual void View135();
    virtual void View136();
    virtual void View137();
    virtual void View138();
    virtual void View139();
    virtual cVector3 GetListenerPosition(int unknown);  // guess
};

class cITSGame : public cIGZUnknown {  // guess
public:
    virtual void Game03();
    virtual void Game04();
    virtual void Game05();
    virtual void Game06();
    virtual void Game07();
    virtual void Game08();
    virtual void Game09();
    virtual void Game10();
    virtual void Game11();
    virtual void Game12();
    virtual void Game13();
    virtual void Game14();
    virtual void Game15();
    virtual void Game16();
    virtual cITSLotScene* GetLotScene();  // guess
    virtual cITSView* GetView();          // guess
};

class cITSLotManager : public cIGZUnknown {  // guess
public:
    virtual void LotManager03();
    virtual cITSLot* GetLot();  // guess
};

class cITSApplication : public cIGZUnknown {
public:
    virtual void Application03();
    virtual void Application04();
    virtual void Application05();
    virtual void Application06();
    virtual void Application07();
    virtual void Application08();
    virtual void Application09();
    virtual void Application10();
    virtual void Application11();
    virtual void Application12();
    virtual void Application13();
    virtual void Application14();
    virtual void Application15();
    virtual void Application16();
    virtual void Application17();
    virtual void Application18();
    virtual void Application19();
    virtual void Application20();
    virtual void Application21();
    virtual void Application22();
    virtual void Application23();
    virtual void Application24();
    virtual void Application25();
    virtual void Application26();
    virtual void Application27();
    virtual void Application28();
    virtual void Application29();
    virtual void Application30();
    virtual void Application31();
    virtual void Application32();
    virtual cITSGame* GetGame();  // guess
    virtual void Application34();
    virtual void Application35();
    virtual void Application36();
    virtual void Application37();
    virtual void Application38();
    virtual void Application39();
    virtual void Application40();
    virtual void Application41();
    virtual void Application42();
    virtual void Application43();
    virtual void Application44();
    virtual void Application45();
    virtual cITSLotManager* GetLotManager();  // guess
};
cITSApplication* GetApplication();

class cTSSound;
cTSSound* GetSound();

class cITSProperty {  // guess
public:
    virtual uint32 GetType() const;  // guess
};

class cPropertyFloat32 : public cITSProperty {
public:
    cPropertyFloat32(float value = 0.0f) : mValue(value) {}
    ~cPropertyFloat32() {}
    virtual uint32 GetType() const;  // guess

    float mValue;
};

class cITSSoundManager {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void PostEvent(cITSAudioEvent* event);  // guess
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void Unknown22();
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void Unknown26();
    virtual void Unknown27();
    virtual void Unknown28();
    virtual void Unknown29();
    virtual void Unknown30();
    virtual void Unknown31();
    virtual void Unknown32();
    virtual void Unknown33();
    virtual void Unknown34();
    virtual void Unknown35();
    virtual void Unknown36();
    virtual void Unknown37();
    virtual void Unknown38();
    virtual void Unknown39();
    virtual void Unknown40();
    virtual void Unknown41();
    virtual void Unknown42();
    virtual void Unknown43();
    virtual void Unknown44();
    virtual void Unknown45();
    virtual void Unknown46();
    virtual void Unknown47();
    virtual void Unknown48();
    virtual void Unknown49();
    virtual void Unknown50();
    virtual void Unknown51();
    virtual void Unknown52();
    virtual void Unknown53();
    virtual void SetObjectProperty(uint32 object, uint32 key, const cITSProperty& value);  // guess
};
cITSSoundManager* GetSoundManager();  // guess

class cTSAudioTSObjectUpdateDemon;

// Watches one object of the lot: where it is and how well it can be heard.
class cTSAudioTSObjectUpdateMonitor : public cRZUnknown {  // guess
public:
    cTSAudioTSObjectUpdateMonitor(cTSAudioTSObjectUpdateDemon* demon, uint16 object);
    virtual ~cTSAudioTSObjectUpdateMonitor();

    bool Init();
    bool IsActive() const;                          // guess
    void SetActive(bool active);                    // guess
    void SetRegistered(uint32 registered);          // guess
    uint16 GetObject() const;                       // guess
    int GetRoom() const;                            // guess
    int GetFloor() const;                           // guess
    float GetAudibility() const;                    // guess
    cVector3 GetPosition() const;                   // guess
    cVector3 GetFacing() const;                     // guess
    uint32 IsHidden() const;                        // guess
    uint32 IncrementSoundCount();                   // guess
    uint32 DecrementSoundCount();                   // guess
    cITSLotScene* GetLotScene();                    // guess
    cITSView* GetView();                            // guess
    void UpdatePlacement();                         // guess
    void Update();                                  // guess
    bool AimRay(cRay3& ray);                        // guess
    void DoRayCast();                               // guess
    bool Detach();                                  // guess

    cRZAutoRefCount<cTSAudioTSObjectUpdateDemon> mDemon;  // 0x08
    cRZAutoRefCount<cITSLot> mLot;                        // 0x0c, guess
    cRZAutoRefCount<cITSObject> mObject;                  // 0x10, guess
    tProductPtr<cIGZPersist> mModel;                      // 0x14, guess
    cRZAutoRefCount<cIGZUnknown> mUnknown18;              // 0x18
    uint32 mRegistered;                                   // 0x1c, guess
    uint32 mUpdatedAt;                                    // 0x20, guess, seconds
    uint32 mStepAt;                                       // 0x24, guess, seconds
    uint32 mInterval;                                     // 0x28, guess
    uint16 mObjectID;                                     // 0x2c, guess
    int mRoom;                                            // 0x30, guess
    int mFloor;                                           // 0x34, guess
    float mAudibility;                                    // 0x38, guess
    uint32 mSoundCount;                                   // 0x3c, guess
    float mDistance;                                      // 0x40, guess
    bool mActive;                                         // 0x44, guess
    cVector3 mCentre;                                     // 0x48, guess
    cVector3 mPosition;                                   // 0x54, guess
    cVector3 mFacing;                                     // 0x60, guess
    bool mHidden;                                         // 0x6c, guess
};

// A sound that plays on a watched object.
class cTSAudioTSObjectUpdateSound : public cRZUnknown {  // guess
public:
    cTSAudioTSObjectUpdateSound(cTSAudioTSObjectUpdateDemon* demon);
    virtual ~cTSAudioTSObjectUpdateSound();

    uint32 GetId() const;                      // guess
    void SetId(uint32 id);                     // guess
    void SetObject(uint16 object);             // guess
    void SetVolume(float volume);              // guess
    void SetMonitor(cTSAudioTSObjectUpdateMonitor* monitor);  // guess
    void UpdateMonitor();                      // guess
    bool Detach();                             // guess

    cRZAutoRefCount<cTSAudioTSObjectUpdateDemon> mDemon;      // 0x08
    cRZAutoRefCount<cTSAudioTSObjectUpdateMonitor> mMonitor;  // 0x0c
    uint16 mObjectID;                                         // 0x10, guess
    uint32 mSoundID;                                          // 0x14, guess
    float mVolume;                                            // 0x18, guess
    cVector3 mPosition;                                       // 0x1c, guess
    cVector3 mFacing;                                         // 0x28, guess
    int mRoom;                                                // 0x34, guess
    int mFloor;                                               // 0x38, guess
    float mAudibility;                                        // 0x3c, guess
    bool mVisible;                                            // 0x40, guess
};

class cTSAudioTSObjectUpdateDemon : public cITSAudioTSObjectUpdateDemon,
                                    public cIGZMessageTarget2,
                                    public cRZSystemService {
public:
    cTSAudioTSObjectUpdateDemon();
    virtual ~cTSAudioTSObjectUpdateDemon();
    static cRZSystemService* Create();
    static uint32 GetClassID();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool OnTick(uint32 elapsed);

    bool HandleBeginUpdates(cITSAudioEvent* event);
    bool HandlePreLotLoadedMessages();  // guess
    bool HandlePostLotUnloaded();       // guess
    bool AddObject(uint16 object);
    bool RemoveSound(uint32 id);
    bool AddSound(uint16 object, uint32 id, float value);
    void UpdatePlayingSounds();
    void DoNextRayCast();
    void RotateMonitors();  // guess
    uint32 Seconds();       // guess
    int GetFloor() const;   // guess
    void ClearMonitors();   // guess
    void ClearSounds();     // guess
    bool ClearAll();        // guess
    cTSAudioTSObjectUpdateMonitor* FindMonitor(uint16 object);  // guess
    cTSAudioTSObjectUpdateSound* FindSound(uint32 id);         // guess
    void UpdateAllMonitors();

    cTSMessageRegistration mMessages;                        // 0x24, guess
    std::list<cTSAudioTSObjectUpdateSound*> mSoundList;      // 0x2c, guess
    std::list<cTSAudioTSObjectUpdateMonitor*> mMonitors;     // 0x34, guess
    uint32 mUnknown3c;                                       // guess
    cRZStopwatch mStopwatch;                                 // 0x40, guess
    uint32 mUnknown58;                                       // guess
    int mFloor;                                              // 0x5c, guess
    int mUnknown60;
};

// Not matching yet
cTSAudioTSObjectUpdateDemon::cTSAudioTSObjectUpdateDemon()
    : cRZSystemService(0x4d58135d, 0xffd23940),
      mUnknown3c(0),
      mStopwatch(3),
      mUnknown58(0),
      mFloor(-1),
      mUnknown60(-1) {}

cTSAudioTSObjectUpdateDemon::~cTSAudioTSObjectUpdateDemon() {}

cRZSystemService* cTSAudioTSObjectUpdateDemon::Create() {
    return new cTSAudioTSObjectUpdateDemon;
}

uint32 cTSAudioTSObjectUpdateDemon::GetClassID() {
    return 0x8d5812a4;
}

bool cTSAudioTSObjectUpdateDemon::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x4d7fd97e:
        *out = static_cast<cITSAudioTSObjectUpdateDemon*>(this);
        AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(id, out);
}

uint32 cTSAudioTSObjectUpdateDemon::AddRef() {
    return cRZSystemService::AddRef();
}

uint32 cTSAudioTSObjectUpdateDemon::Release() {
    return cRZSystemService::Release();
}

bool cTSAudioTSObjectUpdateDemon::Init() {
    cIGZFramework* framework = RZGetFramework();
    if (!framework) return false;
    mMessages.NeedsNotification(0xcc773dd7);
    mMessages.NeedsNotification(0xaedbce8b);
    mMessages.NeedsNotification(0x2e04ed78);
    mMessages.NeedsNotification(0xb2);
    mMessages.NeedsNotification(0xb5);
    mMessages.NeedsNotification(0xece20be8);
    mMessages.Register(this, 0);
    mStopwatch.Restart();
    framework->AddSystemService(this);
    SetServiceRunning(true);
    return true;
}

bool cTSAudioTSObjectUpdateDemon::Shutdown() {
    mMessages.Unregister(this, 0);
    cIGZFramework* framework = RZGetFramework();
    if (!framework) return false;
    SetServiceRunning(false);
    framework->RemoveSystemService(this);
    return true;
}

bool cTSAudioTSObjectUpdateDemon::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    switch (message->GetType()) {
    case 0xcc773dd7: {
        cRZAutoRefCount<cITSAudioEvent> event;
        if (message->QueryInterface(0xbc7957d, (void**)event.AsPPObj())) return HandleBeginUpdates(event);
    }
        break;
    case 0xaedbce8b: {
        cRZAutoRefCount<cITSAudioEvent> event;
        if (message->QueryInterface(0xbc7957d, (void**)event.AsPPObj())) {
            AddObject(event->GetUint32(0xac5b5b4f));
            RemoveSound(event->GetUint32(0x6bd63081));
            AddSound(event->GetUint32(0xac5b5b4f), event->GetUint32(0x6bd63081), event->GetFloat32(0xec488a56));
        }
    }
        break;
    case 0xece20be8: {
        cRZAutoRefCount<cIGZMessage2Standard> standard;
        message->QueryInterface(0x65297976, (void**)standard.AsPPObj());
        mFloor = standard->GetData1();
        mUnknown60 = standard->GetData3();
    }
        break;
    case 0xb5:
        return HandlePreLotLoadedMessages();
    case 0xb2:
        return HandlePostLotUnloaded();
    }
    return false;
}

bool cTSAudioTSObjectUpdateDemon::OnTick(uint32 elapsed) {
    UpdatePlayingSounds();
    uint32 start = mStopwatch.GetElapsed();
    do {
        DoNextRayCast();
    } while (mStopwatch.GetElapsed() - start < 500);
    UpdateAllMonitors();
    return true;
}

void cTSAudioTSObjectUpdateDemon::UpdatePlayingSounds() {
    // The end iterator is kept in a local: Update() may change the list.
    for (std::list<cTSAudioTSObjectUpdateMonitor*>::iterator it = mMonitors.begin(), end = mMonitors.end();
         it != end; ++it) {
        (*it)->Update();
    }
}

void cTSAudioTSObjectUpdateDemon::UpdateAllMonitors() {
    for (std::list<cTSAudioTSObjectUpdateSound*>::iterator it = mSoundList.begin(), end = mSoundList.end();
         it != end; ++it) {
        (*it)->UpdateMonitor();
    }
}

void cTSAudioTSObjectUpdateDemon::DoNextRayCast() {
    if (mMonitors.size() == 0) return;
    cRZAutoRefCount<cTSAudioTSObjectUpdateMonitor> monitor(mMonitors.front());
    // The game doesn't check this either.
    monitor->DoRayCast();
    RotateMonitors();
}

void cTSAudioTSObjectUpdateDemon::RotateMonitors() {
    // Move the monitor at the front of the list to the back (rotate).
    mMonitors.push_back(mMonitors.front());
    mMonitors.pop_front();
}

uint32 cTSAudioTSObjectUpdateDemon::Seconds() {
    return mStopwatch.GetElapsed() / 1000;
}

int cTSAudioTSObjectUpdateDemon::GetFloor() const {
    return mFloor;
}

bool cTSAudioTSObjectUpdateDemon::ClearAll() {
    ClearMonitors();
    ClearSounds();
    return true;
}

void cTSAudioTSObjectUpdateDemon::ClearMonitors() {
    while (!mMonitors.empty()) {
        cRZAutoRefCount<cTSAudioTSObjectUpdateMonitor> monitor(mMonitors.front());
        mMonitors.pop_front();
        monitor->Detach();
    }
}

void cTSAudioTSObjectUpdateDemon::ClearSounds() {
    while (!mSoundList.empty()) {
        cRZAutoRefCount<cTSAudioTSObjectUpdateSound> sound(mSoundList.front());
        mSoundList.pop_front();
        sound->Detach();
    }
}

cTSAudioTSObjectUpdateMonitor* cTSAudioTSObjectUpdateDemon::FindMonitor(uint16 object) {
    std::list<cTSAudioTSObjectUpdateMonitor*>::iterator it = mMonitors.begin();
    std::list<cTSAudioTSObjectUpdateMonitor*>::iterator end = mMonitors.end();
    for (; it != end; ++it) {
        cTSAudioTSObjectUpdateMonitor* elem = *it;
        if (elem->GetObject() == object) return elem;
    }
    return 0;
}

cTSAudioTSObjectUpdateSound* cTSAudioTSObjectUpdateDemon::FindSound(uint32 id) {
    std::list<cTSAudioTSObjectUpdateSound*>::iterator it = mSoundList.begin();
    std::list<cTSAudioTSObjectUpdateSound*>::iterator end = mSoundList.end();
    for (; it != end; ++it) {
        cTSAudioTSObjectUpdateSound* elem = *it;
        if (elem->GetId() == id) return elem;
    }
    return 0;
}

bool cTSAudioTSObjectUpdateDemon::HandleBeginUpdates(cITSAudioEvent* event) {
    if (!event) return false;
    if (event->GetUint32(0x8bd63096)) {
        AddObject(event->GetUint32(0xac5b5b4f));
        AddSound(event->GetUint32(0xac5b5b4f), event->GetUint32(0x6bd63081), event->GetFloat32(0xec488a56));
    } else {
        RemoveSound(event->GetUint32(0x6bd63081));
    }
    return true;
}

bool cTSAudioTSObjectUpdateDemon::AddObject(uint16 object) {
    if (!object || !GetSimManager()->GetObjectManager()) return false;
    cRZAutoRefCount<cITSObject> target(GetSimManager()->GetObjectManager()->GetObject(object));
    if (!target) return false;
    if (FindMonitor(object)) return false;
    cRZAutoRefCount<cTSAudioTSObjectUpdateMonitor> monitor(new cTSAudioTSObjectUpdateMonitor(this, object));
    if (!monitor->Init()) return false;
    monitor->SetRegistered(1);
    monitor->Update();
    mUnknown58++;
    mMonitors.push_front(monitor.mPtr);
    RotateMonitors();
    return true;
}

bool cTSAudioTSObjectUpdateDemon::AddSound(uint16 object, uint32 id, float value) {
    if (!GetSimManager()->GetObjectManager()) return false;
    cRZAutoRefCount<cITSObject> target(GetSimManager()->GetObjectManager()->GetObject(object));
    if (!target) return false;
    if (FindSound(id)) return false;
    cTSAudioTSObjectUpdateMonitor* monitor = FindMonitor(object);
    if (!monitor) return false;
    cRZAutoRefCount<cTSAudioTSObjectUpdateSound> sound(new cTSAudioTSObjectUpdateSound(this));
    sound->SetObject(object);
    sound->SetId(id);
    sound->SetVolume(value);
    sound->UpdateMonitor();
    sound->SetMonitor(monitor);
    mSoundList.push_back(sound.mPtr);
    return true;
}

bool cTSAudioTSObjectUpdateDemon::RemoveSound(uint32 id) {
    for (std::list<cTSAudioTSObjectUpdateSound*>::iterator it = mSoundList.begin(); it != mSoundList.end(); ++it) {
        if ((*it)->GetId() == id) {
            (*it)->Detach();
            mSoundList.erase(it);
            return true;
        }
    }
    return false;
}

cTSAudioTSObjectUpdateMonitor::~cTSAudioTSObjectUpdateMonitor() {}

bool cTSAudioTSObjectUpdateMonitor::Init() {
    if (GetApplication()->GetLotManager()) {
        mLot = GetApplication()->GetLotManager()->GetLot();
        if (mLot && GetSound()) {
            mStepAt = mDemon->Seconds();
            mUpdatedAt = mDemon->Seconds();
            SetActive(true);
            return true;
        }
    }
    return false;
}

bool cTSAudioTSObjectUpdateMonitor::IsActive() const {
    return mActive;
}

void cTSAudioTSObjectUpdateMonitor::SetActive(bool active) {
    mActive = active;
}

uint16 cTSAudioTSObjectUpdateMonitor::GetObject() const {
    return mObjectID;
}

int cTSAudioTSObjectUpdateMonitor::GetRoom() const {
    return mRoom;
}

int cTSAudioTSObjectUpdateMonitor::GetFloor() const {
    return mFloor;
}

void cTSAudioTSObjectUpdateMonitor::SetRegistered(uint32 registered) {
    mRegistered = registered;
}

cVector3 cTSAudioTSObjectUpdateMonitor::GetPosition() const {
    return mPosition;
}

cVector3 cTSAudioTSObjectUpdateMonitor::GetFacing() const {
    return mFacing;
}

float cTSAudioTSObjectUpdateMonitor::GetAudibility() const {
    return mAudibility;
}

uint32 cTSAudioTSObjectUpdateMonitor::IsHidden() const {
    return mHidden != false;
}

uint32 cTSAudioTSObjectUpdateMonitor::IncrementSoundCount() {
    return ++mSoundCount;
}

uint32 cTSAudioTSObjectUpdateMonitor::DecrementSoundCount() {
    return --mSoundCount;
}

cITSLotScene* cTSAudioTSObjectUpdateMonitor::GetLotScene() {
    return GetApplication()->GetGame()->GetLotScene();
}

cITSView* cTSAudioTSObjectUpdateMonitor::GetView() {
    return GetApplication()->GetGame()->GetView();
}

void cTSAudioTSObjectUpdateMonitor::Update() {
    UpdatePlacement();
    mInterval = 0;
    if (!IsActive()) return;
    uint32 now = mDemon->Seconds();
    // The distance, rounded up to a whole number.
    float distance = mDistance + 0.000001;
    union {
        float f;
        int i;
    } bits;
    bits.f = (distance + 0.5f) + 12582912.0f;
    int steps = bits.i - 0x4b400000;
    if ((float)(steps - 1) == distance) steps = steps - 1;
    mInterval = (now - mUpdatedAt) / steps;
    if (mSoundCount) mStepAt = now;
}

void cTSAudioTSObjectUpdateMonitor::DoRayCast() {
    if (!IsActive() || !GetView() || !GetLotScene()) return;
    cRay3 ray;
    AimRay(ray);
    float audibility = 1.0f;
    if (mFloor != mDemon->GetFloor() && (short)mRoom != 0) {
        if (mFloor < mDemon->GetFloor()) {
            float distance = 1.0f;
            cRZAutoRefCount<cIGZUnknown> hit;
            hit = GetLotScene()->FindHit(&distance, mLot, ray);
            audibility = !hit;
        } else {
            audibility = 0.0f;
        }
    }
    if (audibility != mAudibility) {
        mAudibility = audibility;
        GetSoundManager()->SetObjectProperty(mObjectID, 0xed7ea743, cPropertyFloat32(mAudibility));
    }
    mUpdatedAt = mDemon->Seconds();
}

bool cTSAudioTSObjectUpdateMonitor::Detach() {
    SetActive(false);
    mDemon = 0;
    mLot = 0;
    mObject = 0;
    mModel = 0;
    return true;
}

// Not matching yet
cTSAudioTSObjectUpdateSound::cTSAudioTSObjectUpdateSound(cTSAudioTSObjectUpdateDemon* demon)
    : mDemon(demon),
      mObjectID(0),
      mSoundID(0),
      mVolume(0.0f),
      mPosition(kZeroVector),
      mFacing(kZeroVector),
      mRoom(0),
      mFloor(0),
      mAudibility(0.0f),
      mVisible(false) {}

cTSAudioTSObjectUpdateSound::~cTSAudioTSObjectUpdateSound() {}

uint32 cTSAudioTSObjectUpdateSound::GetId() const {
    return mSoundID;
}

void cTSAudioTSObjectUpdateSound::SetId(uint32 id) {
    mSoundID = id;
}

void cTSAudioTSObjectUpdateSound::SetObject(uint16 object) {
    mObjectID = object;
}

void cTSAudioTSObjectUpdateSound::SetVolume(float volume) {
    mVolume = volume;
}

void cTSAudioTSObjectUpdateSound::SetMonitor(cTSAudioTSObjectUpdateMonitor* monitor) {
    if (!mMonitor) {
        if (monitor) {
            mMonitor = monitor;
            mMonitor->IncrementSoundCount();
        }
    } else if (!monitor) {
        mMonitor->DecrementSoundCount();
        mMonitor = 0;
    }
}

bool cTSAudioTSObjectUpdateSound::Detach() {
    mDemon = 0;
    SetMonitor(0);
    return true;
}
