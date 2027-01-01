// cTSAudioSoundManager: plays sounds and handles the audio events.
#include <cstddef>
#include <list>
#include <unordered_map>

#include "cRZString.h"
#include "cIGZMessage2.h"
#include "cVector3.h"

// guess: member and most method names here are inferred from behaviour and from the Mac version.

typedef unsigned long long uint64;

struct cSndKeyHash {  // guess
    // Not matching yet
    size_t operator()(uint64 key) const { return static_cast<size_t>(key); }
};

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:

                              virtual void Message03(); virtual void Message04(); virtual void SetType(uint32 type); virtual void Message06();
    virtual void Message07(); virtual void Message08(); virtual uint32 GetData1(); virtual void Message10();
    virtual void Message11(); virtual void Message12(); virtual void Message13(); virtual uint32 GetData2();
    virtual void Message15(); virtual void Message16(); virtual void Message17(); virtual void Message18();
    virtual void Message19(); virtual void Message20(); virtual void Message21(); virtual void Message22();
    virtual void Message23(); virtual void Message24(); virtual void Message25(); virtual void Message26();
    virtual void Message27(); virtual void Message28(); virtual void Message29(); virtual void Message30();
    virtual void Message31();
    virtual cIGZUnknown* GetObject();           // guess
    virtual void SetObject(cIGZUnknown* object);  // guess
};

class cIGZSndEventStd : public cIGZUnknown {
public:
    virtual void EventUnknown03();
    virtual uint32 GetEventID();  // guess
    virtual void EventUnknown05();
    virtual cIGZMessage2Standard* GetMessage();  // guess
};

class ITSProperty;

class ITSPropertyHolder : public cIGZUnknown {  // guess
public:
    virtual void SetProperty(const uint32& id, const ITSProperty& property);
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual bool GetProperty(const uint32& id, ITSProperty& property);
    virtual bool HasProperty(const uint32& id);
};

class cRZPropertySet : public ITSPropertyHolder {  // guess
public:
    cRZPropertySet();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mData[0x14];
};

class cLogStream {  // guess
public:
    cLogStream(int level, const char* file, int line);
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Printf(uint32 category, int level, const char* format, ...);
    uint32 mData[3];
};
extern uint32 gAudioLogCategory;  // guess

class cFlagSet {  // guess
public:
    bool Test(uint32 flag);
    void Set(uint32 flag, bool value);
    void Reset(uint32 flag);
    uint32 mBits;  // guess
};

class cITSAudioEvent : public cIGZSndEventStd {  // guess
public:
    virtual void Event1c();
    virtual float GetFloat(uint32 key);  // guess
    virtual void SetFloat(uint32 key, float value);  // guess
    virtual bool HasUint32(uint32 key);  // guess
    virtual uint32 GetUint32(uint32 key);  // guess
    virtual void SetUint32(uint32 key, uint32 value);  // guess
    virtual void UnknownV13();
    virtual long GetSint32(uint32 key);
    virtual void SetSint32(uint32 key, long value);
    virtual bool HasVector(uint32 key);  // guess
    virtual bool GetVector(uint32 key, cVector3& value);  // guess
    virtual void SetVector(uint32 key, const cVector3& value);  // guess
    virtual void Event4c();
    virtual void GetString(uint32 key, cIGZString& value);  // guess
    virtual void SetString(uint32 key, const cIGZString& value);  // guess
    virtual void Event58();
    virtual void Event5c();
    virtual void SetProperty(const uint32& id, const ITSProperty& property);  // guess
    virtual void Event64();
    virtual const ITSProperty& GetProperty(const uint32& id);  // guess
};

class cTSAudioEvent : public cITSAudioEvent {
public:
    static void* operator new(size_t size);
    cTSAudioEvent();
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
    cAutoPtr& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    // Not matching yet
    cAutoPtr& operator=(const cAutoPtr& other) {
        if (&other != this) operator=(other.mPtr);
        return *this;
    }
    // Not matching yet
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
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
    virtual void FadeMasterVolume(float volume, float time) = 0;  // guess
    virtual void Request19(uint32 value, float amount) = 0;  // guess
    virtual void FadeGroupVolume(uint32 group, float volume, float time) = 0;  // guess
    virtual bool CreateSoundOfClass(uint32 type, uint32 instance, uint32 id, uint32 classId,
                                    uint32 interfaceId, void** out) = 0;  // guess
    virtual bool CreateSoundWithDefinition(uint32 type, uint32 instance, uint32 id,
                                           cIGZUnknown* definition) = 0;  // guess
    virtual void SetSoundPlaylist(uint32 id, cIGZUnknown* playlist) = 0;  // guess
    virtual void SetSoundDataSource(uint32 id, cIGZUnknown* source) = 0;  // guess
    virtual void PlaySound(uint32 type, uint32 instance, uint32 id, uint32 object, uint32 group,
                           bool flag) = 0;  // guess
    virtual void StartSound(uint32 id, uint32 object, uint32 group, bool flag) = 0;  // guess
    virtual void StopSound(uint32 id, bool immediate) = 0;  // guess
    virtual void StopPlayback(uint32 id, bool immediate) = 0;  // guess
    virtual void StopAllSoundsForObject(uint32 object, bool immediate) = 0;  // guess
    virtual void PauseSound(uint32 id, bool pause, float time) = 0;  // guess
    virtual void StopAllSounds(bool immediate, uint32 groups) = 0;  // guess
    virtual void PauseGroups(bool pause, uint32 groups) = 0;  // guess
    virtual void Request33(uint32 value) = 0;  // guess
    virtual void SetSoundPosition(uint32 id, const cVector3& position) = 0;  // guess
    virtual void SetSoundDirection(uint32 id, const cVector3& direction) = 0;  // guess
    virtual void SetSoundVolume(uint32 id, float volume, float time) = 0;  // guess
    virtual void Request37() = 0;  // guess
    virtual uint32 NewInstanceId();  // guess
    virtual float GetSoundCompletionTime(uint32 id) = 0;  // guess
    virtual bool GetSoundEmitter(uint32 id, bool master, void** out) = 0;  // guess
    virtual bool IsSoundPlaying(uint32 id) = 0;  // guess
    virtual void SetSoundUint32(uint32 id, uint32 key, uint32 value, bool flag) = 0;  // guess
    virtual void SetSoundFloat(uint32 id, uint32 key, float value, bool flag) = 0;  // guess
    virtual void Request44(uint32 value, float amount) = 0;  // guess
    virtual void SetSoundDistances(uint32 id, float minimum, float maximum) = 0;  // guess
    virtual void Request46(uint32 value, float amount) = 0;  // guess
    virtual void Request47(uint32 value, float amount) = 0;  // guess
    virtual void Request48(uint32 value, float amount) = 0;  // guess
    virtual void Request49(uint32 value, float amount) = 0;  // guess
    virtual void SetSoundRoom(uint32 id, uint32 room, long level) = 0;  // guess
    virtual void EnableGroup(uint32 group, bool enabled) = 0;  // guess
    virtual void Request52(uint32 value) = 0;  // guess
    virtual void Request53(bool value) = 0;  // guess
    virtual void SetConfigProperty(uint32 object, uint32 id, const ITSProperty& property) = 0;  // guess
    virtual bool IsInstancePlaying(uint32 id) = 0;  // guess
    virtual bool VoiceServiceSlot11(long param);  // guess
    virtual void SetSpeakerMode(int mode);  // guess
    virtual void SetSpeakerModeName(const cIGZString& name);  // guess
    virtual void RegisterName(const cIGZString& name, uint32 type, uint32 instance) = 0;  // guess
    virtual const char* GetSoundName(uint32 type, uint32 instance) = 0;  // guess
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

class cITSAudioSoundManager;

class cIGZSnd : public cIGZUnknown {  // guess
public:
    virtual void SetManager(cITSAudioSoundManager* manager);  // guess
    virtual bool Init();  // guess
    virtual void Snd05();
    virtual void SetType(uint32 type);          // guess
    virtual void SetInstance(uint32 instance);  // guess
    virtual void SetId(uint32 id);  // guess
    virtual void SetMinDistance(float distance);
    virtual void SetMaxDistance(float distance);
    virtual void Snd11();
    virtual uint32 GetInstanceId();  // guess
    virtual void Snd13();
    virtual void SetSoundId(uint32 id);  // guess
    virtual void Snd15();
    virtual void SetPropertyUint32(uint32 id, uint32 value, bool flag);  // guess
    virtual void SetPropertyFloat32(uint32 id, float value, bool flag);  // guess
    virtual void SetPosition(const cVector3& position);  // guess
    virtual void SetDirection(const cVector3& direction);  // guess
    virtual void FadeVolume(float volume, float time);  // guess
    virtual void Snd21();
    virtual void Snd22();
    virtual void SetLowPassLevel(float value);   // guess
    virtual void SetHighPassLevel(float value);  // guess
    virtual void SetRoomAndLevel(uint32 room, long level);  // guess
    virtual void Snd26(bool flag);  // guess
    virtual void SetPlaylist(cIGZUnknown* playlist);  // guess
    virtual void SetDataSource(cIGZUnknown* source);  // guess
    virtual void Snd29();
    virtual uint32 GetType();  // guess
    virtual uint32 GetInstance();  // guess
    virtual uint32 GetId();  // guess
    virtual uint32 GetSoundId();  // guess
    virtual void Snd34();
    virtual void Snd35();
    virtual uint32 GetGroupIndex();  // guess
    virtual void Snd37();
    virtual uint32 SampleType();  // guess
    virtual uint32 SampleInstance();  // guess
    virtual float MinDistance();
    virtual void Snd41();
    virtual uint32 PropertyUint32(uint32 id);  // guess
    virtual void Snd43();
    virtual bool HasProperty(uint32 id);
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
    virtual bool TestFlag(long value);  // guess
    virtual void Snd58(uint32 flag);  // guess
    virtual void Snd59();
    virtual void Snd60();
    virtual bool Snd61(bool immediate);  // guess
    virtual bool IsPlaying();  // guess
    virtual uint32 Pause(uint32 type, float time);  // guess
    virtual uint32 Resume(uint32 type, float time);  // guess
    virtual bool IsPaused(long value);  // guess
    virtual void Snd66();
    virtual void Snd67();
    virtual bool SetDefinition(cIGZUnknown* definition);  // guess
    virtual bool SetClass(uint32 classId);  // guess
    virtual void Snd70();
    virtual cIGZSnd* GetLeader();  // guess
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
    virtual cIGZUnknown* GetEmitter();  // guess
    virtual void Update(long elapsed);  // guess
    virtual void Snd84(uint32 value);   // guess
    virtual void Snd85();
    virtual float GetCompletionTime();  // guess
    virtual void UpdatePriority(uint32 time);  // guess
    virtual uint32 GetPriority();              // guess
    virtual void Stop(bool immediate);  // guess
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

class cIGZSndListener : public cIGZUnknown {  // guess
public:

