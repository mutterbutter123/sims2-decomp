// cTSAudioSoundManager: plays sounds and handles the audio events.
#include <cstddef>

#include "cRZString.h"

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
    virtual void Event24();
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
    virtual void Audio17();  // guess
    virtual void Audio18();  // guess
    virtual void Audio19();  // guess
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
    virtual void Audio33();  // guess
    virtual void Audio34();  // guess
    virtual void Audio35();  // guess
    virtual void Audio36();  // guess
    virtual void Audio37();  // guess
    virtual uint32 NewInstanceId();  // guess
    virtual void Audio39();  // guess
    virtual void Audio40();  // guess
    virtual void Audio41();  // guess
    virtual void Audio42();  // guess
    virtual void Audio43();  // guess
    virtual void Audio44();  // guess
    virtual void Audio45();  // guess
    virtual void Audio46();  // guess
    virtual void Audio47();  // guess
    virtual void Audio48();  // guess
    virtual void Audio49();  // guess
    virtual void Audio50();  // guess
    virtual void Audio51();  // guess
    virtual void Audio52();  // guess
    virtual void Audio53();  // guess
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

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(class cIGZMessage2* message) = 0;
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

    uint32 mUnknown1c[2];            // guess
    long mTime;                      // guess
    uint32 mUnknown28[28];
    cIGZSndQueue* mQueue;            // guess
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
    uint32 mUnknown1c0[71];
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
