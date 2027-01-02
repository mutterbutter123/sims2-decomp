#include "cRZAutoRefCount.h"
#include "cIGZMessage2.h"
#include "cRZString.h"

class cIGZSndEventStd;

struct cSndVector3 {  // guess
    float x, y, z;
};

class cITSSimObject {  // guess
public:
    virtual void Object00();
};

class cITSSimulator {  // guess
public:
    virtual void Simulator00();
    virtual void Simulator01();
    virtual void Simulator02();
    virtual void Simulator03();
    virtual void Simulator04();
    virtual void Simulator05();
    virtual void Simulator06();
    virtual void Simulator07();
    virtual void Simulator08();
    virtual void Simulator09();
    virtual void Simulator10();
    virtual void Simulator11();
    virtual void Simulator12();
    virtual void Simulator13();
    virtual void Simulator14();
    virtual void Simulator15();
    virtual void Simulator16();
    virtual void Simulator17();
    virtual void Simulator18();
    virtual void Simulator19();
    virtual void Simulator20();
    virtual void Simulator21();
    virtual void Simulator22();
    virtual void Simulator23();
    virtual void Simulator24();
    virtual void Simulator25();
    virtual void Simulator26();
    virtual void Simulator27();
    virtual void Simulator28();
    virtual cITSSimObject* FindObject(uint32 id);  // guess
};

class cIGZSimManager {  // guess
public:
    virtual void Manager00();
    virtual void Manager01();
    virtual void Manager02();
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
    virtual cITSSimulator* GetSimulator();  // guess
    virtual void Manager27();
    virtual void Manager28();
    virtual void Manager29();
    virtual void Manager30();
    virtual bool IsNamingSounds();  // guess
};
cIGZSimManager* GetSimManager();

class cITSSndEventSource {  // guess
public:
    virtual void Source00();
    virtual void Source01();
    virtual void Source02();
    virtual void Source03();
    virtual void Source04();
    virtual void Source05();
    virtual void Source06();
    virtual void Source07();
    virtual void Source08();
    virtual void Source09();
    virtual void Source10();
    virtual void Source11();
    virtual void Source12();
    virtual void Source13();
    virtual void Source14();
    virtual void Source15();
    virtual void Source16();
    virtual void Source17();
    virtual void Source18();
    virtual void Source19();
    virtual void Source20();
    virtual void Source21();
    virtual void Source22();
    virtual void Source23();
    virtual void Source24();
    virtual void Source25();
    virtual void Source26();
    virtual void Source27();
    virtual void Source28();
    virtual void Source29();
    virtual void Source30();
    virtual bool HasObject();            // guess
    virtual cITSSimObject* GetObject();  // guess
};

class cIGZSndEventStd : public cIGZUnknown {
public:
    virtual void EventUnknown03();
    virtual uint32 GetEventID();  // guess
    virtual void EventUnknown05();
    virtual cITSSndEventSource* GetSource();  // guess
};

class cITSAudioEvent : public cIGZSndEventStd {  // guess
public:
    virtual bool UnknownV07(uint32 key);
    virtual float GetFloat32(uint32 key);
    virtual void SetFloat32(uint32 key, float value);
    virtual bool HasUint32(uint32 key);  // guess
    virtual uint32 GetUint32(uint32 key);
    virtual void SetUint32(uint32 key, uint32 value);
    virtual bool HasSint32(uint32 key);  // guess
    virtual long GetSint32(uint32 key);
    virtual void SetSint32(uint32 key, long value);
    virtual bool UnknownV16(uint32 key);
    virtual bool GetVector3(uint32 key, cSndVector3& value);
    virtual void SetVector3(uint32 key, const cSndVector3& value);
    virtual bool UnknownV19(uint32 key);
    virtual bool GetString(uint32 key, cIGZString& value);
};

// The ids of the events that are handled elsewhere.
extern const unsigned long long gStopAllSoundsEvent;  // guess
extern const unsigned long long gIgnoredEvent1;       // guess
extern const unsigned long long gIgnoredEvent2;       // guess

class cIGZSndEventHandler : public cIGZUnknown {
public:
    virtual bool DoEvent(cIGZSndEventStd* event) = 0;
};

class cIGZInitShutdown : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
};

struct cTSMessageRegistration {  // guess
    cTSMessageRegistration();
    ~cTSMessageRegistration();
    bool Add(uint32 type);  // guess
    void Register(cIGZMessageTarget2* target, int priority);
    void Unregister(cIGZMessageTarget2* target, int priority);

    uint32 mData[2];  // guess
};