                               virtual void Listener03(); virtual void Listener04(); virtual void Listener05(); virtual void Listener06();

                               virtual void Listener07(); virtual void Listener08(); virtual void Listener09(); virtual void Listener10();

                               virtual void Listener11(); virtual void Listener12(); virtual void Listener13(); virtual void Listener14();

                               virtual void Listener15(); virtual void Listener16(); virtual void Listener17(); virtual void Listener18();
    virtual void Listener19(); virtual void Listener20();
    virtual void SetCameraPosition(const cVector3& position);  // guess
    virtual void SetPosition(const cVector3& position, const cVector3& forward, const cVector3& up);  // guess
};

class cIGZSndLock {  // guess
public:
    virtual void Lock00();
    virtual void Lock();    // guess
    virtual void Unlock();  // guess
};

class cIGZSndQueue : public cIGZUnknown {  // guess
public:
    virtual void Queue03();
    virtual cIGZSndMixer* GetMixer();  // guess
    virtual void Queue05(); virtual void Queue06();
    virtual void Queue07();
    virtual bool SendEvent(cITSAudioEvent* event);  // guess
    virtual void Queue09(); virtual void Queue10();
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
    virtual cIGZSndLock* GetLock();  // guess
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

class cIGZCOM : public cIGZUnknown {  // guess
public:
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out);  // guess
    virtual uint32 GetVersion();  // guess
};
cIGZCOM* GetCOM();

class cIGZMessageServer : public cIGZUnknown {  // guess
public:
    virtual void Server03();
    virtual void Send(cIGZMessage2Standard* message, uint32 flags);  // guess
};
cIGZMessageServer* GetMessageServer();

class ITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void Hood03(); virtual void Hood04(); virtual void Hood05(); virtual void Hood06();
    virtual void Hood07(); virtual void Hood08(); virtual void Hood09(); virtual void Hood10();
    virtual void Hood11(); virtual void Hood12(); virtual void Hood13(); virtual void Hood14();
    virtual void Hood15(); virtual void Hood16(); virtual void Hood17(); virtual void Hood18();
    virtual void Hood19(); virtual void Hood20(); virtual void Hood21(); virtual void Hood22();
    virtual void Hood23(); virtual void Hood24(); virtual void Hood25(); virtual void Hood26();
    virtual void Hood27(); virtual void Hood28(); virtual void Hood29(); virtual void Hood30();
    virtual bool IsReady();  // guess
};
ITSNeighborhoodSystem* GetNeighborhoodSystem();

class cTSThreadSignal {  // guess
public:
    virtual void Signal00();
    virtual void Signal();  // guess
    uint32 mData[2];
};

struct cTSVolumeFader {  // guess
    bool Update(float elapsed);  // guess
    // Not matching yet
    bool FadeTo(float volume, float time) {  // guess
        mTarget = volume;
        mRate = (mTarget - mVolume) / (time * 1000.0f);
        return true;
    }

    float mVolume;  // guess
    float mTarget;  // guess
    float mRate;    // guess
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
    virtual void HandleNotification(uint32 id, uint32 sender, const cIEventHeader& header,
                                    void* behaviorType);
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
    virtual bool DoEvent(cIGZSndEventStd* event);
    virtual void Update(long elapsed);
    virtual void DoCompletionFunction(cIGZSnd* sound);
    virtual uint32 GetServiceID();

    virtual void FadeMasterVolume(float volume, float time);  // guess
    virtual void FadeGroupVolume(uint32 group, float volume, float time);  // guess
    virtual bool CreateSoundOfClass(uint32 type, uint32 instance, uint32 id, uint32 classId,
                                    uint32 interfaceId, void** out);  // guess
    virtual bool CreateSoundWithDefinition(uint32 type, uint32 instance, uint32 id,
                                           cIGZUnknown* definition);  // guess
    virtual void SetSoundPlaylist(uint32 id, cIGZUnknown* playlist);  // guess
    virtual void SetSoundDataSource(uint32 id, cIGZUnknown* source);  // guess
    virtual void PlaySound(uint32 type, uint32 instance, uint32 id, uint32 object, uint32 group,
                           bool flag);  // guess
    virtual void StartSound(uint32 id, uint32 object, uint32 group, bool flag);  // guess
    virtual void StopSound(uint32 id, bool immediate);  // guess
    virtual void StopPlayback(uint32 id, bool immediate);  // guess
    virtual void StopAllSoundsForObject(uint32 object, bool immediate);  // guess
    virtual void PauseSound(uint32 id, bool pause, float time);  // guess
    virtual void StopAllSounds(bool immediate, uint32 groups);  // guess
    virtual void PauseGroups(bool pause, uint32 groups);  // guess
    virtual void SetSoundPosition(uint32 id, const cVector3& position);  // guess
    virtual void SetSoundDirection(uint32 id, const cVector3& direction);  // guess
    virtual void SetSoundVolume(uint32 id, float volume, float time);  // guess
    virtual float GetSoundCompletionTime(uint32 id);  // guess
    virtual bool GetSoundEmitter(uint32 id, bool master, void** out);  // guess
    virtual bool IsSoundPlaying(uint32 id);  // guess
    virtual void SetSoundUint32(uint32 id, uint32 key, uint32 value, bool flag);  // guess
    virtual void SetSoundFloat(uint32 id, uint32 key, float value, bool flag);  // guess
    virtual void SetSoundDistances(uint32 id, float minimum, float maximum);  // guess
    virtual void SetSoundRoom(uint32 id, uint32 room, long level);  // guess
    virtual void EnableGroup(uint32 group, bool enabled);  // guess
    virtual void SetConfigProperty(uint32 object, uint32 id, const ITSProperty& property);  // guess
    virtual bool IsInstancePlaying(uint32 id);  // guess
    virtual void RegisterName(const cIGZString& name, uint32 type, uint32 instance);  // guess
    virtual const char* GetSoundName(uint32 type, uint32 instance);  // guess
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
    void FlushPendingEvents();          // guess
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
    bool HandleFadeMasterVolume(float volume, float time);  // guess
    bool HandleFadeGroupVolume(uint32 group, float volume, float time);  // guess
    bool HandleCreateSoundOfClass(uint32 type, uint32 instance, uint32 id, uint32 classId,
                                  uint32 interfaceId, void** out);  // guess
    bool HandleCreateSoundWithDefinition(uint32 type, uint32 instance, uint32 id,
                                         cIGZUnknown* definition);  // guess
    bool HandleSetSoundPlaylist(uint32 id, cIGZUnknown* playlist);  // guess
    bool HandleSetSoundDataSource(uint32 id, cIGZUnknown* source);  // guess
    bool HandlePlaySound(uint32 type, uint32 instance, uint32 id, uint32 object, uint32 group,
                         bool flag);  // guess
    bool HandleStartSound(uint32 id, uint32 object, uint32 group, bool flag);  // guess
    bool HandleStopSound(uint32 id, bool immediate, bool flag);  // guess
    bool HandleStopPlayback(uint32 id, bool immediate);  // guess
    bool HandleStopAllSoundsForObject(uint32 object, bool immediate);  // guess
    bool HandlePauseSound(uint32 id, bool pause, float time);  // guess
    void HandleStopAllSounds(bool immediate, uint32 groups);  // guess
    bool HandlePauseGroups(bool pause, uint32 groups);  // guess
    bool HandleSetSoundPosition(uint32 id, const cVector3& position);  // guess
    bool HandleSetSoundDirection(uint32 id, const cVector3& direction);  // guess
    bool HandleSetSoundVolume(uint32 id, float volume, float time);  // guess
    bool HandleSetSoundUint32(uint32 id, uint32 key, uint32 value, bool flag);  // guess
    bool HandleSetSoundFloat(uint32 id, uint32 key, float value, bool flag);  // guess
    void HandleSetSoundDistances(uint32 id, float minimum, float maximum);  // guess
    void HandleSetSoundRoom(uint32 id, uint32 room, long level);  // guess
    void HandleEnableGroup(uint32 group, bool enabled);  // guess
    void HandleSetConfigProperty(uint32 object, uint32 id, const ITSProperty& property);  // guess
    bool HandleRegisterName(const cIGZString& name, uint32 type, uint32 instance);  // guess
    bool HandleIsSoundPlaying(uint32 id);  // guess
    float HandleGetSoundCompletionTime(uint32 id);  // guess
    bool OnCreateSoundOfClass(cITSAudioEvent* event);  // guess
    bool OnFadeGroupVolume(cITSAudioEvent* event);  // guess
    bool OnGetSoundEmitter(cITSAudioEvent* event);  // guess
    bool OnPauseGroups(cITSAudioEvent* event);  // guess
    bool OnPauseSound(cITSAudioEvent* event);  // guess
    bool OnSetSoundFloat(cITSAudioEvent* event);  // guess
    bool OnSetGroupVolume(cITSAudioEvent* event);  // guess
    bool OnSetHighPassLevel(cITSAudioEvent* event);  // guess
    bool OnSetLowPassLevel(cITSAudioEvent* event);  // guess
    bool OnFadeMasterVolume(cITSAudioEvent* event);  // guess
    bool OnSetSoundDistances(cITSAudioEvent* event);  // guess
    bool OnSetPitchScale(cITSAudioEvent* event);  // guess
    bool OnSetSoundRoom(cITSAudioEvent* event);  // guess
    bool OnSetObjectHighPassLevel(cITSAudioEvent* event);  // guess
    bool OnSetObjectLowPassLevel(cITSAudioEvent* event);  // guess
    bool OnSetSoundVolume(cITSAudioEvent* event);  // guess
    bool OnSetSoundUint32(cITSAudioEvent* event);  // guess
    bool OnStopPlayback(cITSAudioEvent* event);  // guess
    bool HandleSetAllFloat(uint32 key, float value, bool flag);  // guess
    bool HandleGetSoundEmitter(uint32 id, bool master, void** out);  // guess
    bool HandleIsInstancePlaying(uint32 id);  // guess
    bool GetConfigProperty(uint32 object, uint32 id, ITSProperty& property);  // guess
    bool HasConfigProperty(uint32 object, uint32 id);  // guess
    bool FindRegisteredName(uint32 type, uint32 instance, cRZString& name);  // guess
    bool FindPlayingTwin(cIGZSnd* sound, uint32 unused, cIGZSnd** out);  // guess
    bool ObjectHasSound(cIGZSnd* sound, bool any);  // guess
    bool OnCreateSoundWithDefinition(cITSAudioEvent* event);  // guess
    bool OnSetSoundDataSource(cITSAudioEvent* event);  // guess
    bool OnSetSoundPlaylist(cITSAudioEvent* event);  // guess
    bool OnGameActive(cITSAudioEvent* event);  // guess
    bool OnGetSoundCompletionTime(cITSAudioEvent* event);  // guess
    bool OnIsSoundPlaying(cITSAudioEvent* event);  // guess
    bool OnMoveListener(cITSAudioEvent* event);  // guess
    bool OnSetSoundPosition(cITSAudioEvent* event);  // guess
    bool OnPlaySound(cITSAudioEvent* event);  // guess
    bool OnStartSound(cITSAudioEvent* event);  // guess
    bool OnStopAllSoundsForObject(cITSAudioEvent* event);  // guess
    bool OnStopSound(cITSAudioEvent* event);  // guess
    bool OnStopSoundsPlaying(cITSAudioEvent* event);  // guess
    bool OnPlaceSound(cITSAudioEvent* event);  // guess
    bool AllocateSound(uint32 id, cIGZSnd** out);  // guess
    bool MakeRoomFor(uint32 group, cIGZSnd* sound);  // guess
    cIGZSnd* FindLeastImportantSound(uint32 wantedGroup);  // guess
    void RestartSounds();  // guess
    void HandleSetSoundObject(uint32 id, uint32 object);  // guess
    bool OnRequest33(cITSAudioEvent* event);  // guess

