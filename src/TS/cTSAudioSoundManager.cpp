// cTSAudioSoundManager: plays sounds and handles the audio events.
#include <cstddef>
#include <list>
#include <unordered_map>

#include "cRZString.h"
#include "cIGZMessage2.h"

// guess: member and most method names here are inferred from behaviour and from the Mac version.

class cIGZSndEventStd : public cIGZUnknown {
public:
    virtual void EventUnknown03();
    virtual uint32 GetEventID();  // guess
    virtual void EventUnknown05();
    virtual void EventUnknown06();
};

class cITSAudioEvent : public cIGZSndEventStd {  // guess
public:
    virtual void Event1c();
    virtual void Event20();
    virtual void SetFloat(uint32 key, float value);  // guess
    virtual void Event28();
    virtual void Event2c();
    virtual void SetUint32(uint32 key, uint32 value);  // guess
    virtual void UnknownV13();
    virtual long GetSint32(uint32 key);
    virtual void SetSint32(uint32 key, long value);
    virtual void Event40();
    virtual void Event44();
    virtual void Event48();
    virtual void Event4c();
    virtual void Event50();
    virtual void SetString(uint32 key, const cIGZString& value);  // guess
};

class cTSAudioEvent : public cITSAudioEvent {
public:
    static void* operator new(size_t size);
    cTSAudioEvent(uint32 id);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mData[12];
};

