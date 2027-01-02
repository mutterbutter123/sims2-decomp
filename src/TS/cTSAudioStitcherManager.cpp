#include <list>
#include "cRZAutoRefCount.h"
#include "cIGZMessage2.h"

class cIGZSndEventStd : public cIGZUnknown {
public:
    virtual void Event03();
    virtual uint32 GetType();  // guess
};

template <class T>
cRZAutoRefCount<T>& cRZAutoRefCount<T>::operator=(T* other) {
    if (other != mPtr) {
        if (other) other->AddRef();
        T* old = mPtr;
        mPtr = other;
        if (old) old->Release();
    }
    return *this;
}

class cITSAudioSoundStitcherManager : public cIGZUnknown {
public:
    virtual bool Init() = 0;      // guess
    virtual bool Shutdown() = 0;  // guess
};

class cIGZSndEventHandler : public cIGZUnknown {
public:
    virtual bool DoEvent(cIGZSndEventStd* event) = 0;
};

class cIGZSndUpdateTarget : public cIGZUnknown {
public:
    virtual void Update(long elapsed) = 0;
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    long mRefCount;
};

class cITSAudioEvent : public cIGZUnknown {  // guess
public:
    virtual void Audio03();
    virtual void Audio04();
    virtual void Audio05();
    virtual void Audio06();
    virtual void Audio07();
    virtual void Audio08();
    virtual void Audio09();
    virtual void Audio10();
    virtual uint32 GetUint32(uint32 key);
};

class cTSAudioEvent : public cITSAudioEvent {  // guess
public:
    static void* operator new(size_t size);
    cTSAudioEvent(uint32 id);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mUnknown04[12];
};

class cIGZMessage2Standard : public cIGZMessage2 {
public:
    virtual void Standard05();
    virtual void Standard06();
    virtual void Standard07();
    virtual void Standard08();
    virtual long GetObjectId();  // guess
    virtual void Standard10();
    virtual void Standard11();
    virtual void Standard12();
    virtual void Standard13();
    virtual uint32 GetAttribute();  // guess
    virtual void Standard15();
    virtual void Standard16();
    virtual void Standard17();
    virtual void Standard18();
    virtual long GetValue();  // guess
};

class cTSSoundBandObject : public cIGZUnknown {  // guess
public:
    virtual void Band03();
    virtual void Band04();
    virtual void Band05();
    virtual void Band06();
    virtual void Band07();
    virtual void Band08();
    virtual void Band09();
    virtual void Band10();
    virtual void Band11();
    virtual void Band12();
    virtual void Band13();
    virtual void Band14();
    virtual void Band15();
    virtual void SetAttribute(uint32 attribute, long value);  // guess
    virtual void Band17();
    virtual void Band18();
    virtual void Band19();
    virtual void Band20();
    virtual short GetAttributeCount();  // guess
};

class cTSSoundObjectManager : public cIGZUnknown {  // guess
public:
    virtual void Objects03();
    virtual void Objects04();
    virtual void Objects05();
    virtual void Objects06();
    virtual void Objects07();
    virtual void Objects08();
    virtual void Objects09();
    virtual void Objects10();
    virtual void Objects11();
    virtual void Objects12();
    virtual void Objects13();
    virtual void Objects14();
    virtual void Objects15();
    virtual void Objects16();
    virtual void Objects17();
    virtual void Objects18();
    virtual void Objects19();
    virtual void Objects20();
    virtual void Objects21();
    virtual void Objects22();
    virtual void Objects23();
    virtual void Objects24();
    virtual void Objects25();
    virtual void Objects26();
    virtual void Objects27();
    virtual void Objects28();
    virtual cTSSoundBandObject* GetObjectById(long id);  // guess
};