class cIGZSndView : public cIGZUnknown {  // guess
public:
    virtual void View00();
    virtual void View01();
    virtual void View02();
    virtual void View03();
    virtual void View04();
    virtual void View05();
    virtual void View06();
    virtual void SetScale(float scale);  // guess
    virtual void View08();
    virtual void View09();
    virtual void View10();
    virtual void View11();
    virtual void AddEventHandler(cIGZSndEventHandler* handler);     // guess
    virtual void RemoveEventHandler(cIGZSndEventHandler* handler);  // guess
};

class cSndViewManagerRef {  // guess
public:
    cSndViewManagerRef();
    ~cSndViewManagerRef();
    cIGZSndView* mPtr;
};

class cSndSysRef {  // guess
public:
    cSndSysRef();
    ~cSndSysRef();
    cIGZUnknown* mPtr;
};

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03();
    virtual void Manager04();
    virtual bool GetService(uint32 service, uint32 iid, void** out);  // guess
};
cIGZServiceManager* GetServiceManager();

class cLogStream {  // guess
public:
    cLogStream(int level, const char* file, int line);
    virtual void Stream00();
    virtual void Stream04();
    virtual void Printf(uint32 category, int level, const char* format, ...);  // guess
    uint32 mData[3];
};
extern uint32 gAudioLogCategory;  // guess

uint32 HashName(const char* name, bool ignoreCase);      // guess
uint32 HashNameHigh(const char* name, bool ignoreCase);  // guess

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

class cITSSoundManager {  // guess
public:
    virtual void Sound00();
    virtual void Sound01();
    virtual void Sound02();
    virtual void Sound03();
    virtual void Sound04();
    virtual void Sound05();
    virtual void Sound06();
    virtual void Sound07();
    virtual void Sound08();
    virtual void Sound09();
    virtual void Sound10();
    virtual void Sound11();
    virtual void Sound12();
    virtual void Sound13();
    virtual void Sound14();
    virtual void Sound15();
    virtual void Sound16();
    virtual void Sound17();
    virtual void Sound18();
    virtual void Sound19();
    virtual void FadeGroupVolume(uint32 group, float volume, float time);  // guess
    virtual void Sound21();
    virtual void Sound22();
    virtual void Sound23();
    virtual void Sound24();
    virtual void PlaySound(unsigned long long event, uint32 id, uint32 object, uint32 group, bool flag);  // guess
    virtual void Sound26();
    virtual void StopSound(uint32 id, bool immediate);  // guess
    virtual void Sound28();
    virtual void Sound29();
    virtual void Sound30();
    virtual void StopAllSounds(bool immediate, uint32 groups);  // guess
    virtual void Sound32();
    virtual void Sound33();
    virtual void SetSoundDirection(uint32 id, const cSndVector3& direction);  // guess
    virtual void Sound35();
    virtual void Sound36();
    virtual void Sound37();
    virtual void Sound38();
    virtual void Sound39();
    virtual void Sound40();
    virtual void Sound41();
    virtual void SetSoundUint32(uint32 id, uint32 key, uint32 value, bool flag);  // guess
    virtual void Sound43();
    virtual void Sound44();
    virtual void Sound45();
    virtual void Sound46();
    virtual void Sound47();
    virtual void Sound48();
    virtual void Sound49();
    virtual void SetSoundRoom(uint32 id, uint32 room, long level);  // guess
    virtual void Sound51();
    virtual void Sound52();
    virtual void Sound53();
    virtual void SetEventValue(uint32 event, uint32 key, const ITSProperty& value);  // guess
    virtual void Sound55();
    virtual void Sound56();
    virtual void Sound57();
    virtual void Sound58();
    virtual void RegisterName(const cIGZString& name, unsigned long long event);  // guess
};

class cITSNeighborhood {  // guess
public:
    virtual void Neighborhood00();
    virtual void Neighborhood01();
    virtual void Neighborhood02();
    virtual void Neighborhood03();
    virtual void Neighborhood04();
    virtual void Neighborhood05();
    virtual void Neighborhood06();
    virtual void Neighborhood07();
    virtual void Neighborhood08();
    virtual void Neighborhood09();
    virtual void Neighborhood10();
    virtual void Neighborhood11();
    virtual void Neighborhood12();
    virtual void Neighborhood13();
    virtual void Neighborhood14();
    virtual void Neighborhood15();
    virtual void Neighborhood16();
    virtual void Neighborhood17();
    virtual void Neighborhood18();
    virtual void Neighborhood19();
    virtual void Neighborhood20();
    virtual long GetSeason();  // guess
};

class cITSNeighborhoodSystem {
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual cITSNeighborhood* GetNeighborhood();  // guess
};