template <class T>
class cAutoPtr {
public:
    cAutoPtr() : mPtr(0) {}
    cAutoPtr(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    cAutoPtr(const cAutoPtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

template <class T>
class cRefHolder {
public:
    // Not matching yet
    cRefHolder(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    // Not matching yet
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* mPtr;
};

void GetCurrentThreadID(uint32& id);  // guess

class cAbstractBehaviorTypeBase : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cITSAudioSoundManager : public cAbstractBehaviorTypeBase {
public:
    virtual void HandleNotification(uint32 id, uint32 sender, const struct cIEventHeader& header,
                                    void* behaviorType) = 0;  // guess
    virtual void Audio04();  // guess
    virtual void Audio05();  // guess
    virtual void Audio06();  // guess
    virtual void Audio07();  // guess
    virtual void Audio08();  // guess
    virtual void Audio09();  // guess
    virtual void Audio10();  // guess
    virtual void Audio11();  // guess
    virtual void Audio12();  // guess
    virtual void Audio13();  // guess
    virtual void Audio14();  // guess
    virtual void Audio15();  // guess
    virtual void Audio16();  // guess
    virtual void PostEvent(cITSAudioEvent* event) = 0;  // guess
    virtual void Audio18();  // guess
    virtual void Request19(uint32 value, float amount) = 0;  // guess
    virtual void Audio20();  // guess
    virtual void Audio21();  // guess
    virtual void Audio22();  // guess
    virtual void Audio23();  // guess
    virtual void Audio24();  // guess
    virtual void Audio25();  // guess
    virtual void Audio26();  // guess
    virtual void Audio27();  // guess
    virtual void Audio28();  // guess
    virtual void Audio29();  // guess
    virtual void Audio30();  // guess
    virtual void Audio31();  // guess
    virtual void Audio32();  // guess
    virtual void Request33(uint32 value) = 0;  // guess
    virtual void Audio34();  // guess
    virtual void Audio35();  // guess
    virtual void Audio36();  // guess
    virtual void Request37() = 0;  // guess
    virtual uint32 NewInstanceId();  // guess
    virtual void Audio39();  // guess
    virtual void Audio40();  // guess
    virtual void Audio41();  // guess
    virtual void Audio42();  // guess
    virtual void Audio43();  // guess
    virtual void Request44(uint32 value, float amount) = 0;  // guess
    virtual void Audio45();  // guess
    virtual void Request46(uint32 value, float amount) = 0;  // guess
    virtual void Request47(uint32 value, float amount) = 0;  // guess
    virtual void Request48(uint32 value, float amount) = 0;  // guess
    virtual void Request49(uint32 value, float amount) = 0;  // guess
    virtual void Audio50();  // guess
    virtual void Audio51();  // guess
    virtual void Request52(uint32 value) = 0;  // guess
    virtual void Request53(bool value) = 0;  // guess
    virtual void Audio54();  // guess
    virtual void Audio55();  // guess
    virtual bool VoiceServiceSlot11(long param);  // guess
    virtual void SetSpeakerMode(int mode);  // guess
    virtual void SetSpeakerModeName(const cIGZString& name);  // guess
    virtual void Audio59();  // guess
    virtual void Audio60();  // guess
    virtual uint32 GetLogCategory(uint32 group);  // guess
    virtual void Audio62();  // guess
    virtual void Audio63();  // guess
    virtual void Audio64();  // guess
    virtual void Audio65();  // guess
    virtual void Audio66();  // guess
    virtual void Audio67();  // guess
    virtual float EvaluateCurve1B0(float x);  // guess
    virtual float EvaluateCurve160(float x);  // guess
    virtual float EvaluateCurve170(float x);  // guess
    virtual float EvaluateCurve180(float x);  // guess
    virtual float EvaluateCurve190(float x);  // guess
    virtual float EvaluateCurve1A0(float x);  // guess
    virtual void Audio74();  // guess
    virtual float GetGroupVolume(uint32 group);  // guess
    virtual float GetMixerVolume();  // guess
    virtual void Audio77();  // guess
    virtual uint32 GetCurrentSound();  // guess
};

class cAbstractBehaviorTypeT : public cITSAudioSoundManager {  // guess: stands for the template base
public:
    virtual void HandleNotification(uint32 id, uint32 sender, const struct cIEventHeader& header,
                                    void* behaviorType);
    uint32 mRefCount;  // guess
};

class cIGZSnd : public cIGZUnknown {  // guess
public:
    virtual void Snd03(); virtual void Snd04(); virtual void Snd05(); virtual void Snd06();
    virtual void Snd07(); virtual void Snd08(); virtual void Snd09(); virtual void Snd10();
    virtual void Snd11();
    virtual uint32 GetInstanceId();  // guess
    virtual void Snd13();
    virtual void Snd14();
    virtual void Snd15();
    virtual void Snd16();
    virtual void Snd17();
    virtual void Snd18();
    virtual void Snd19();
    virtual void Snd20();
    virtual void Snd21();
    virtual void Snd22();
    virtual void SetLowPassLevel(float value);   // guess
    virtual void SetHighPassLevel(float value);  // guess
    virtual void Snd25();
    virtual void Snd26();
    virtual void Snd27();
    virtual void Snd28();
    virtual void Snd29();
    virtual void Snd30();
    virtual void Snd31();
    virtual void Snd32();
    virtual uint32 GetSoundId();  // guess
    virtual void Snd34();
    virtual void Snd35();
    virtual uint32 GetGroupIndex();  // guess
    virtual void Snd37();
    virtual void Snd38();
    virtual void Snd39();
    virtual void Snd40();
    virtual void Snd41();
    virtual void Snd42();
    virtual void Snd43();
    virtual void Snd44();
    virtual void Snd45();
    virtual void Snd46();
    virtual void Snd47();
    virtual void Snd48();
    virtual void Snd49();
    virtual void Snd50();
    virtual void Snd51();
    virtual void Snd52();
    virtual void Snd53();
    virtual void Snd54();
    virtual void Snd55();
    virtual void Snd56();
    virtual bool IsAllowed(long value);  // guess
    virtual void Snd58();
    virtual void Snd59();
    virtual void Snd60();
    virtual void Snd61();
    virtual bool IsAudible();  // guess
    virtual void Snd63();
    virtual void Snd64();
    virtual bool IsExcluded(long value);  // guess
    virtual void Snd66();
    virtual void Snd67();
    virtual void Snd68();
    virtual void Snd69();
    virtual void Snd70();
    virtual uint32 GetState();  // guess
    virtual void Snd72();
    virtual void Snd73();
    virtual void Snd74();
    virtual void Snd75();
    virtual void Snd76();
    virtual void Snd77();
    virtual void Snd78();
    virtual void Snd79();
    virtual void Snd80();
    virtual void Snd81();
    virtual void Snd82();
    virtual void Update(long elapsed);  // guess
    virtual void Snd84(uint32 value);   // guess
};

class cIGZSndEventHandler : public cIGZUnknown {
public:
    virtual bool DoEvent(cIGZSndEventStd* event) = 0;  // guess
};

class cIGZSndUpdateTarget : public cIGZUnknown {
public:
    virtual void Update(long elapsed) = 0;  // guess
};

class cIGZSndCompletionFunctionObject : public cIGZUnknown {
public:
    virtual void DoCompletionFunction(cIGZSnd* sound) = 0;
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual uint32 GetServiceID() = 0;
};

class cIGZSndMixer : public cIGZUnknown {  // guess
public:
    virtual void Mixer03(); virtual void Mixer04(); virtual void Mixer05();
    virtual void Mixer06(); virtual void Mixer07(); virtual void Mixer08();
    virtual void GetVolume(float& volume);  // guess
};

class cIGZSndQueue : public cIGZUnknown {  // guess
public:
    virtual void Queue03();
    virtual cIGZSndMixer* GetMixer();  // guess
    virtual void Queue05(); virtual void Queue06();
    virtual void Queue07(); virtual void Queue08(); virtual void Queue09(); virtual void Queue10();
    virtual void Queue11();
    virtual void QueueEvent(cITSAudioEvent* event);  // guess
    virtual void Queue13();
    virtual void Queue14();
    virtual void Queue15();
    virtual void Queue16();
    virtual void Queue17();
    virtual void Queue18();
    virtual void Queue19();
    virtual void Queue20();
    virtual void Queue21();
    virtual void Queue22();
    virtual void Queue23();
    virtual void Queue24();
    virtual void Queue25();
    virtual void Queue26();
    virtual void Queue27();
    virtual void Queue28();
    virtual void Queue29();
    virtual void Queue30();
    virtual void Queue31();
    virtual void Queue32();
    virtual void Queue33();
    virtual void Queue34();
    virtual void Queue35();
    virtual void Queue36();
    virtual void Queue37();
    virtual void Queue38();
    virtual void Queue39();
    virtual void Queue40();
    virtual void Queue41();
    virtual void Queue42();
    virtual void Queue43();
    virtual void Queue44();
    virtual void Queue45();
    virtual void Queue46();
    virtual void Queue47();
    virtual void Queue48();
    virtual void Queue49();
    virtual void Queue50();
    virtual uint32 GetThreadID();  // guess
    virtual void Queue52(uint32 value);  // guess
};

struct cIEventHeader {  // guess
    uint32 mUnknown00;
    uint32 mType;  // guess
};

struct cTSVolumeFader {  // guess
    void Update(float elapsed);  // guess
    float mVolume;  // guess
    uint32 mData[2];
};

class cTSResponseCurve {  // guess
public:
    float Evaluate(float x);  // guess

    uint32 mData[4];
};

class cSimulatorEvent {  // guess
public:
    cSimulatorEvent(const cIEventHeader& header) : mType(header.mType) {}
    ~cSimulatorEvent() {}
    virtual void Event00();
    uint32 mType;  // guess
};

class cTSAudioSoundManager : public cAbstractBehaviorTypeT,
                             public cIGZSndEventHandler,
                             public cIGZSndUpdateTarget,
                             public cIGZSndCompletionFunctionObject,
                             public cIGZMessageTarget2,
                             public cIGZSystemService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void HandleNotification(uint32 id, uint32 sender, const cIEventHeader& header, void* behaviorType);
    virtual void PostEvent(cITSAudioEvent* event);  // guess
    virtual void Request33(uint32 value);  // guess
    virtual void Request19(uint32 value, float amount);  // guess
    virtual void Request44(uint32 value, float amount);  // guess
    virtual void Request46(uint32 value, float amount);  // guess
    virtual void Request47(uint32 value, float amount);  // guess
    virtual void Request48(uint32 value, float amount);  // guess
    virtual void Request49(uint32 value, float amount);  // guess
    virtual void Request37();  // guess
    virtual void Request52(uint32 value);  // guess
    virtual void Request53(bool value);  // guess
    virtual void Update(long elapsed);
    virtual void DoCompletionFunction(cIGZSnd* sound);
    virtual uint32 GetServiceID();

    virtual void SetSpeakerModeName(const cIGZString& name);  // guess
    virtual uint32 GetLogCategory(uint32 group);  // guess
    virtual float GetGroupVolume(uint32 group);  // guess
    virtual float GetMixerVolume();  // guess
    virtual uint32 GetCurrentSound();  // guess
    virtual float EvaluateCurve1B0(float x);  // guess
    virtual float EvaluateCurve160(float x);  // guess
    virtual float EvaluateCurve170(float x);  // guess
    virtual float EvaluateCurve180(float x);  // guess
    virtual float EvaluateCurve190(float x);  // guess
    virtual float EvaluateCurve1A0(float x);  // guess
    virtual uint32 NewInstanceId();  // guess
    virtual ~cTSAudioSoundManager();

    void DispatchDelayedEvents();       // guess
    void UpdateAllSounds(long elapsed);  // guess
    bool HandleRequest33(uint32 value);  // guess
    bool HandleRequest19(uint32 value, float amount);  // guess
    void HandleRequest44(uint32 value, float amount);  // guess
    void HandleRequest46(uint32 value, float amount);  // guess
    void HandleRequest47(uint32 value, float amount);  // guess
    void HandleRequest48(uint32 value, float amount);  // guess
    void HandleRequest49(uint32 value, float amount);  // guess
    void HandleRequest52(uint32 value);  // guess
    void HandleRequest53(bool value);  // guess
    void ForgetSound(cIGZSnd* sound);    // guess

    uint32 GetServicePriority();         // guess
    unsigned char Get2C1();              // guess
    float Get2B8();                      // guess
    float Get2C4();                      // guess
    float Get2D4();                      // guess
    float Get2D8();                      // guess
    bool Get209();                       // guess
    unsigned char Get20A();              // guess
    bool Get20B();                       // guess
    float Get33C();                      // guess
    float Get340();                      // guess
    uint32 Get344();                     // guess

    uint32 mUnknown1c[2];            // guess
    long mTime;                      // guess
    long mUpdateDepth;               // 0x28, guess
    uint32 mUnknown2c[5];            // 0x2c, guess
    std::unordered_map<uint32, cIGZSnd*> mSoundMap;  // 0x40, guess
    std::list<cIGZSnd*> mSounds;     // 0x60, guess
    long mUpdateCount;               // 0x68, guess
    long mWaitingCount;              // 0x6c, guess
    long mPlayingCount;              // 0x70, guess
    long mGroupCounts[9];            // 0x74, guess
    cIGZSndQueue* mQueue;            // 0x98, guess
    uint32 mUnknown9c[6];
    cTSVolumeFader mMasterFader;     // guess
    uint32 mUnknownc0;
    float mGroupVolumes[9];  // guess
    bool mGroupEnabled[9];  // guess
    cTSVolumeFader mGroupFaders[9];  // guess
    cTSResponseCurve mCurve160;      // guess
    cTSResponseCurve mCurve170;      // guess
    cTSResponseCurve mCurve180;      // guess
    cTSResponseCurve mCurve190;      // guess
    cTSResponseCurve mCurve1a0;      // guess
    cTSResponseCurve mCurve1b0;      // guess
    uint32 mUnknown1c0[16];          // 0x1c0, guess
    std::list<cRefHolder<cITSAudioEvent> > mPendingEvents;  // 0x200, guess
    unsigned char mUnknown208;       // 0x208
    bool mUnknown209;                // 0x209, guess
    unsigned char mUnknown20a;       // 0x20a
    bool mUnknown20b;                // 0x20b, guess
    unsigned char mUnknown20c[0xa0]; // 0x20c
    uint32 mQueueVolumes[4];         // 0x2ac, guess
    uint32 mPerformanceLevel;        // 0x2bc, guess
    unsigned char mUnknown2c0[0x1c]; // 0x2c0
    float mUnknown2dc;               // guess
    uint32 mUnknown2e0[6];
    bool mbEnabled;                  // guess
    bool mbMuted;                    // guess
    uint32 mUnknown2fc[15];
    uint32 mCurrentSound;            // guess
    uint32 mUnknown33c[28];
};

bool cTSAudioSoundManager::QueryInterface(uint32 id, void** out) {
    if (id == 1) {
        *out = static_cast<cIGZUnknown*>(static_cast<cIGZSndEventHandler*>(this));
        AddRef();
        return true;
    }
    if (id == 0x4ba8123a) {
        *out = static_cast<cITSAudioSoundManager*>(this);
        AddRef();
        return true;
    }
    if (id == 0xbb523bb2) {
        *out = static_cast<cIGZSndEventHandler*>(this);
        AddRef();
        return true;
    }
    if (id == 0x5b34f0af) {
        *out = static_cast<cIGZSndUpdateTarget*>(this);
        AddRef();
        return true;
    }
    if (id == 0x1b3637c6) {
        *out = static_cast<cIGZSndCompletionFunctionObject*>(this);
        AddRef();
        return true;
    }
    if (id == 0x452294aa) {
        *out = static_cast<cIGZMessageTarget2*>(this);
        AddRef();
        return true;
    }
    if (id == 0x287fb697) {
        *out = static_cast<cIGZSystemService*>(this);
        AddRef();
        return true;
    }
    return cAbstractBehaviorTypeBase::QueryInterface(id, out);
}

// Not matching yet
void cTSAudioSoundManager::HandleNotification(uint32 id, uint32 sender, const cIEventHeader& header,
                                              void* behaviorType) {
    cAbstractBehaviorTypeT::HandleNotification(id, sender, header, behaviorType);
    if (id == 0x1b637474) {
        cSimulatorEvent state(header);
        switch (state.mType) {
        case 2:
        case 9:
            if (mQueue && mbEnabled) {
                cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x6a95cba2));
                event->SetUint32(0x8bd63096, 0);
                mQueue->QueueEvent(event);
            }
            break;
        case 1:
            if (mQueue && mbEnabled) {
                cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x6a95cba2));
                event->SetUint32(0x8bd63096, 1);
                mQueue->QueueEvent(event);
            }
            break;
        }
    }
}

