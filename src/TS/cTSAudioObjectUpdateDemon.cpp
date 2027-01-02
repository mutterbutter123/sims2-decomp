#include <list>

#include "cRZAutoRefCount.h"
#include "cIGZMessage2.h"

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
    virtual void Audio05();
    virtual void Audio06();
    virtual void Audio07();
    virtual float GetFloat32(uint32 key);
    virtual void Audio09();
    virtual void Audio10();
    virtual uint32 GetUint32(uint32 key);
};

class cITSAudioTSObjectUpdateDemon : public cIGZUnknown {
public:
    virtual bool Init() = 0;      // guess
    virtual bool Shutdown() = 0;  // guess
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual uint32 GetServiceID();                 // guess
    virtual cIGZSystemService* SetServiceID(uint32 id);  // guess
    virtual long GetServicePriority();             // guess
    virtual bool IsServiceRunning();               // guess
    virtual cIGZSystemService* SetServiceRunning(bool running);  // guess
    virtual bool Init();                           // guess
    virtual bool Shutdown();                       // guess
    virtual bool OnTick(uint32 elapsed);           // guess
};

class cRZUnknownMT : public cIGZUnknown {
public:
    long mRefCount;
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mServiceData[4];  // guess
};

class cIGZFramework : public cIGZUnknown {
public:
    virtual void Framework03();
    virtual void Framework04();
    virtual void Framework05();
    virtual void Framework06();
    virtual void Framework07();
    virtual void Framework08();
    virtual void AddSystemService(cIGZSystemService* service);
    virtual void RemoveSystemService(cIGZSystemService* service);
};
cIGZFramework* RZGetFramework();  // guess

struct cTSMessageRegistration {  // guess
    void NeedsNotification(uint32 id);
    void Register(cIGZMessageTarget2* target, int priority);
    void Unregister(cIGZMessageTarget2* target, int priority);

    uint32 mData[2];  // guess, ends at 0x2c
};

class cRZStopwatch {
public:
    void Restart();
    uint32 GetElapsed() const;

    uint32 mData[6];  // guess, 0x18 bytes
};

class cTSAudioTSObjectUpdateMonitor : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);  // guess
    virtual uint32 AddRef();                             // guess
    virtual uint32 Release();                            // guess
    uint16 GetObject() const;                            // guess, field at 0x2c
    void Update();                                       // guess
    void DoRayCast();                                    // guess
    bool Detach();                                       // guess
};

class cTSAudioTSObjectUpdateSound : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);  // guess
    virtual uint32 AddRef();                             // guess
    virtual uint32 Release();                            // guess
    uint32 GetId() const;                                // guess, field at 0x14
    void UpdateMonitor();                                // guess
    void Update();                                       // guess
    bool Detach();                                       // guess
};

class cTSAudioTSObjectUpdateDemon : public cITSAudioTSObjectUpdateDemon,
                                    public cIGZMessageTarget2,
                                    public cRZSystemService {
public:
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
    void AddObject(uint16 object);
    void RemoveSound(uint32 id);
    void AddSound(uint16 object, uint32 id, float value);
    void UpdatePlayingSounds();
    void DoNextRayCast();
    void RotateMonitors();  // guess
    uint32 Seconds();       // guess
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
    uint32 mUnknown5c;                                       // guess
};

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

// Not matching yet
bool cTSAudioTSObjectUpdateDemon::DoMessage(cIGZMessage2* message) {
    if (!message) return false;
    switch (message->GetType()) {
    case 0xaedbce8b: {
        cRZAutoRefCount<cITSAudioEvent> event;
        if (message->QueryInterface(0xbc7957d, (void**)event.AsPPObj())) return HandleBeginUpdates(event);
    }
        break;
    case 0xcc773dd7: {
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
        mUnknown58 = standard->GetData1();
        mUnknown5c = standard->GetData3();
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