class cITSNeighborhoodSystem {
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual void System10();
    virtual void System11();
    virtual void System12();
    virtual void System13();
    virtual void System14();
    virtual void System15();
    virtual void System16();
    virtual void System17();
    virtual void System18();
    virtual void System19();
    virtual void System20();
    virtual void System21();
    virtual void System22();
    virtual void System23();
    virtual void System24();
    virtual void System25();
    virtual cTSSoundObjectManager* GetObjectManager();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

void GetCurrentThreadID(uint32& id);  // guess

class cLogStream {  // guess
public:
    cLogStream(int level, const char* file, int line);
    virtual void Stream00();
    virtual void Stream04();
    virtual void Printf(uint32 category, int level, const char* format, ...);  // guess
    uint32 mData[3];
};
extern uint32 gStitcherLogCategory;  // guess

class cIGZSndSys : public cIGZUnknown {  // guess
public:
    virtual void Sys03();
    virtual void Sys04();
    virtual void Sys05();
    virtual void Sys06();
    virtual void Sys07();
    virtual void PostEvent(cTSAudioEvent* event);  // guess
    virtual void Sys09();
    virtual void Sys10();
    virtual void Sys11();
    virtual void Sys12();
    virtual void Sys13();
    virtual void Sys14();
    virtual void Sys15();
    virtual void RemoveEventHandler(cIGZSndEventHandler* handler);  // guess
    virtual void Sys17();
    virtual void Sys18();
    virtual void Sys19();
    virtual void Sys20();
    virtual void Sys21();
    virtual void Sys22();
    virtual void Sys23();
    virtual void Sys24();
    virtual void Sys25();
    virtual void Sys26();
    virtual void Sys27();
    virtual void Sys28();
    virtual void Sys29();
    virtual void Sys30();
    virtual void RemoveUpdateTarget(cIGZSndUpdateTarget* target);  // guess
    virtual void Sys32(); virtual void Sys33(); virtual void Sys34(); virtual void Sys35();
    virtual void Sys36(); virtual void Sys37(); virtual void Sys38(); virtual void Sys39();
    virtual void Sys40(); virtual void Sys41(); virtual void Sys42(); virtual void Sys43();
    virtual void Sys44(); virtual void Sys45(); virtual void Sys46(); virtual void Sys47();
    virtual void Sys48(); virtual void Sys49(); virtual void Sys50();
    virtual uint32 GetThreadID();  // guess
};

struct cTSMessageRegistration {  // guess
    void Unregister(cIGZMessageTarget2* target, int priority);

    uint32 mData[2];  // guess
};

class cTSAudioSoundStitcher : public cRZUnknown {  // guess
public:
    cRZAutoRefCount<cIGZUnknown> mSoundInstance;  // guess
    bool Stop();                                  // guess
    bool StartSound(cITSAudioEvent* event);       // guess
    bool StopSound(uint32 id);                    // guess
    void Update(long elapsed);                    // guess
    void StopAllSounds();                         // guess: a0243716, per-stitcher stop invoked by StopAllStitchers
};

bool cTSAudioSoundStitcher::Stop() {
    if (mSoundInstance) {
        mSoundInstance = 0;
    }
    return true;
}

class cTSAudioSoundStitcherManager : public cITSAudioSoundStitcherManager,
                                     public cIGZSndEventHandler,
                                     public cIGZSndUpdateTarget,
                                     public cIGZMessageTarget2,
                                     public cRZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool DoEvent(cIGZSndEventStd* event);
    virtual void Update(long elapsed);
    virtual bool DoMessage(cIGZMessage2* message);

    cTSAudioSoundStitcherManager();

    bool _StartStitcher(cITSAudioEvent* event);
    bool _StopStitcher(uint32 id);
    void StopAllStitchers();
    void _StopAllStitchers();
    void StopAllSounds();
    void DestroyAllStitchers();

    cRZAutoRefCount<cIGZSndSys> mSoundSystem;      // guess
    std::list<cTSAudioSoundStitcher*> mStitchers;  // guess
    cTSMessageRegistration mMessages;              // guess
};

bool cTSAudioSoundStitcherManager::Shutdown() {
    mMessages.Unregister(this, 0);
    DestroyAllStitchers();
    if (mSoundSystem) {
        mSoundSystem->RemoveEventHandler(this);
        mSoundSystem->RemoveUpdateTarget(this);
        mSoundSystem = 0;
    }
    return true;
}