void cTSAudioSoundManager::Update(long elapsed) {
    DispatchDelayedEvents();
    mTime += elapsed;
    UpdateAllSounds(elapsed);
    mMasterFader.Update(static_cast<float>(elapsed));
    for (int i = 0; i < 9; i++) mGroupFaders[i].Update(static_cast<float>(elapsed));
}

void cTSAudioSoundManager::DoCompletionFunction(cIGZSnd* sound) {
    cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x6a451908));
    event->SetUint32(0x6bd63081, sound->GetInstanceId());
    event->SetUint32(0x8bd63096, 1);
    event->SetUint32(0x2d0d0fac, 1);
    mQueue->QueueEvent(event);
}

uint32 cTSAudioSoundManager::GetServiceID() {
    return 0xcba95d2d;
}

float cTSAudioSoundManager::GetGroupVolume(uint32 group) {
    if (group < 9 && mGroupEnabled[group])
        return mGroupVolumes[group] * mGroupFaders[group].mVolume * mMasterFader.mVolume;
    return 0.0f;
}

float cTSAudioSoundManager::GetMixerVolume() {
    float volume;
    mQueue->GetMixer()->GetVolume(volume);
    return volume;
}

uint32 cTSAudioSoundManager::GetCurrentSound() {
    if (mbMuted) return 0;
    return mCurrentSound;
}

