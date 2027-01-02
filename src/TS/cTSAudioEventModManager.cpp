// cTSAudioEventModManager: the event modifiers, and which of them apply to each audio event.
#include <map>
#include <vector>

#include "cRZAutoRefCountAssign.h"
#include "cSndRef.h"
#include "cIGZMessage2.h"
#include "cRZString.h"

// guess: member and most method names here are inferred from behaviour and from the Mac version.

// The event modifier manager maps a pair of name hashes to a modifier mask.
template class std::map<unsigned long long, uint32>;

struct Vector3 {
    float x, y, z;
};

class cIGZSndEventHandler;

class cIGZMessage2Standard : public cIGZMessage2 {
public:
    virtual void SetType(uint32 type);  // guess
};

class cIGZSndEventStd : public cIGZUnknown {
public:
    virtual void EventUnknown03();
    virtual uint32 GetEventID();  // guess
    virtual void EventUnknown05();
    virtual cIGZMessage2Standard* GetMessage();  // guess
};

class cITSAudioEvent : public cIGZSndEventStd {  // guess
public:
    virtual void UnknownV07();
    virtual float GetFloat32(uint32 key);
    virtual void SetFloat32(uint32 key, float value);
    virtual void UnknownV10();
    virtual uint32 GetUint32(uint32 key);
    virtual void SetUint32(uint32 key, uint32 value);
    virtual void UnknownV13();
    virtual long GetSint32(uint32 key);
    virtual void SetSint32(uint32 key, long value);
    virtual void UnknownV16();
    virtual bool GetVector3(uint32 key, Vector3& value);
    virtual void SetVector3(uint32 key, const Vector3& value);
    virtual void UnknownV19();
    virtual bool GetString(uint32 key, cRZString& value);  // guess
};

class cITSAudioEventModifier : public cIGZUnknown {
public:
    virtual bool Init() = 0;      // guess
    virtual bool Shutdown() = 0;  // guess
    virtual bool ModifyEvent(cITSAudioEvent* event, uint32& value) = 0;  // guess
};
typedef cSndRef<cITSAudioEventModifier> ModifierRef;  // guess
template void std::vector<ModifierRef>::resize(size_t);

class cTSMessageRegistration {
public:
    cTSMessageRegistration();
    bool Add(uint32 type);  // guess
    void Register(cIGZMessageTarget2* target, int priority);
    ~cTSMessageRegistration();
    void Unregister(cIGZMessageTarget2* target, int priority);

    uint32 mData[2];  // guess
};

class cEventModifierBase : public cITSAudioEventModifier, public cIGZMessageTarget2 {
public:
    cEventModifierBase();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool ModifyEvent(cITSAudioEvent* event, uint32& value);  // guess
    virtual ~cEventModifierBase();

    uint32 mRefCount;                         // 0x08
    cRZAutoRefCount<cIGZUnknown> mUnknown0c;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown10;  // guess
};

class cEMDestSurfaceType : public cEventModifierBase {
public:
    cEMDestSurfaceType();
};

class cEMSourceSurfaceType : public cEventModifierBase {
public:
    cEMSourceSurfaceType();
};

class cEMObjectQuality : public cEventModifierBase {
public:
    cEMObjectQuality();
};

class cEMSourceFootstep : public cEventModifierBase {
public:
    cEMSourceFootstep();
};

class cEMDestFootstep : public cEventModifierBase {
public:
    cEMDestFootstep();
};

class cEMVoxModifier : public cEventModifierBase {
public:
    cEMVoxModifier();
};

class cEMStitcherModifier : public cEventModifierBase {
public:
    cEMStitcherModifier();
};

class cEMSkillLevel : public cEventModifierBase {
public:
    cEMSkillLevel(int skill, const cRZString& name);  // guess

    char mData[0x3c];  // guess
};

class cEMObjectQualityEffect : public cEventModifierBase {
public:
    cEMObjectQualityEffect();

    char mData[0x20];  // guess
};

class cEMAliasModifier : public cEventModifierBase {
public:
    cEMAliasModifier();

    cRZAutoRefCount<cIGZUnknown> mAliases;  // guess
};