bool cTSAudioSoundStitcherManager::DoEvent(cIGZSndEventStd* event) {
    bool result = false;
    cRZAutoRefCount<cITSAudioEvent> audioEvent;
    if (!event->QueryInterface(0xbc7957d, (void**)audioEvent.AsPPObj())) return result;
        switch (event->GetType()) {
        case 0x6e88fca4:
            _StartStitcher(audioEvent);
            result = true;
            break;
        case 0x6a451908:
            _StopStitcher(audioEvent->GetUint32(0x6bd63081));
            break;
        case 0x2dcae8ef:
            _StopStitcher(audioEvent->GetUint32(0xac5b5b4f));
            break;
        case 0xef3afc9:
            StopAllStitchers();
            break;
        default:
            return result;
        }
    return result;
}

void cTSAudioSoundStitcherManager::Update(long elapsed) {
    for (std::list<cTSAudioSoundStitcher*>::iterator it = mStitchers.begin(), end = mStitchers.end(); it != end; ++it)
        (*it)->Update(elapsed);
}

bool cTSAudioSoundStitcherManager::DoMessage(cIGZMessage2* message) {
    switch (message->GetType()) {
    case 0x8ef23da7: {
        cRZAutoRefCount<cIGZMessage2Standard> standard;
        message->QueryInterface(0x65297976, (void**)standard.AsPPObj());
        if (standard) {
            long id = standard->GetObjectId();
            uint32 attribute = standard->GetAttribute();
            long value = standard->GetValue();
            cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
            if (system) {
                cRZAutoRefCount<cTSSoundBandObject> object;
                object = system->GetObjectManager()->GetObjectById(id);
                if (object && (uint32)object->GetAttributeCount() >= attribute) {
                    object->SetAttribute(attribute, value);
                    cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioSoundStitcherManager.cpp", 0x11f)
                        .Printf(gStitcherLogCategory, 6, "Setting band object %d attribute %d to %d\n", id, attribute, value);
                }
            }
        }
        break;
    }
    case 0xb5:
    case 0xb6:
        _StopAllStitchers();
        break;
    }
    return false;
}

void cTSAudioSoundStitcherManager::DestroyAllStitchers() {
    StopAllSounds();
    std::list<cTSAudioSoundStitcher*>::iterator it = mStitchers.begin(), end = mStitchers.end();
    while (it != end) {
        cRZAutoRefCount<cTSAudioSoundStitcher> stitcher(*it);
        stitcher->Stop();
        it = mStitchers.erase(it);
    }
}

void cTSAudioSoundStitcherManager::StopAllStitchers() {
    std::list<cTSAudioSoundStitcher*>::iterator it = mStitchers.begin(), end = mStitchers.end();
    for (; it != end; ++it) {
        cRZAutoRefCount<cTSAudioSoundStitcher> stitcher(*it);
        stitcher->StopAllSounds();
    }
}

void cTSAudioSoundStitcherManager::StopAllSounds() {
    if (!mSoundSystem) return;
    uint32 thread;
    GetCurrentThreadID(thread);
    if (mSoundSystem->GetThreadID() == thread) {
        StopAllStitchers();
    } else {
        cRZAutoRefCount<cTSAudioEvent> event(new cTSAudioEvent(0xef3afc9));
        mSoundSystem->PostEvent(event);
    }
}

bool cTSAudioSoundStitcherManager::_StartStitcher(cITSAudioEvent* event) {
    if (!event) return false;
    std::list<cTSAudioSoundStitcher*>::iterator it = mStitchers.begin(), end = mStitchers.end();
    while (it != end) {
        cRZAutoRefCount<cTSAudioSoundStitcher> stitcher(*it++);
        if (stitcher->StartSound(event)) return true;
    }
    return false;
}

bool cTSAudioSoundStitcherManager::_StopStitcher(uint32 id) {
    std::list<cTSAudioSoundStitcher*>::iterator it = mStitchers.begin(), end = mStitchers.end();
    while (it != end) {
        cRZAutoRefCount<cTSAudioSoundStitcher> stitcher(*it++);
        stitcher->StopSound(id);
    }
    return true;
}

uint32 cTSAudioSoundStitcherManager::AddRef() {
    return cRZUnknown::AddRef();
}

uint32 cTSAudioSoundStitcherManager::Release() {
    return cRZUnknown::Release();
}