extern uint32 gAudioLogCategory;
extern uint32 gAudioMusicLogCategory;
extern uint32 gAudioGroup0, gAudioGroup1, gAudioGroup2;  // guess
extern uint32 gAudioGroup3, gAudioGroup5;  // guess
extern uint32 gAudioGroup6, gAudioGroup7, gAudioGroup8;  // guess
extern uint32 gAudioNextInstanceId;  // guess

uint32 cTSAudioSoundManager::NewInstanceId() {
    if (gAudioNextInstanceId >= 0x20000000) gAudioNextInstanceId = 0x10000;
    return ++gAudioNextInstanceId;
}

uint32 cTSAudioSoundManager::GetLogCategory(uint32 group) {
    switch (group) {
    case 2: return gAudioGroup2;
    case 4: return gAudioMusicLogCategory;
    case 3: return gAudioGroup3;
    case 5: return gAudioGroup5;
    case 0: return gAudioGroup0;
    case 1: return gAudioGroup1;
    case 6: return gAudioGroup6;
    case 7: return gAudioGroup7;
    case 8: return gAudioGroup8;
    default: return gAudioLogCategory;
    }
}

// Not matching yet
cTSAudioSoundManager::~cTSAudioSoundManager() {}

float cTSAudioSoundManager::EvaluateCurve160(float x) {
    return mCurve160.Evaluate(x);
}