struct cResourceKey {  // guess
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

extern const uint32 kEventMapInstance;      // guess
extern const uint32 kEventMapInstanceHigh;  // guess

class cTSSound : public cIGZUnknown {  // guess
public:
    virtual void Sound03();
    virtual void Sound04();
    virtual void Sound05();
    virtual void Sound06();
    virtual void Sound07();
    virtual bool PostEvent(cIGZSndEventStd* event);  // guess
    virtual void Sound09();
    virtual void Sound10();
    virtual void Sound11();
    virtual void Sound12();
    virtual void Sound13();
    virtual void Sound14();
    virtual void AddEventHandler(cIGZSndEventHandler* handler);  // guess
    virtual void RemoveEventHandler(cIGZSndEventHandler* handler);  // guess
    virtual void Sound17();
    virtual void Sound18();
    virtual void Sound19();
    virtual void Sound20();
    virtual void Sound21();
    virtual void Sound22();
    virtual void Sound23();
    virtual void Sound24();
    virtual void Sound25();
    virtual void Sound26();
    virtual void Sound27();
    virtual void Sound28();
    virtual void Sound29();
    virtual void Sound30();
    virtual void Sound31();
    virtual void Sound32();
    virtual void Sound33();
    virtual void Sound34();
    virtual void Sound35();
    virtual void Sound36();
    virtual void Sound37();
    virtual void Sound38();
    virtual void Sound39();
    virtual void Sound40();
    virtual void Sound41();
    virtual void Sound42();
    virtual void Sound43();
    virtual void Sound44();
    virtual void Sound45();
    virtual void Sound46();
    virtual void Sound47();
    virtual void Sound48();
    virtual void Sound49();
    virtual void Sound50();
    virtual uint32 GetThreadID();  // guess
};

class cSndViewManagerRef {  // guess
public:
    cSndViewManagerRef();
    ~cSndViewManagerRef();
    cTSSound* mPtr;
};

class cIFreshPlayer;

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
    virtual void PostEvent(cIGZSndEventStd* event);  // guess
    virtual void Unknown18();
    virtual void Unknown19();
    virtual void Unknown20();
    virtual void Unknown21();
    virtual void CreateSound(uint32 group, uint32 instance, uint32 key, cIGZSndEventStd* event);  // guess
    virtual void Unknown23();
    virtual void Unknown24();
    virtual void Unknown25();
    virtual void PlaySound(uint32 key, uint32 data, int mode, int count);  // guess
    virtual void StopSound(uint32 key, int unknown);  // guess
    virtual void Unknown28();
    virtual void Unknown29();
    virtual void Unknown30();
    virtual void Unknown31();
    virtual void Unknown32();
    virtual void Unknown33();
    virtual void SetPosition(uint32 key, const Vector3& position);  // guess
    virtual void Unknown35();
    virtual void SetXAxisPosition(uint32 key, float x, float unknown);  // guess
    virtual void Unknown37();
    virtual void Unknown38();
    virtual void Unknown39();
    virtual void Unknown40();
    virtual bool IsPlaying(uint32 key);  // guess
    virtual void Unknown42();
    virtual void Unknown43();
    virtual void SetVolume(uint32 key, float volume);  // guess
    virtual void SetMinMaxDistance(uint32 key, float minDistance, float maxDistance);  // guess
    virtual void Unknown46();
    virtual void Unknown47();
    virtual void SetLowPassFilter(cIFreshPlayer* player, float value);   // guess
    virtual void SetHighPassFilter(cIFreshPlayer* player, float value);  // guess
};
cITSSoundManager* GetSoundManager();  // guess

class cLogStream {  // guess
public:
    cLogStream(int level, const char* file, int line);
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Printf(uint32 category, int level, const char* format, ...);
    uint32 mData[3];
};
extern uint32 gAudioLogCategory;  // guess

void GZFillDwords(void* data, uint32 value, uint32 count);

uint32 HashNameHigh(const char* name, bool ignoreCase);  // guess
uint32 HashName(const char* name, bool unknown);         // guess

class cITSAudioEventModManager : public cIGZUnknown {
public:
    virtual bool Init() = 0;                                                           // guess
    virtual bool Shutdown() = 0;                                                       // guess
    virtual bool RegisterEventModifier(uint32 index, cITSAudioEventModifier& modifier) = 0;
    virtual bool UnregisterEventModifier(uint32 index) = 0;
};