                   void Set2C1(bool value);  // guess
    void Set38(long value);  // guess
    void Set3C(long value);  // guess
    void HandlePlaceSound(uint32 id, const cVector3& position, const cVector3& direction,
                          uint32 room, long level, bool flag);  // guess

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

    cFlagSet mFlags;                 // 0x1c, guess
    uint32 mUnknown20;
    long mTime;                      // guess
    long mUpdateDepth;               // 0x28, guess
    uint32 mUnknown2c[3];            // 0x2c, guess
    uint32 mUnknown38;               // 0x38
    uint32 mUnknown3c;               // 0x3c
    std::unordered_map<uint32, cIGZSnd*> mSoundMap;  // 0x40, guess
    std::list<cIGZSnd*> mSounds;     // 0x60, guess
    long mUpdateCount;               // 0x68, guess
    long mWaitingCount;              // 0x6c, guess
    long mPlayingCount;              // 0x70, guess
    long mGroupCounts[9];            // 0x74, guess
    cIGZSndQueue* mQueue;            // 0x98, guess
    uint32 mUnknown9c;
    cIGZSndListener* mListener;      // 0xa0, guess
    uint32 mUnknowna4[4];
    cTSVolumeFader mMasterFader;     // guess
    uint32 mPausedGroups;            // 0xc0, guess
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
    uint32 mQueueVolumes[3];         // 0x2ac, guess
    float mUnknown2b8;               // 0x2b8, guess
    uint32 mPerformanceLevel;        // 0x2bc, guess
    bool mbGameActive;               // 0x2c0, guess
    unsigned char mUnknown2c1;       // 0x2c1
    float mUnknown2c4;               // 0x2c4, guess
    cTSThreadSignal mThreadFinalEventSignal;  // 0x2c8
    float mUnknown2d4;               // 0x2d4, guess
    float mUnknown2d8;               // 0x2d8, guess
    float mUnknown2dc;               // guess
    uint32 mUnknown2e0[6];
    bool mbEnabled;                  // guess
    bool mbMuted;                    // guess
    float mListenerDistance;         // 0x2fc, guess
    uint32 mUnknown300[6];
    std::unordered_map<uint32, cAutoPtr<cRZPropertySet> > mProperties;  // 0x318, guess
    uint32 mCurrentSound;            // guess
    float mUnknown33c;               // 0x33c, guess
    float mUnknown340;               // 0x340, guess
    uint32 mUnknown344;              // 0x344
    uint32 mUnknown348[17];
    std::unordered_map<uint64, cRZString, cSndKeyHash> mNames;  // 0x38c, guess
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
    return mUnknown2c1;  // guess
}

float cTSAudioSoundManager::Get2B8() {
    return mUnknown2b8;  // guess
}

float cTSAudioSoundManager::Get2C4() {
    return mUnknown2c4;  // guess
}

float cTSAudioSoundManager::Get2D4() {
    return mUnknown2d4;  // guess
}

float cTSAudioSoundManager::Get2D8() {
    return mUnknown2d8;  // guess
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
    return mUnknown33c;  // guess
}

float cTSAudioSoundManager::Get340() {
    return mUnknown340;  // guess
}

uint32 cTSAudioSoundManager::Get344() {
    return mUnknown344;  // guess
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
        if (sound->GetLeader() != 0) continue;
        if (!sound->IsPlaying()) continue;
        if (sound->IsPaused(-1)) continue;
        mUpdateCount++;
        if (sound->TestFlag(9)) {
            mPlayingCount++;
        } else {
            mWaitingCount++;
            long group = sound->GetGroupIndex();
            mGroupCounts[group]++;
        }
    }
    mUpdateDepth--;
}

// Not matching yet
void cTSAudioSoundManager::FadeMasterVolume(float volume, float time) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleFadeMasterVolume(volume, time);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x2a5b69c0));
            event->SetFloat(0x0bd63084, volume);
            event->SetFloat(0x8bd63940, time);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::FadeGroupVolume(uint32 group, float volume, float time) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleFadeGroupVolume(group, volume, time);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0xad9f9fee));
            event->SetUint32(0x8bd63087, group);
            event->SetFloat(0x0bd63084, volume);
            event->SetFloat(0x8bd63940, time);
            PostEvent(event);
        }
    }
}

bool cTSAudioSoundManager::CreateSoundOfClass(uint32 type, uint32 instance, uint32 id,
                                              uint32 classId, uint32 interfaceId, void** out) {
    if (!mQueue) return false;
    uint32 thread;
    GetCurrentThreadID(thread);
    if (mQueue->GetThreadID() == thread) return HandleCreateSoundOfClass(type, instance, id,
        classId, interfaceId, out);
    cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x4bb54186));
    event->SetUint32(0x0bd63077, type);
    event->SetUint32(0xedd18e72, instance);
    event->SetUint32(0x6bd63081, id);
    event->SetUint32(0xabd6308b, classId);
    event->SetUint32(0x2bd6308e, interfaceId);
    event->SetUint32(0x0bd63091, reinterpret_cast<uint32>(out));
    return mQueue->SendEvent(event);
}