float cTSAudioSoundManager::EvaluateCurve170(float x) {
    return mCurve170.Evaluate(x);
}

float cTSAudioSoundManager::EvaluateCurve180(float x) {
    return mCurve180.Evaluate(x);
}

float cTSAudioSoundManager::EvaluateCurve190(float x) {
    return mCurve190.Evaluate(x);
}

float cTSAudioSoundManager::EvaluateCurve1A0(float x) {
    return mCurve1a0.Evaluate(x);
}

float cTSAudioSoundManager::EvaluateCurve1B0(float x) {
    return mCurve1b0.Evaluate(x) * mUnknown2dc;
}

void cTSAudioSoundManager::SetSpeakerModeName(const cIGZString& name) {
    int mode;
    if (name.IsEqual("mono", false)) mode = 0;
    else if (name.IsEqual("stereo", false)) mode = 1;
    else if (name.IsEqual("4.0", false)) mode = 2;
    else if (name.IsEqual("5.1", false)) mode = 3;
    else mode = 1;
    SetSpeakerMode(mode);
}

void cTSAudioSoundManager::PostEvent(cITSAudioEvent* event) {
    uint32 thread;
    GetCurrentThreadID(thread);
    if (mQueue->GetThreadID() == thread) {
        mQueue->QueueEvent(event);
    } else {
        mPendingEvents.push_back(event);
    }
}