class cITSViewerSource;

class cITSApplication {
public:
    virtual void Application00();
    virtual void Application01();
    virtual void Application02();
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
    virtual void Application33();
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
    virtual void Application46();
    virtual void Application47();
    virtual void Application48();
    virtual void Application49();
    virtual void Application50();
    virtual void Application51();
    virtual void Application52();
    virtual cITSViewerSource* GetViewerSource();  // guess
    virtual void Application54();
    virtual void Application55();
    virtual void Application56();
    virtual void Application57();
    virtual void Application58();
    virtual void Application59();
    virtual void Application60();
    virtual void Application61();
    virtual void Application62();
    virtual void Application63();
    virtual void Application64();
    virtual void Application65();
    virtual void Application66();
    virtual void Application67();
    virtual void Application68();
    virtual void Application69();
    virtual void Application70();
    virtual void Application71();
    virtual void Application72();
    virtual float GetSeasonValue(long season);  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();
cITSApplication* GetApplication();
cITSSoundManager* GetSoundManager();

class cTSAudioEventHandler : public cIGZSndEventHandler,
                             public cIGZMessageTarget2,
                             public cIGZInitShutdown {
public:
    cTSAudioEventHandler();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoEvent(cIGZSndEventStd* event);
    virtual ~cTSAudioEventHandler();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool Init();
    virtual bool Shutdown();

    static cTSAudioEventHandler* Create();  // guess
    static uint32 GetClassID();             // guess

    void ReadTuningValues();

    long mRefCount;                              // guess
    cRZAutoRefCount<cIGZSndView> mSndView;       // guess
    cRZAutoRefCount<cIGZUnknown> mSoundSystem;   // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown18;     // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown1c;     // guess
    cTSMessageRegistration mMessages;            // guess
    bool mUnknown28;                             // guess
    bool mUnknown29;                             // guess
    float mVoiceDippingVolume;                   // guess
    float mSfxDippingVolume;                     // guess
    float mMusicDippingVolume;                   // guess
    float mDippingStartTime;                     // guess
    float mDippingStopTime;                      // guess
};

cSndSysRef::cSndSysRef() {
    mPtr = 0;
    cIGZServiceManager* manager = GetServiceManager();
    if (manager) manager->GetService(0x1af85bfb, 0x3af85bb7, (void**)&mPtr);
}

cTSAudioEventHandler::cTSAudioEventHandler()
    : mRefCount(0),
      mVoiceDippingVolume(0.5f),
      mSfxDippingVolume(0.5f),
      mMusicDippingVolume(0.1f),
      mDippingStartTime(0.5f),
      mDippingStopTime(5.0f) {
    mMessages.Add(0x86);
    mMessages.Add(0xac910b06);
}

cTSAudioEventHandler::~cTSAudioEventHandler() {}

cTSAudioEventHandler* cTSAudioEventHandler::Create() {
    return new cTSAudioEventHandler();
}

uint32 cTSAudioEventHandler::GetClassID() {
    return 0x1c45c26d;
}

bool cTSAudioEventHandler::DoMessage(cIGZMessage2* message) {
    if (message->GetType() == 0x86) {
        long season = GetNeighborhoodSystem()->GetNeighborhood()->GetSeason();
        uint32 value = 1;
        cITSApplication* application = GetApplication();
        if (application) value = (uint32)application->GetSeasonValue(season);
        GetSoundManager()->SetEventValue(0xedc89ac8, 0xac19638c, cPropertyUint32(season));
        GetSoundManager()->SetEventValue(0xedc89ac8, 0xdc99afb, cPropertyUint32(value));
        mUnknown28 = season == 2;
    }
    return false;
}

bool cTSAudioEventHandler::Init() {
    cSndViewManagerRef manager;
    bool result = false;
    mSndView = manager.mPtr;
    if (mSndView) {
        cSndSysRef system;
        mSoundSystem = system.mPtr;
        if (mSoundSystem) {
            ReadTuningValues();
            mSndView->AddEventHandler(this);
            mUnknown28 = true;
            mUnknown29 = true;
            mMessages.Register(this, 0);
            result = true;
        }
    }
    return result;
}

bool cTSAudioEventHandler::Shutdown() {
    mMessages.Unregister(this, 0);
    mSndView->RemoveEventHandler(this);
    mSoundSystem = 0;
    mSndView = 0;
    return true;
}

// Not matching yet
bool cTSAudioEventHandler::DoEvent(cIGZSndEventStd* event) {
    cRZAutoRefCount<cITSAudioEvent> audioEvent;
    if (event->QueryInterface(0x0bc7957d, (void**)audioEvent.AsPPObj())) {
        switch (audioEvent->GetEventID()) {
        case 0x8dcc55e7:
            if (audioEvent->GetUint32(0xadcc5609)) {
                GetSoundManager()->FadeGroupVolume(4, mMusicDippingVolume, mDippingStartTime);
                GetSoundManager()->FadeGroupVolume(3, mMusicDippingVolume, mDippingStartTime);
                GetSoundManager()->FadeGroupVolume(1, mVoiceDippingVolume, mDippingStartTime);
                GetSoundManager()->FadeGroupVolume(0, mSfxDippingVolume, mDippingStartTime);
                return true;
            } else {
                GetSoundManager()->FadeGroupVolume(4, 1.0f, mDippingStopTime);
                GetSoundManager()->FadeGroupVolume(3, 1.0f, mDippingStopTime);
                GetSoundManager()->FadeGroupVolume(1, 1.0f, mDippingStopTime);
                GetSoundManager()->FadeGroupVolume(0, 1.0f, mDippingStopTime);
                return true;
            }
        case 0x2cbf1a2b:
            switch (audioEvent->GetUint32(0xacbf1a9f)) {
            case 0:
                mUnknown29 = false;
                break;
            case 1:
            case 2:
                mUnknown29 = true;
                break;
            }
            break;
        case 0xcbc78960:
        case 0x2bc78968: {
            uint32 id = event->GetEventID();
            bool start = id == 0xcbc78960;
            cRZString name;
            audioEvent->GetString(0x2bcb73fc, name);
            name.MakeLower();
            uint32 sound = audioEvent->GetUint32(0xcd8fce67);
            uint32 object = 0;
            if (audioEvent->HasUint32(0xabd5d0a2)) object = audioEvent->GetUint32(0xabd5d0a2);
            if (audioEvent->GetSource()->HasObject()) {
                cITSSndEventSource* source = audioEvent->GetSource();
                cITSSimObject* current = GetSimManager()->GetSimulator()->FindObject(object);
                if (source->GetObject() != current) {
                    cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioEventHandler.cpp", 0xdc)
                        .Printf(gAudioLogCategory, 2,
                                "Rejecting audio event for %s because the object it was started on is invalid.\n",
                                name.ToChar());
                    break;
                }
            }
            if (name.BeginsWith("stereo", 6, true)) break;
            if ((!mUnknown28 || !mUnknown29) && name.BeginsWith("foot", 4, true)) break;
            if (name.BeginsWith("stop_", 5, true)) {
                if (id == 0xcbc78960) {
                    start = false;
                    name = name.Right(name.Strlen() - 5);
                } else {
                    cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioEventHandler.cpp", 0xf6)
                        .Printf(gAudioLogCategory, 2, "Stopping a stop event (%s)\n", name.c_str());
                    break;
                }
            }
            uint32 group = 0;
            if (name.BeginsWith("vox", 3, true))
                group = 1;
            else if (name.BeginsWith("cine", 4, true))
                group = 6;
            unsigned long long key = (unsigned long long)HashNameHigh(name.ToChar(), true) << 32 |
                                     (HashName(name.ToChar(), false) | 0xff000000);
            if (key == gStopAllSoundsEvent) {
                GetSoundManager()->StopAllSounds(false, 0xffffffff);
                return true;
            }
            if (key == gIgnoredEvent1 || key == gIgnoredEvent2) return true;
            sound = object ? object * sound : sound;
            if (!start) {
                GetSoundManager()->StopSound(sound, false);
            } else {
                if (GetSimManager()->IsNamingSounds()) GetSoundManager()->RegisterName(name, key);
                GetSoundManager()->PlaySound(key, sound, object, group, false);
                cSndVector3 direction;
                audioEvent->GetVector3(0xabcb73f3, direction);
                GetSoundManager()->SetSoundDirection(sound, direction);
                if (audioEvent->HasUint32(0xac2b8c1c))
                    GetSoundManager()->SetSoundUint32(sound, 0xffbdb196, audioEvent->GetUint32(0xac2b8c1c), false);
                if (audioEvent->HasUint32(0xac2b8c25))
                    GetSoundManager()->SetSoundUint32(sound, 0xffa42951, audioEvent->GetUint32(0xac2b8c25), false);
                if (audioEvent->HasUint32(0x0c683d79) && audioEvent->HasSint32(0x0c683d7d))
                    GetSoundManager()->SetSoundRoom(sound, audioEvent->GetUint32(0x0c683d79),
                                                    audioEvent->GetSint32(0x0c683d7d));
            }
            break;
        }
        }
    }
    return false;
}