bool cTSAudioSoundManager::CreateSoundWithDefinition(uint32 type, uint32 instance, uint32 id,
                                                     cIGZUnknown* definition) {
    if (!mQueue) return false;
    uint32 thread;
    GetCurrentThreadID(thread);
    if (mQueue->GetThreadID() == thread) return HandleCreateSoundWithDefinition(type, instance, id,
        definition);
    cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0xec7153c5));
    event->SetUint32(0x0bd63077, type);
    event->SetUint32(0xedd18e72, instance);
    event->SetUint32(0x6bd63081, id);
    event->GetMessage()->SetObject(definition);
    return mQueue->SendEvent(event);
}

void cTSAudioSoundManager::SetSoundPlaylist(uint32 id, cIGZUnknown* playlist) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleSetSoundPlaylist(id, playlist);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x0d96318d));
            event->SetUint32(0x6bd63081, id);
            event->GetMessage()->SetObject(playlist);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::SetSoundDataSource(uint32 id, cIGZUnknown* source) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleSetSoundDataSource(id, source);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x0d963193));
            event->SetUint32(0x6bd63081, id);
            event->GetMessage()->SetObject(source);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::PlaySound(uint32 type, uint32 instance, uint32 id, uint32 object,
                                     uint32 group, bool flag) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandlePlaySound(type, instance, id, object, group, flag);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0xea451903));
            event->SetUint32(0x0bd63077, type);
            event->SetUint32(0xedd18e72, instance);
            event->SetUint32(0x6bd63081, id);
            event->SetUint32(0xac5b5b4f, object);
            event->SetUint32(0x8bd63087, group);
            event->SetUint32(0x8bd63096, flag);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::StartSound(uint32 id, uint32 object, uint32 group, bool flag) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleStartSound(id, object, group, flag);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x6bb5418a));
            event->SetUint32(0x6bd63081, id);
            event->SetUint32(0x8bd63087, group);
            event->SetUint32(0xac5b5b4f, object);
            event->SetUint32(0x8bd63096, flag);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::StopSound(uint32 id, bool immediate) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleStopSound(id, immediate, false);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x6a451908));
            event->SetUint32(0x6bd63081, id);
            event->SetUint32(0x8bd63096, immediate);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::StopPlayback(uint32 id, bool immediate) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleStopPlayback(id, immediate);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0xcbb78f7a));
            event->SetUint32(0x6bd63081, id);
            event->SetUint32(0x8bd63096, immediate);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::StopAllSoundsForObject(uint32 object, bool immediate) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleStopAllSoundsForObject(object, immediate);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0xcbb78f7a));
            event->SetUint32(0xac5b5b4f, object);
            event->SetUint32(0x8bd63096, immediate);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::PauseSound(uint32 id, bool pause, float time) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandlePauseSound(id, pause, time);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x6c0fd27e));
            event->SetUint32(0x6bd63081, id);
            event->SetUint32(0x8bd63096, pause);
            event->SetFloat(0x8bd63940, time);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::StopAllSounds(bool immediate, uint32 groups) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleStopAllSounds(immediate, groups);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0xcaa44ca7));
            event->SetUint32(0x8bd63096, immediate);
            event->SetUint32(0x6d03f57a, groups);
            mQueue->SendEvent(event);
        }
    }
}

void cTSAudioSoundManager::PauseGroups(bool pause, uint32 groups) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandlePauseGroups(pause, groups);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0xac0fd2a2));
            event->SetUint32(0x8bd63096, pause);
            event->SetUint32(0x6d03f57a, groups);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::SetSoundPosition(uint32 id, const cVector3& position) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleSetSoundPosition(id, position);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0xca45190f));
            event->SetUint32(0x6bd63081, id);
            event->SetVector(0x6bd63530, position);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::SetSoundDirection(uint32 id, const cVector3& direction) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleSetSoundDirection(id, direction);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x8c3f9e0e));
            event->SetUint32(0x6bd63081, id);
            event->SetVector(0x8c3f9e02, direction);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::SetSoundVolume(uint32 id, float volume, float time) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleSetSoundVolume(id, volume, time);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x4a451915));
            event->SetUint32(0x6bd63081, id);
            event->SetFloat(0x0bd63084, volume);
            event->SetFloat(0x8bd63940, time);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::SetSoundUint32(uint32 id, uint32 key, uint32 value, bool flag) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleSetSoundUint32(id, key, value, flag);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x6c2b8ce3));
            event->SetUint32(0x6bd63081, id);
            event->SetUint32(0x8c2b9401, key);
            event->SetUint32(0xac2b940c, value);
            event->SetUint32(0x8bd63096, flag);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::SetSoundFloat(uint32 id, uint32 key, float value, bool flag) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleSetSoundFloat(id, key, value, flag);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x8c2b8cfa));
            event->SetUint32(0x6bd63081, id);
            event->SetUint32(0x8c2b9401, key);
            event->SetFloat(0xac2b940c, value);
            event->SetUint32(0x8bd63096, flag);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::SetSoundDistances(uint32 id, float minimum, float maximum) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleSetSoundDistances(id, minimum, maximum);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0xcc488a38));
            event->SetUint32(0x6bd63081, id);
            event->SetFloat(0xec488a56, minimum);
            event->SetFloat(0x8c488fef, maximum);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::SetSoundRoom(uint32 id, uint32 room, long level) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleSetSoundRoom(id, room, level);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x0c77381f));
            event->SetUint32(0x6bd63081, id);
            event->SetUint32(0x0c683d79, room);
            event->SetSint32(0x0c683d7d, level);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::EnableGroup(uint32 group, bool enabled) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleEnableGroup(group, enabled);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x2cbf1a22));
            event->SetUint32(0x8bd63087, group);
            event->SetUint32(0x8bd63096, enabled);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::SetConfigProperty(uint32 object, uint32 id, const ITSProperty& property) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleSetConfigProperty(object, id, property);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0xedc86cf8));
            event->SetUint32(0x6bd63081, object);
            event->SetUint32(0xedc89abd, id);
            event->SetProperty(id, property);
            PostEvent(event);
        }
    }
}

void cTSAudioSoundManager::RegisterName(const cIGZString& name, uint32 type, uint32 instance) {
    if (mQueue) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mQueue->GetThreadID() == thread) {
            HandleRegisterName(name, type, instance);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x2d41d87e));
            event->SetUint32(0x0bd63077, type);
            event->SetUint32(0xedd18e72, instance);
            event->SetString(0x2d41d97a, name);
            PostEvent(event);
        }
    }
}

bool cTSAudioSoundManager::HandlePauseSound(uint32 id, bool pause, float time) {
    std::unordered_map<uint32, cIGZSnd*>::iterator it = mSoundMap.find(id);
    if (it == mSoundMap.end()) return false;
    cAutoPtr<cIGZSnd> sound(it->second);
    if (pause)
        sound->Pause(0, time);
    else
        sound->Resume(0, time);
    return sound->IsPaused(-1);
}

bool cTSAudioSoundManager::HandleSetSoundFloat(uint32 id, uint32 key, float value, bool flag) {
    std::unordered_map<uint32, cIGZSnd*>::iterator it = mSoundMap.find(id);
    if (it == mSoundMap.end()) return false;
    cAutoPtr<cIGZSnd> sound(it->second);
    sound->SetPropertyFloat32(key, value, flag);
    return true;
}

bool cTSAudioSoundManager::HandleSetSoundUint32(uint32 id, uint32 key, uint32 value, bool flag) {
    std::unordered_map<uint32, cIGZSnd*>::iterator it = mSoundMap.find(id);
    if (it == mSoundMap.end()) return false;
    cAutoPtr<cIGZSnd> sound(it->second);
    sound->SetPropertyUint32(key, value, flag);
    return true;
}

void cTSAudioSoundManager::HandleSetSoundDistances(uint32 id, float minimum, float maximum) {
    std::unordered_map<uint32, cIGZSnd*>::iterator it = mSoundMap.find(id);
    if (it == mSoundMap.end()) return;
    cAutoPtr<cIGZSnd> sound(it->second);
    sound->SetMinDistance(minimum);
    sound->SetMaxDistance(maximum);
}

void cTSAudioSoundManager::HandleSetSoundRoom(uint32 id, uint32 room, long level) {
    std::unordered_map<uint32, cIGZSnd*>::iterator it = mSoundMap.find(id);
    if (it == mSoundMap.end()) return;
    cAutoPtr<cIGZSnd> sound(it->second);
    sound->SetRoomAndLevel(room, level);
}

bool cTSAudioSoundManager::HandleSetSoundDirection(uint32 id, const cVector3& direction) {
    std::unordered_map<uint32, cIGZSnd*>::iterator it = mSoundMap.find(id);
    if (it == mSoundMap.end()) return false;
    cAutoPtr<cIGZSnd> sound(it->second);
    sound->SetDirection(direction);
    return true;
}

bool cTSAudioSoundManager::HandleSetSoundPosition(uint32 id, const cVector3& position) {
    std::unordered_map<uint32, cIGZSnd*>::iterator it = mSoundMap.find(id);
    if (it == mSoundMap.end()) return false;
    cAutoPtr<cIGZSnd> sound(it->second);
    sound->SetPosition(position);
    return true;
}

void cTSAudioSoundManager::HandlePlaceSound(uint32 id, const cVector3& position,
                                            const cVector3& direction, uint32 room, long level,
                                            bool flag) {
    std::unordered_map<uint32, cIGZSnd*>::iterator it = mSoundMap.find(id);
    if (it == mSoundMap.end()) return;
    cAutoPtr<cIGZSnd> sound(it->second);
    sound->SetPosition(position);
    if (sound->TestFlag(2)) {
        sound->SetDirection(direction);
    }
    sound->SetRoomAndLevel(room, level);
    sound->Snd26(flag);
}