void cTSAudioSoundManager::Request33(uint32 value) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleRequest33(value);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x6bb54195));
            event->SetUint32(0x6bd63081, value);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::Request52(uint32 value) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleRequest52(value);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x2cbf1a2b));
            event->SetUint32(0xacbf1a9f, value);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::Request37() {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            UpdateAllSounds(0);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0xabb5419e));
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::Request53(bool value) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleRequest53(value);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x0d7c4339));
            event->SetUint32(0x8bd63096, value);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::Request19(uint32 value, float amount) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleRequest19(value, amount);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x8bc77093));
            event->SetUint32(0x8bd63087, value);
            event->SetFloat(0x0bd63084, amount);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::Request44(uint32 value, float amount) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleRequest44(value, amount);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0xcc488a33));
            event->SetUint32(0x6bd63081, value);
            event->SetFloat(0xec488a52, amount);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::Request46(uint32 value, float amount) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleRequest46(value, amount);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0xac5a4651));
            event->SetUint32(0x6bd63081, value);
            event->SetFloat(0x8c5a463d, amount);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::Request47(uint32 value, float amount) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleRequest47(value, amount);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0xac5a4657));
            event->SetUint32(0x6bd63081, value);
            event->SetFloat(0x8c5a463d, amount);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::Request48(uint32 value, float amount) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleRequest48(value, amount);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x2c5b9799));
            event->SetUint32(0x6bd63081, value);
            event->SetFloat(0x8c5a463d, amount);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::Request49(uint32 value, float amount) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleRequest49(value, amount);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x2c5b979e));
            event->SetUint32(0x6bd63081, value);
            event->SetFloat(0x8c5a463d, amount);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::HandleRequest52(uint32 value) {
    mPerformanceLevel = value;
    if (mQueue) {
        mQueue->Queue52(mQueueVolumes[value]);
    }
    switch (value) {
    case 0:
        mUnknown209 = false;
        mUnknown20b = false;
        break;
    case 1:
        mUnknown209 = true;
        mUnknown20b = false;
        break;
    case 2:
        mUnknown209 = true;
        mUnknown20b = true;
        break;
    }
}

bool cTSAudioSoundManager::HandleRequest33(uint32 value) {
    std::unordered_map<uint32, cIGZSnd*>::iterator it = mSoundMap.find(value);
    if (it == mSoundMap.end()) return false;
    cAutoPtr<cIGZSnd> sound(it->second);
    sound->Snd84(0);
    ForgetSound(sound);
    mSoundMap.erase(it);
    sound->Snd05();
    sound->Release();
    return true;
}