class cTSAudioEventModManager : public cITSAudioEventModManager, public cIGZMessageTarget2 {
public:
    cTSAudioEventModManager();
    static cTSAudioEventModManager* Create();
    static uint32 GetClassID();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool RegisterEventModifier(uint32 index, cITSAudioEventModifier& modifier);
    virtual bool UnregisterEventModifier(uint32 index);
    virtual ~cTSAudioEventModManager();
    virtual bool DoMessage(cIGZMessage2* message);

    void _RemoveAllEventModifiers();
    bool _HandleStartStopMessage(cIGZMessage2* message);
    bool _LoadEventMap();                              // guess
    bool _ReadEventMap(const cResourceKey& key);       // guess
    uint32 _ParseEventModifier(cRZString& text);       // guess

    long mRefCount;                                   // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown0c;          // guess
    std::vector<ModifierRef> mModifiers;              // guess
    std::map<unsigned long long, uint32> mEventMasks;  // guess
    cTSMessageRegistration mMessages;                 // guess
};

cTSAudioEventModManager::cTSAudioEventModManager() : mRefCount(0) {
    mMessages.Add(0xcc1533b9);
}

cTSAudioEventModManager* cTSAudioEventModManager::Create() {
    return new cTSAudioEventModManager;
}

uint32 cTSAudioEventModManager::GetClassID() {
    return 0xc0d3773;
}

cTSAudioEventModManager::~cTSAudioEventModManager() {}