bool cTSAudioSoundManager::HandleSetSoundVolume(uint32 id, float volume, float time) {
    std::unordered_map<uint32, cIGZSnd*>::iterator it = mSoundMap.find(id);
    if (it == mSoundMap.end()) return false;
    cAutoPtr<cIGZSnd> sound(it->second);
    sound->FadeVolume(volume, time);
    sound->Snd58(0);
    return true;
}

bool cTSAudioSoundManager::HandleStopPlayback(uint32 id, bool immediate) {
    std::unordered_map<uint32, cIGZSnd*>::iterator it = mSoundMap.find(id);
    if (it == mSoundMap.end()) return false;
    cAutoPtr<cIGZSnd> sound(it->second);
    sound->Snd84(0);
    sound->Snd61(immediate);
    return true;
}

bool cTSAudioSoundManager::HandleIsSoundPlaying(uint32 id) {
    std::unordered_map<uint32, cIGZSnd*>::iterator it = mSoundMap.find(id);
    if (it == mSoundMap.end()) return false;
    cAutoPtr<cIGZSnd> sound(it->second);
    return sound->IsPlaying();
}

float cTSAudioSoundManager::HandleGetSoundCompletionTime(uint32 id) {
    std::unordered_map<uint32, cIGZSnd*>::iterator it = mSoundMap.find(id);
    if (it == mSoundMap.end()) return 0.0f;
    cAutoPtr<cIGZSnd> sound(it->second);
    return sound->GetCompletionTime();
}

bool cTSAudioSoundManager::HandleSetSoundDataSource(uint32 id, cIGZUnknown* source) {
    if (!id) return false;
    std::unordered_map<uint32, cIGZSnd*>::iterator it = mSoundMap.find(id);
    if (it == mSoundMap.end()) {
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioSoundManager.cpp", 2762).Printf(
            gAudioLogCategory, 2, "Failed to find sound instance(%08x)\n", id);
        return false;
    }
    cAutoPtr<cIGZSnd> sound(it->second);
    sound->SetDataSource(source);
    return true;
}

bool cTSAudioSoundManager::HandleSetSoundPlaylist(uint32 id, cIGZUnknown* playlist) {
    if (!id) return false;
    std::unordered_map<uint32, cIGZSnd*>::iterator it = mSoundMap.find(id);
    if (it == mSoundMap.end()) {
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioSoundManager.cpp", 2740).Printf(
            gAudioLogCategory, 2, "Failed to find sound instance(%08x)\n", id);
        return false;
    }
    cAutoPtr<cIGZSnd> sound(it->second);
    sound->SetPlaylist(playlist);
    return true;
}

bool cTSAudioSoundManager::HandleCreateSoundOfClass(uint32 type, uint32 instance, uint32 id, uint32 classId, uint32 interfaceId, void** out) {
    if (!id) id = NewInstanceId();
    if (mSoundMap.find(id) != mSoundMap.end()) HandleStopSound(id, true, false);
    cAutoPtr<cIGZSnd> sound;
    if (!AllocateSound(id, sound.AsPPObj())) {
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioSoundManager.cpp", 3020).Printf(
            gAudioLogCategory, 2, "Failed to allocate voice for instance(%08x)\n", id);
        return false;
    }
    sound->SetType(type);
    sound->SetInstance(instance);
    if (!sound->SetClass(classId)) {
        HandleRequest33(id);
        return false;
    }
    return sound->GetEmitter()->QueryInterface(interfaceId, out);
}

bool cTSAudioSoundManager::HandleCreateSoundWithDefinition(uint32 type, uint32 instance, uint32 id, cIGZUnknown* definition) {
    if (!id) id = NewInstanceId();
    if (mSoundMap.find(id) != mSoundMap.end()) HandleStopSound(id, true, false);
    cAutoPtr<cIGZSnd> sound;
    if (!AllocateSound(id, sound.AsPPObj())) {
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioSoundManager.cpp", 2988).Printf(
            gAudioLogCategory, 2, "Failed to allocate voice for instance(%08x)\n", id);
        return false;
    }
    sound->SetType(type);
    sound->SetInstance(instance);
    if (!sound->SetDefinition(definition)) {
        HandleRequest33(id);
        return false;
    }
    return true;
}

bool cTSAudioSoundManager::OnCreateSoundOfClass(cITSAudioEvent* event) {
    return HandleCreateSoundOfClass(
        event->GetUint32(0x0bd63077), event->GetUint32(0xedd18e72), event->GetUint32(0x6bd63081),
        event->GetUint32(0xabd6308b), event->GetUint32(0x2bd6308e), reinterpret_cast<void**>(event->GetUint32(0x0bd63091)));
}

bool cTSAudioSoundManager::OnFadeGroupVolume(cITSAudioEvent* event) {
    HandleFadeGroupVolume(
        event->GetUint32(0x8bd63087), event->GetFloat(0x0bd63084), event->GetFloat(0x8bd63940));
    return true;
}

bool cTSAudioSoundManager::OnGetSoundEmitter(cITSAudioEvent* event) {
    return HandleGetSoundEmitter(
        event->GetUint32(0x6bd63081), event->GetUint32(0x8bd63096) != 0, reinterpret_cast<void**>(event->GetUint32(0x0bd63091)));
}

bool cTSAudioSoundManager::OnPauseGroups(cITSAudioEvent* event) {
    return HandlePauseGroups(event->GetUint32(0x8bd63096) != 0, event->GetUint32(0x6d03f57a));
}

bool cTSAudioSoundManager::OnPauseSound(cITSAudioEvent* event) {
    return HandlePauseSound(
        event->GetUint32(0x6bd63081), event->GetUint32(0x8bd63096) != 0, event->GetFloat(0x8bd63940));
}

bool cTSAudioSoundManager::OnSetSoundFloat(cITSAudioEvent* event) {
    HandleSetSoundFloat(
        event->GetUint32(0x6bd63081), event->GetUint32(0x8c2b9401), event->GetFloat(0xac2b940c),
        event->GetUint32(0x8bd63096) != 0);
    return true;
}

bool cTSAudioSoundManager::OnSetGroupVolume(cITSAudioEvent* event) {
    HandleRequest19(event->GetUint32(0x8bd63087), event->GetFloat(0x0bd63084));
    return false;
}

bool cTSAudioSoundManager::OnSetHighPassLevel(cITSAudioEvent* event) {
    HandleRequest47(event->GetUint32(0x6bd63081), event->GetFloat(0x8c5a463d));
    return true;
}

bool cTSAudioSoundManager::OnSetLowPassLevel(cITSAudioEvent* event) {
    HandleRequest46(event->GetUint32(0x6bd63081), event->GetFloat(0x8c5a463d));
    return true;
}

// Not matching yet
bool cTSAudioSoundManager::OnFadeMasterVolume(cITSAudioEvent* event) {
    HandleFadeMasterVolume(event->GetFloat(0x0bd63084), event->GetFloat(0x8bd63940));
    return false;
}

bool cTSAudioSoundManager::OnSetSoundDistances(cITSAudioEvent* event) {
    HandleSetSoundDistances(
        event->GetUint32(0x6bd63081), event->GetFloat(0xec488a56), event->GetFloat(0x8c488fef));
    return true;
}

bool cTSAudioSoundManager::OnSetPitchScale(cITSAudioEvent* event) {
    HandleRequest44(event->GetUint32(0x6bd63081), event->GetFloat(0xec488a52));
    return true;
}

bool cTSAudioSoundManager::OnSetSoundRoom(cITSAudioEvent* event) {
    HandleSetSoundRoom(
        event->GetUint32(0x6bd63081), event->GetUint32(0x0c683d79), event->GetSint32(0x0c683d7d));
    return true;
}

bool cTSAudioSoundManager::OnSetObjectHighPassLevel(cITSAudioEvent* event) {
    HandleRequest49(event->GetUint32(0x6bd63081), event->GetFloat(0x8c5a463d));
    return true;
}

bool cTSAudioSoundManager::OnSetObjectLowPassLevel(cITSAudioEvent* event) {
    HandleRequest48(event->GetUint32(0x6bd63081), event->GetFloat(0x8c5a463d));
    return true;
}

bool cTSAudioSoundManager::OnSetSoundVolume(cITSAudioEvent* event) {
    return HandleSetSoundVolume(
        event->GetUint32(0x6bd63081), event->GetFloat(0x0bd63084), event->GetFloat(0x8bd63940));
}

bool cTSAudioSoundManager::OnSetSoundUint32(cITSAudioEvent* event) {
    HandleSetSoundUint32(
        event->GetUint32(0x6bd63081), event->GetUint32(0x8c2b9401), event->GetUint32(0xac2b940c),
        event->GetUint32(0x8bd63096) != 0);
    return true;
}

bool cTSAudioSoundManager::OnStopPlayback(cITSAudioEvent* event) {
    return HandleStopPlayback(event->GetUint32(0x6bd63081), event->GetUint32(0x8bd63096) != 0);
}

bool cTSAudioSoundManager::HandleFadeMasterVolume(float volume, float time) {
    return mMasterFader.FadeTo(volume, time);
}