void cTSAudioSoundManager::ForgetSound(cIGZSnd* sound) {
    mUpdateDepth++;
    for (std::list<cIGZSnd*>::iterator it = mSounds.begin(); it != mSounds.end(); ++it) {
        if (*it == sound) {
            mSounds.erase(it);
            mUpdateDepth--;
            return;
        }
    }
    mUpdateDepth--;
}

uint32 cTSAudioSoundManager::GetServicePriority() {
    return 0xffd23940;  // guess
}

unsigned char cTSAudioSoundManager::Get2C1() {
    return mUnknown2c0[1];  // guess
}

float cTSAudioSoundManager::Get2B8() {
    return *reinterpret_cast<float*>(&mQueueVolumes[3]);  // guess
}

float cTSAudioSoundManager::Get2C4() {
    return *reinterpret_cast<float*>(&mUnknown2c0[4]);  // guess
}

float cTSAudioSoundManager::Get2D4() {
    return *reinterpret_cast<float*>(&mUnknown2c0[0x14]);  // guess
}

float cTSAudioSoundManager::Get2D8() {
    return *reinterpret_cast<float*>(&mUnknown2c0[0x18]);  // guess
}

bool cTSAudioSoundManager::Get209() {
    return mUnknown209;  // guess
}

unsigned char cTSAudioSoundManager::Get20A() {
    return mUnknown20a;  // guess
}

bool cTSAudioSoundManager::Get20B() {
    return mUnknown20b;  // guess
}

float cTSAudioSoundManager::Get33C() {
    return *reinterpret_cast<float*>(&mUnknown33c[0]);  // guess
}

float cTSAudioSoundManager::Get340() {
    return *reinterpret_cast<float*>(&mUnknown33c[1]);  // guess
}

uint32 cTSAudioSoundManager::Get344() {
    return mUnknown33c[2];  // guess
}

bool cTSAudioSoundManager::HandleRequest19(uint32 value, float amount) {
    if (value >= 9) return false;
    mGroupVolumes[value] = amount;
    if (value != 0) {
        if (value == 4)
            mGroupVolumes[3] = amount;
    } else {
        mGroupVolumes[5] = amount;
        mGroupVolumes[7] = amount;
        mGroupVolumes[8] = amount;
    }
    return true;
}

void cTSAudioSoundManager::HandleRequest46(uint32 value, float amount) {
    std::unordered_map<uint32, cIGZSnd*>::iterator it = mSoundMap.find(value);
    if (it == mSoundMap.end()) return;
    cAutoPtr<cIGZSnd> sound(it->second);
    sound->SetLowPassLevel(amount);
}

void cTSAudioSoundManager::HandleRequest47(uint32 value, float amount) {
    std::unordered_map<uint32, cIGZSnd*>::iterator it = mSoundMap.find(value);
    if (it == mSoundMap.end()) return;
    cAutoPtr<cIGZSnd> sound(it->second);
    sound->SetHighPassLevel(amount);
}

void cTSAudioSoundManager::HandleRequest48(uint32 value, float amount) {
    for (cIGZSnd* sound : mSounds) {
        if (sound->GetSoundId() == value)
            sound->SetLowPassLevel(amount);
    }
}

void cTSAudioSoundManager::HandleRequest49(uint32 value, float amount) {
    for (cIGZSnd* sound : mSounds) {
        if (sound->GetSoundId() == value)
            sound->SetHighPassLevel(amount);
    }
}

void cTSAudioSoundManager::UpdateAllSounds(long elapsed) {
    mUpdateDepth++;
    mUpdateCount = 0;
    mWaitingCount = 0;
    mPlayingCount = 0;
    for (int i = 0; i < 9; i++) mGroupCounts[i] = 0;
    for (cIGZSnd* sound : mSounds) {
        sound->Update(elapsed);
        if (sound->GetState() != 0) continue;
        if (!sound->IsAudible()) continue;
        if (sound->IsExcluded(-1)) continue;
        mUpdateCount++;
        if (sound->IsAllowed(9)) {
            mPlayingCount++;
        } else {
            mWaitingCount++;
            long group = sound->GetGroupIndex();
            mGroupCounts[group]++;
        }
    }
    mUpdateDepth--;
}