uint32 cTSAudioEventModManager::Release() {
    if (mRefCount == 1) {
        mRefCount = 0;
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cTSAudioEventModManager::Shutdown() {
    _RemoveAllEventModifiers();
    mModifiers.clear();
    mMessages.Unregister(this, 0);
    mUnknown0c = 0;
    return true;
}

bool cTSAudioEventModManager::RegisterEventModifier(uint32 index, cITSAudioEventModifier& modifier) {
    if (index < 32 && !mModifiers[index] && modifier.Init()) {
        mModifiers[index].cRZAutoRefCount<cITSAudioEventModifier>::operator=(&modifier);
        return true;
    }
    return false;
}

bool cTSAudioEventModManager::UnregisterEventModifier(uint32 index) {
    if (index < 32 && mModifiers[index]) {
        mModifiers[index]->Shutdown();
        mModifiers[index].cRZAutoRefCount<cITSAudioEventModifier>::operator=(0);
        return true;
    }
    return false;
}

void cTSAudioEventModManager::_RemoveAllEventModifiers() {
    for (uint32 i = 0; i < 32; i++) {
        if (mModifiers[i]) {
            mModifiers[i]->Shutdown();
            mModifiers[i].cRZAutoRefCount<cITSAudioEventModifier>::operator=(0);
        }
    }
}

bool cTSAudioEventModManager::DoMessage(cIGZMessage2* message) {
    if (message->GetType() == 0xcc1533b9) return _HandleStartStopMessage(message);
    return false;
}

bool cTSAudioEventModManager::_HandleStartStopMessage(cIGZMessage2* message) {
    cRZAutoRefCount<cITSAudioEvent> event;
    if (!message->QueryInterface(0xbc7957d, (void**)event.AsPPObj())) return false;
    if (!mEventMasks.empty()) {
        if (event->GetEventID() != 0xcbc78960 && event->GetEventID() != 0x2bc78968) return false;
        cRZString name;
        if (!event->GetString(0x2bcb73fc, name)) return false;
        unsigned long long key = (unsigned long long)HashNameHigh(name.ToChar(), true) << 32 |
                                 (HashName(name.ToChar(), false) | 0xff000000);
        event->SetUint32(0xcd8fce67, (uint32)key);
        event->SetUint32(0xadd18547, (uint32)(key >> 32));
        uint32 mask = mEventMasks[key] | 0x100000;
        if (name.BeginsWith("vox", 3, true)) mask |= 0x40000;
        for (uint32 i = 0; i < 32; i++) {
            if (mModifiers[i] && (mask >> i & 1)) mModifiers[i]->ModifyEvent(event, mask);
        }
    }
    event->GetMessage()->SetType(0xdb53383b);
    GetSoundManager()->PostEvent(event);
    return true;
}

bool cTSAudioEventModManager::_LoadEventMap() {
    cResourceKey key;
    key.mType = 0xebfee33f;
    key.mGroup = 0x4c1940c5;
    key.mInstance = kEventMapInstance;
    key.mInstanceHigh = kEventMapInstanceHigh;
    return _ReadEventMap(key);
}

uint32 cTSAudioEventModManager::_ParseEventModifier(cRZString& text) {
    text.MakeLower();
    uint32 mask = 0;
    bool last = false;
    while (!last) {
        cRZString token = text.SplitToken(",");
        if (token.Strlen() == 0) last = true;
        cRZString& name = last ? text : token;
        uint32 modifier = 0;
        if (name == cRZString("destsurfacetype")) modifier = 1;
        if (name == cRZString("sourcesurfacetype")) modifier = 2;
        if (name == cRZString("cleaningskill")) modifier = 3;
        if (name == cRZString("cookingskill")) modifier = 4;
        if (name == cRZString("socialskill")) modifier = 5;
        if (name == cRZString("repairskill")) modifier = 6;
        if (name == cRZString("gardeningskill")) modifier = 7;
        if (name == cRZString("musicskill")) modifier = 8;
        if (name == cRZString("creativeskill")) modifier = 9;
        if (name == cRZString("literacyskill")) modifier = 10;
        if (name == cRZString("physicalskill")) modifier = 11;
        if (name == cRZString("logicskill")) modifier = 12;
        if (name == cRZString("objectquality")) modifier = 14;
        if (name == cRZString("objectqualityeffect")) modifier = 15;
        if (name == cRZString("destfootstep")) modifier = 16;
        if (name == cRZString("sourcefootstep")) modifier = 17;
        if (name == cRZString("vox")) modifier = 18;
        if (name == cRZString("stitcher")) modifier = 19;
        if (name == cRZString("alias")) modifier = 20;
        if (!modifier) {
            cRZString message;
            message.Sprintf(
                "Unknown event modifier token (%s) in event modifier map.\nPlease fix this token immediately.\n",
                name.ToChar());
            cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioEventModifier.cpp", 491).Printf(
                gAudioLogCategory, 2, message.c_str());
        }
        mask |= 1 << modifier;
    }
    return mask;
}

bool cTSAudioEventModManager::Init() {
    cSndViewManagerRef sound;
    mUnknown0c = sound.mPtr;
    if (mUnknown0c) {
        mModifiers.resize(32);
        GZFillDwords(&mModifiers[0], 0, 32);
        mMessages.Register(this, 0);
        if (_LoadEventMap()) {
            cRZAutoRefCount<cITSAudioEventModifier> modifier;
            modifier = new cEMDestSurfaceType;
            RegisterEventModifier(1, *modifier);
            modifier = new cEMSourceSurfaceType;
            RegisterEventModifier(2, *modifier);
            modifier = new cEMSkillLevel(9, "Cleaning");
            RegisterEventModifier(3, *modifier);
            modifier = new cEMSkillLevel(10, "Cooking");
            RegisterEventModifier(4, *modifier);
            modifier = new cEMSkillLevel(11, "Social");
            RegisterEventModifier(5, *modifier);
            modifier = new cEMSkillLevel(12, "Repair");
            RegisterEventModifier(6, *modifier);
            modifier = new cEMSkillLevel(13, "Gardening");
            RegisterEventModifier(7, *modifier);
            modifier = new cEMSkillLevel(14, "Music");
            RegisterEventModifier(8, *modifier);
            modifier = new cEMSkillLevel(15, "Creative");
            RegisterEventModifier(9, *modifier);
            modifier = new cEMSkillLevel(16, "Literacy");
            RegisterEventModifier(10, *modifier);
            modifier = new cEMSkillLevel(17, "Physical");
            RegisterEventModifier(11, *modifier);
            modifier = new cEMSkillLevel(18, "Logic");
            RegisterEventModifier(12, *modifier);
            modifier = new cEMObjectQuality;
            RegisterEventModifier(14, *modifier);
            modifier = new cEMObjectQualityEffect;
            RegisterEventModifier(15, *modifier);
            modifier = new cEMSourceFootstep;
            RegisterEventModifier(17, *modifier);
            modifier = new cEMDestFootstep;
            RegisterEventModifier(16, *modifier);
            modifier = new cEMVoxModifier;
            RegisterEventModifier(18, *modifier);
            modifier = new cEMStitcherModifier;
            RegisterEventModifier(19, *modifier);
            modifier = new cEMAliasModifier;
            RegisterEventModifier(20, *modifier);
            return true;
        }
    }
    return false;
}