bool cTSAudioSoundManager::HandleFadeGroupVolume(uint32 group, float volume, float time) {
    if (group >= 9) return false;
    return mGroupFaders[group].FadeTo(volume, time);
}

void cTSAudioSoundManager::HandleEnableGroup(uint32 group, bool enabled) {
    if (group < 9) {
        mGroupEnabled[group] = enabled;
        switch (group) {
        case 0:
            mGroupEnabled[5] = enabled;
            mGroupEnabled[7] = enabled;
            mGroupEnabled[8] = enabled;
            break;
        case 1:
            mGroupEnabled[6] = enabled;
            break;
        case 4:
            mGroupEnabled[3] = enabled;
            break;
        }
    }
}

void cTSAudioSoundManager::HandleRequest44(uint32 value, float amount) {
    std::unordered_map<uint32, cIGZSnd*>::iterator it = mSoundMap.find(value);
    if (it == mSoundMap.end()) return;
    cAutoPtr<cIGZSnd> sound(it->second);
    sound->SetPropertyFloat32(0x0c433334, amount, false);
}

bool cTSAudioSoundManager::HandlePauseGroups(bool pause, uint32 groups) {
    if (pause)
        mPausedGroups |= groups;
    else
        mPausedGroups &= ~groups;
    ++mUpdateDepth;
    for (std::list<cIGZSnd*>::iterator it = mSounds.begin(), end = mSounds.end(); it != end; ++it) {
        cAutoPtr<cIGZSnd> sound = *it;
        if (groups & (1 << sound->GetGroupIndex())) HandlePauseSound(sound->GetId(), pause, 0.0f);
    }
    --mUpdateDepth;
    HandleSetAllFloat(0xff3071b9, 1.0f, true);
    return true;
}

bool cTSAudioSoundManager::HandleSetAllFloat(uint32 key, float value, bool flag) {
    std::list<cIGZSnd*>::iterator end = mSounds.end();
    mUpdateDepth++;
    for (std::list<cIGZSnd*>::iterator it = mSounds.begin(); it != end; ++it) (*it)->SetPropertyFloat32(key, value, flag);
    mUpdateDepth--;
    return true;
}

bool cTSAudioSoundManager::HandleStopAllSoundsForObject(uint32 object, bool immediate) {
    cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioSoundManager.cpp", 3513).Printf(
        gAudioLogCategory, 5, "StopAllSoundsForObject %08x\n", object);
    std::list<cIGZSnd*>::iterator end = mSounds.end();
    mUpdateDepth++;
    for (std::list<cIGZSnd*>::iterator it = mSounds.begin(); it != end; ++it) {
        cAutoPtr<cIGZSnd> sound(*it);
        if (sound->GetSoundId() == object && sound->PropertyUint32(0x4edbf805) == 0) sound->Stop(immediate);
    }
    mUpdateDepth--;
    return true;
}

void cTSAudioSoundManager::HandleStopAllSounds(bool immediate, uint32 groups) {
    bool found;
    do {
        found = false;
        for (cAutoPtr<cIGZSnd> sound : mSounds) {
            if (groups & (1 << sound->GetGroupIndex())) {
                if (!HandleStopSound(sound->GetId(), immediate, false)) {
                    cRZString text;
                    text.Sprintf(
                        "Failed to stop sound %s in _StopAllSounds. Found instance %08x in list but not allocation map.\n",
                        GetSoundName(sound->GetType(), sound->GetInstance()), sound->GetId());
                    cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioSoundManager.cpp", 0xfd6)
                        .Printf(gAudioLogCategory, 2, text.ToChar());
                    ForgetSound(sound);
                }
                found = true;
                break;
            }
        }
    } while (found);
}

bool cTSAudioSoundManager::HandleGetSoundEmitter(uint32 id, bool master, void** out) {
    std::unordered_map<uint32, cIGZSnd*>::iterator it = mSoundMap.find(id);
    if (it == mSoundMap.end()) return false;
    cAutoPtr<cIGZSnd> sound(it->second);
    if (master && sound->GetLeader()) sound = sound->GetLeader();
    cIGZUnknown* emitter = sound->GetEmitter();
    if (emitter) {
        emitter->AddRef();
        *out = emitter;
        return true;
    }
    return false;
}

bool cTSAudioSoundManager::HandleIsInstancePlaying(uint32 id) {
    std::unordered_map<uint32, cIGZSnd*>::iterator it = mSoundMap.find(id);
    if (it == mSoundMap.end()) return false;
    return it->second->IsPlaying();
}

bool cTSAudioSoundManager::GetConfigProperty(uint32 object, uint32 id, ITSProperty& property) {
    std::unordered_map<uint32, cAutoPtr<cRZPropertySet> >::iterator it = mProperties.find(object);
    if (it == mProperties.end()) return false;
    return it->second->GetProperty(id, property);
}

bool cTSAudioSoundManager::HasConfigProperty(uint32 object, uint32 id) {
    std::unordered_map<uint32, cAutoPtr<cRZPropertySet> >::iterator it = mProperties.find(object);
    if (it == mProperties.end()) return false;
    return it->second->HasProperty(id);
}

void cTSAudioSoundManager::HandleSetConfigProperty(uint32 object, uint32 id, const ITSProperty& property) {
    std::unordered_map<uint32, cAutoPtr<cRZPropertySet> >::iterator it = mProperties.find(object);
    if (it == mProperties.end()) {
        mProperties[object] = cAutoPtr<cRZPropertySet>(new cRZPropertySet);
        it = mProperties.find(object);
    }
    it->second->SetProperty(id, property);
}

bool cTSAudioSoundManager::HandleRegisterName(const cIGZString& name, uint32 type, uint32 instance) {
    uint64 key = static_cast<uint64>(instance) << 32 | type;
    std::unordered_map<uint64, cRZString, cSndKeyHash>::iterator it = mNames.find(key);
    if (it == mNames.end()) {
        mNames[key] = cRZString(name);
        return true;
    }
    return false;
}

bool cTSAudioSoundManager::FindRegisteredName(uint32 type, uint32 instance, cRZString& name) {
    std::unordered_map<uint64, cRZString, cSndKeyHash>::iterator it =
        mNames.find(static_cast<uint64>(instance) << 32 | type);
    if (it == mNames.end()) return false;
    name = it->second;
    return true;
}

bool cTSAudioSoundManager::FindPlayingTwin(cIGZSnd* sound, uint32 unused, cIGZSnd** out) {
    if (sound && out) {
        *out = 0;
        mUpdateDepth++;
        for (std::list<cIGZSnd*>::iterator it = mSounds.begin(), end = mSounds.end(); it != end; ++it) {
            cIGZSnd* other = *it;
            if (other != sound && other->GetType() == sound->GetType() &&
                other->GetInstance() == sound->GetInstance() && !other->GetLeader() && other->IsPlaying()) {
                *out = *it;
                (*out)->AddRef();
                mUpdateDepth--;
                return true;
            }
        }
        mUpdateDepth--;
    }
    return false;
}

bool cTSAudioSoundManager::ObjectHasSound(cIGZSnd* sound, bool any) {
    mUpdateDepth++;
    for (std::list<cIGZSnd*>::iterator it = mSounds.begin(), end = mSounds.end(); it != end; ++it) {
        cIGZSnd* other = *it;
        if (other != sound &&
            (any || other->GetType() == sound->GetType() && other->GetInstance() == sound->GetInstance()) &&
            other->GetSoundId() == sound->GetSoundId()) {
            mUpdateDepth--;
            return true;
        }
    }
    mUpdateDepth--;
    return false;
}

// Not matching yet
bool cTSVolumeFader::Update(float elapsed) {
    if (mTarget == mVolume) return false;
    float remaining = mTarget - mVolume;
    float step = mRate * elapsed;
    if (mRate > 0.0f)
        step = step < remaining ? step : remaining;
    else
        step = step > remaining ? step : remaining;
    mVolume += step;
    return true;
}

void cTSAudioSoundManager::FlushPendingEvents() {
    if (!mPendingEvents.empty()) {
        cIGZSndLock* lock = mQueue->GetLock();
        if (lock) {
            lock->Lock();
            while (!mPendingEvents.empty()) {
                mQueue->SendEvent(mPendingEvents.front().mPtr);
                mPendingEvents.pop_front();
            }
            lock->Unlock();
        }
    }
}

bool cTSAudioSoundManager::IsSoundPlaying(uint32 id) {
    if (!mQueue) return false;
    uint32 thread;
    GetCurrentThreadID(thread);
    if (mQueue->GetThreadID() == thread) return HandleIsSoundPlaying(id);
    bool result = false;
    cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0xec150cf5));
    event->SetUint32(0x6bd63081, id);
    event->SetUint32(0x0bd63091, reinterpret_cast<uint32>(&result));
    mQueue->SendEvent(event);
    return result;
}

bool cTSAudioSoundManager::IsInstancePlaying(uint32 id) {
    if (!mQueue) return false;
    uint32 thread;
    GetCurrentThreadID(thread);
    if (mQueue->GetThreadID() == thread) return HandleIsInstancePlaying(id);
    bool result = false;
    cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x4e710074));
    event->SetUint32(0x6bd63081, id);
    event->SetUint32(0x0bd63091, reinterpret_cast<uint32>(&result));
    mQueue->SendEvent(event);
    return result;
}

float cTSAudioSoundManager::GetSoundCompletionTime(uint32 id) {
    if (!mQueue) return 0.0f;
    uint32 thread;
    GetCurrentThreadID(thread);
    if (mQueue->GetThreadID() == thread) return HandleGetSoundCompletionTime(id);
    float time = 0.0f;
    cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x8bdf1f98));
    event->SetUint32(0x6bd63081, id);
    event->SetUint32(0x0bd63091, reinterpret_cast<uint32>(&time));
    if (mQueue->SendEvent(event)) return time;
    cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioSoundManager.cpp", 910).Printf(
        gAudioLogCategory, 2, "GetSoundCompletionTime failed. instanceId(%08x)\n", id);
    return 0.0f;
}

bool cTSAudioSoundManager::GetSoundEmitter(uint32 id, bool master, void** out) {
    if (!mQueue) return false;
    uint32 thread;
    GetCurrentThreadID(thread);
    if (mQueue->GetThreadID() == thread) return HandleGetSoundEmitter(id, master, out);
    cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x4e66585c));
    event->SetUint32(0x6bd63081, id);
    event->SetUint32(0x0bd63091, reinterpret_cast<uint32>(out));
    event->SetUint32(0x8bd63096, master);
    if (mQueue->SendEvent(event)) return true;
    cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioSoundManager.cpp", 937).Printf(
        gAudioLogCategory, 2, "GetSoundEmitter failed. instanceId(%08x) bMaster(%d)\n", id, master);
    return false;
}

bool cTSAudioSoundManager::OnCreateSoundWithDefinition(cITSAudioEvent* event) {
    cAutoPtr<cIGZUnknown> object(event->GetMessage()->GetObject());
    cAutoPtr<cIGZUnknown> definition;
    object->QueryInterface(0x0bc7957d, reinterpret_cast<void**>(&definition.mPtr));
    return HandleCreateSoundWithDefinition(event->GetUint32(0x0bd63077), event->GetUint32(0xedd18e72),
                                           event->GetUint32(0x6bd63081), definition);
}

bool cTSAudioSoundManager::OnSetSoundDataSource(cITSAudioEvent* event) {
    cAutoPtr<cIGZUnknown> object(event->GetMessage()->GetObject());
    cAutoPtr<cIGZUnknown> source;
    object->QueryInterface(0x3afd825f, reinterpret_cast<void**>(&source.mPtr));
    return HandleSetSoundDataSource(event->GetUint32(0x6bd63081), source);
}

bool cTSAudioSoundManager::OnSetSoundPlaylist(cITSAudioEvent* event) {
    cAutoPtr<cIGZUnknown> object(event->GetMessage()->GetObject());
    cAutoPtr<cIGZUnknown> playlist;
    object->QueryInterface(0xcea5d76e, reinterpret_cast<void**>(&playlist.mPtr));
    return HandleSetSoundPlaylist(event->GetUint32(0x6bd63081), playlist);
}

bool cTSAudioSoundManager::OnGameActive(cITSAudioEvent* event) {
    bool active = event->GetUint32(0x8bd63096) != 0;
    if (active != mbGameActive) {
        mbGameActive = active;
        HandlePauseGroups(!active, 0xffffffff);
    }
    return true;
}

bool cTSAudioSoundManager::OnGetSoundCompletionTime(cITSAudioEvent* event) {
    float* time = reinterpret_cast<float*>(event->GetUint32(0x0bd63091));
    if (time) {
        *time = HandleGetSoundCompletionTime(event->GetUint32(0x6bd63081));
        return true;
    }
    return false;
}

bool cTSAudioSoundManager::OnIsSoundPlaying(cITSAudioEvent* event) {
    bool* playing = reinterpret_cast<bool*>(event->GetUint32(0x0bd63091));
    if (playing) {
        *playing = HandleIsSoundPlaying(event->GetUint32(0x6bd63081));
        return true;
    }
    return false;
}

// Not matching yet
bool cTSAudioSoundManager::OnMoveListener(cITSAudioEvent* event) {
    cVector3 position, forward, up, target;
    mFlags.Set(0, true);
    event->GetVector(0x8bd87d9f, position);
    event->GetVector(0x6bd87da2, forward);
    event->GetVector(0xabd87da5, up);
    event->GetVector(0x6d9e30f4, target);
    cVector3 camera = position;
    target.x = (camera.x - target.x) * mListenerDistance + target.x;
    target.y = (camera.y - target.y) * mListenerDistance + target.y;
    target.z = (camera.z - target.z) * mListenerDistance + target.z;
    mListener->SetCameraPosition(position);
    mListener->SetPosition(target, forward, up);
    return true;
}

bool cTSAudioSoundManager::OnSetSoundPosition(cITSAudioEvent* event) {
    cVector3 position;
    if (event->GetVector(0x6bd63530, position))
        return HandleSetSoundPosition(event->GetUint32(0x6bd63081), position);
    return false;
}

bool cTSAudioSoundManager::OnPlaySound(cITSAudioEvent* event) {
    uint32 instance = 0;
    if (event->HasUint32(0xedd18e72)) instance = event->GetUint32(0xedd18e72);
    if (!HandlePlaySound(event->GetUint32(0x0bd63077), instance, event->GetUint32(0x6bd63081),
                         event->GetUint32(0xac5b5b4f), event->GetUint32(0x8bd63087),
                         event->GetUint32(0x8bd63096) != 0))
        return false;
    if (event->HasVector(0x6bd63530)) return OnSetSoundPosition(event);
    return true;
}

bool cTSAudioSoundManager::OnStartSound(cITSAudioEvent* event) {
    if (!HandleStartSound(event->GetUint32(0x6bd63081), event->GetUint32(0xac5b5b4f),
                          event->GetUint32(0x8bd63087), event->GetUint32(0x8bd63096) != 0))
        return false;
    if (event->HasVector(0x6bd63530)) return OnSetSoundPosition(event);
    return true;
}

bool cTSAudioSoundManager::OnStopAllSoundsForObject(cITSAudioEvent* event) {
    bool immediate = false;
    if (event->HasUint32(0x8bd63096)) immediate = event->GetUint32(0x8bd63096) != 0;
    return HandleStopAllSoundsForObject(event->GetUint32(0xac5b5b4f), immediate);
}

bool cTSAudioSoundManager::OnStopSound(cITSAudioEvent* event) {
    bool flag = false;
    if (event->HasUint32(0x2d0d0fac)) flag = event->GetUint32(0x2d0d0fac) != 0;
    return HandleStopSound(event->GetUint32(0x6bd63081), event->GetUint32(0x8bd63096) != 0, flag);
}

bool cTSAudioSoundManager::OnStopSoundsPlaying(cITSAudioEvent* event) {
    uint32 type = event->GetUint32(0x0bd63077);
    uint32 instance = event->GetUint32(0xedd18e72);
    std::list<cIGZSnd*>::iterator end = mSounds.end();
    mUpdateDepth++;
    for (std::list<cIGZSnd*>::iterator it = mSounds.begin(); it != end; ++it) {
        cIGZSnd* sound = *it;
        if (sound->SampleType() == type && sound->SampleInstance() == instance) sound->Stop(false);
    }
    mUpdateDepth--;
    return true;
}

bool cTSAudioSoundManager::OnPlaceSound(cITSAudioEvent* event) {
    cVector3 position, direction;
    event->GetVector(0x6bd63530, position);
    event->GetVector(0x8c3f9e02, direction);
    HandlePlaceSound(event->GetUint32(0x6bd63081), position, direction, event->GetUint32(0x2d7eae6e),
                     event->GetSint32(0xcd7eb01b), event->GetUint32(0xed7ea743) != 0);
    return true;
}

bool cTSAudioSoundManager::AllocateSound(uint32 id, cIGZSnd** out) {
    if (!out || !id) return false;
    std::unordered_map<uint32, cIGZSnd*>::iterator it = mSoundMap.find(id);
    if (it != mSoundMap.end()) return false;
    cAutoPtr<cIGZSnd> sound;
    if (!GetCOM()->GetClassObject(0x2d8ccccc, 0x2d8ccce0, reinterpret_cast<void**>(sound.AsPPObj()))) {
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioSoundManager.cpp", 2796).Printf(
            gAudioLogCategory, 2, "Failed to create sound instance.\n");
        return false;
    }
    sound->SetManager(this);
    sound->AddRef();
    sound->SetType(id);
    sound->SetInstance(0);
    sound->SetId(id);
    sound->FadeVolume(1.0f, 0.0f);
    sound->SetMinDistance(2.0f);
    sound->SetMaxDistance(64.0f);
    sound->Snd58(3);
    sound->Snd58(4);
    sound->AddRef();
    *out = sound;
    mSoundMap[id] = sound;
    mSounds.push_back(sound.mPtr);
    return true;
}

bool cTSAudioSoundManager::MakeRoomFor(uint32 group, cIGZSnd* sound) {
    cAutoPtr<cIGZSnd> least(FindLeastImportantSound(group));
    if (least && least->GetPriority() < sound->GetPriority()) {
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioSoundManager.cpp", 3371).Printf(
            gAudioLogCategory, 6, "Sound %s was stopped because it has a lower priority than another sound.\n", GetSoundName(least->GetType(), least->GetInstance()));
        least->Stop(false);
        return true;
    }
    return false;
}

cIGZSnd* cTSAudioSoundManager::FindLeastImportantSound(uint32 wantedGroup) {
    uint32 lowest = 0xffffffff;
    cIGZSnd* least = 0;
    mUpdateDepth++;
    for (std::list<cIGZSnd*>::iterator it = mSounds.begin(), end = mSounds.end(); it != end; ++it) {
        cIGZSnd* sound = *it;
        uint32 group = sound->GetGroupIndex();
        if (wantedGroup != 0xffffffff && group != wantedGroup) continue;
        if (group != 4 && group != 3 && group != 6 && group != 7 && group != 8 && !sound->TestFlag(9) &&
            !sound->HasProperty(0xfffbd55d)) {
            sound->UpdatePriority(mTime);
            if (sound->IsPlaying() && !sound->IsPaused(-1) && sound->GetPriority() < lowest) {
                lowest = sound->GetPriority();
                least = sound;
            }
        }
    }
    mUpdateDepth--;
    return least;
}

void cTSAudioSoundManager::RestartSounds() {
    mUpdateDepth++;
    for (std::list<cIGZSnd*>::iterator it = mSounds.begin(), end = mSounds.end(); it != end; ++it) {
        cIGZSnd* sound = *it;
        if (!sound->IsPlaying()) {
            if (!sound->TestFlag(9) && sound->GetGroupIndex() != 4 && sound->GetGroupIndex() != 3 &&
                sound->GetGroupIndex() != 7 && sound->GetGroupIndex() != 8) {
                sound->Stop(true);
            } else {
                sound->Snd61(true);
                sound->Snd05();
                sound->Init();
                sound->Snd60();
            }
        }
    }
    mUpdateDepth--;
}

void cTSAudioSoundManager::HandleSetSoundObject(uint32 id, uint32 object) {
    std::unordered_map<uint32, cIGZSnd*>::iterator it = mSoundMap.find(id);
    if (it != mSoundMap.end()) {
        cIGZSnd* sound = it->second;
        sound->SetSoundId(object);
        cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent);
        event->GetMessage()->SetType(0xaedbce8b);
        event->SetUint32(0xac5b5b4f, sound->GetSoundId());
        event->SetUint32(0x6bd63081, sound->GetId());
        event->SetFloat(0xec488a56, sound->MinDistance());
        GetMessageServer()->Send(event->GetMessage(), 0);
    }
}

bool cTSAudioSoundManager::HandlePlaySound(uint32 type, uint32 instance, uint32 id, uint32 object, uint32 group, bool flag) {
    if (!id) id = NewInstanceId();
    cAutoPtr<cIGZSnd> sound;
    std::unordered_map<uint32, cIGZSnd*>::iterator it = mSoundMap.find(id);
    if (it != mSoundMap.end()) {
        sound = it->second;
        switch (sound->PropertyUint32(0xff303b1b)) {
        case 0:
        case 3:
            if (sound->TestFlag(9) || sound->IsPaused(-1))
                HandleStopSound(id, false, false);
            else
                HandleRequest33(id);
            break;
        case 2:
            return true;
        case 1:
            HandleStopSound(id, true, false);
            break;
        }
    }
    if (!AllocateSound(id, sound.AsPPObj())) {
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioSoundManager.cpp", 2952).Printf(
            gAudioLogCategory, 2, "Failed to allocate voice for sound(%s) instance(%08x)\n", GetSoundName(type, instance), id);
        return false;
    }
    sound->SetType(type);
    sound->SetInstance(instance);
    sound->SetSoundId(object);
    if (!sound->Init()) {
        HandleStopSound(id, false, false);
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioSoundManager.cpp", 2966).Printf(
            gAudioLogCategory, 2, "Failed to initialize sound(%s) instance(%08x)\n", GetSoundName(type, instance), id);
        return false;
    }
    return HandleStartSound(id, object, group, flag);
}

bool cTSAudioSoundManager::OnRequest33(cITSAudioEvent* event) {
    return HandleRequest33(event->GetUint32(0x6bd63081));
}

void cTSAudioSoundManager::Set2C1(bool value) {
    mUnknown2c1 = value;
}

void cTSAudioSoundManager::Set38(long value) {
    mUnknown38 = value;
}

// Not matching yet
bool cTSAudioSoundManager::DoEvent(cIGZSndEventStd* sndEvent) {
    switch (sndEvent->GetEventID()) {
    case 1: {
        cIGZMessage2Standard* message = sndEvent->GetMessage();
        cIGZMessage2Standard* typeMessage = sndEvent->GetMessage();
        return HandlePlaySound(typeMessage->GetData1(), 0, message->GetData2(), 0, 5, false);
    }
    case 2:
        return HandleStopSound(sndEvent->GetMessage()->GetData1(), false, true);
    case 0x6ebaf256:
        RestartSounds();
        return true;
    }
    cAutoPtr<cITSAudioEvent> event;
    if (!sndEvent->QueryInterface(0x0bc7957d, reinterpret_cast<void**>(&event.mPtr))) return false;
    switch (event->GetEventID()) {
    case 0xccdde023:
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioSoundManager.cpp", 1722).Printf(
            gAudioLogCategory, 6, "Final event received... mThreadFinalEventSignal signaled.\n");
        mThreadFinalEventSignal.Signal();
        return true;
    case 2:
    case 0x6a451908:
        return OnStopSound(event);
    case 0x0b8d81d5:
        return OnMoveListener(event);
    case 0x0c77381f:
        return OnSetSoundRoom(event);
    case 0x0d96318d:
        return OnSetSoundPlaylist(event);
    case 0x0d963193:
        return OnSetSoundDataSource(event);
    case 0x2a5b69c0:
        return OnFadeMasterVolume(event);
    case 0x2c5b9799:
        return OnSetObjectLowPassLevel(event);
    case 0x2c5b979e:
        return OnSetObjectHighPassLevel(event);
    case 0x4a451915:
        return OnSetSoundVolume(event);
    case 0x4bb54186:
        return OnCreateSoundOfClass(event);
    case 0x4e66585c:
        return OnGetSoundEmitter(event);
    case 0x6bb5418a:
        return OnStartSound(event);
    case 0x6bb54195:
        return OnRequest33(event);
    case 0x6c0fd27e:
        return OnPauseSound(event);
    case 0x6c2b8ce3:
        return OnSetSoundUint32(event);
    case 0x8bc77093:
        return OnSetGroupVolume(event);
    case 0x8bdf1f98:
        return OnGetSoundCompletionTime(event);
    case 0x8c2b8cfa:
        return OnSetSoundFloat(event);
    case 0x8dfe7c03:
        return OnStopSoundsPlaying(event);
    case 0xac0fd2a2:
        return OnPauseGroups(event);
    case 0xac5a4651:
        return OnSetLowPassLevel(event);
    case 0xac5a4657:
        return OnSetHighPassLevel(event);
    case 0xad9f9fee:
        return OnFadeGroupVolume(event);
    case 0xca45190f:
        return OnSetSoundPosition(event);
    case 0xcbb78f7a:
        return OnStopPlayback(event);
    case 0xcc488a33:
        return OnSetPitchScale(event);
    case 0xcc488a38:
        return OnSetSoundDistances(event);
    case 0xea451903:
        return OnPlaySound(event);
    case 0xec150cf5:
        return OnIsSoundPlaying(event);
    case 0xec7153c5:
        return OnCreateSoundWithDefinition(event);
    case 0xec773209:
        return OnPlaceSound(event);
    case 0x2dcae8ef:
        OnStopAllSoundsForObject(event);
        return false;
    case 0x6a95cba2:
        OnGameActive(event);
        return false;
    case 0x4a8c52c8:
    case 0xabb5419e:
        UpdateAllSounds(0);
        return false;
    case 0x0d7c4339:
        HandleRequest53(event->GetUint32(0x8bd63096) != 0);
        return true;
    case 0x2cbf1a22:
        HandleEnableGroup(event->GetUint32(0x8bd63087), event->GetUint32(0x8bd63096) != 0);
        return true;
    case 0x2cbf1a2b:
        HandleRequest52(event->GetUint32(0xacbf1a9f));
        return true;
    case 0x8d238daa:
        Set2C1(event->GetUint32(0x8bd63096) != 0);
        return true;
    case 0x4e710074:
        {
            uint32 id = event->GetUint32(0x6bd63081);
            bool* playing = reinterpret_cast<bool*>(event->GetUint32(0x0bd63091));
            if (playing) *playing = HandleIsInstancePlaying(id);
            return true;
        }
    case 0xed1e3aca:
        Set38(event->GetSint32(0x0d1e3ae8));
        Set3C(event->GetSint32(0xcd1e509f));
        return true;
    case 0xedc86cf8:
        {
            uint32 id = event->GetUint32(0xedc89abd);
            HandleSetConfigProperty(event->GetUint32(0x6bd63081), id, event->GetProperty(id));
            return true;
        }
    case 0xcaa44ca7:
        HandleStopAllSounds(event->GetUint32(0x8bd63096) != 0, event->GetUint32(0x6d03f57a));
    default:
        return false;
    case 0x2d41d87e:
        if (GetNeighborhoodSystem()->IsReady()) {
            cRZString name;
            event->GetString(0x2d41d97a, name);
            HandleRegisterName(name, event->GetUint32(0x0bd63077), event->GetUint32(0xedd18e72));
        }
        return true;
    case 0xeedbcdc7:
        HandleSetSoundObject(event->GetUint32(0x6bd63081), event->GetUint32(0xac5b5b4f));
        return true;
    }
}
