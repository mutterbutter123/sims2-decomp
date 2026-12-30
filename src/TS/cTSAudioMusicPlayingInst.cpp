// cTSAudioMusicPlayingInstance: one playing piece of music.
#include "IGZUnknown.h"
#include "cRZString.h"

// guess: member and method names here are inferred from behaviour and from the Mac version.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    long mRefCount;
};

class cIGZSoundInfo : public cIGZUnknown {  // guess
public:
    virtual void Info03(); virtual void Info04(); virtual void Info05();
    virtual void Info06(); virtual void Info07(); virtual void Info08();
    virtual uint32 GetInstanceId();  // guess
};

class cIGZSndEventStd : public cIGZUnknown {  // guess
public:
    virtual void Event03();
    virtual uint32 GetType();  // guess
    virtual void Event05();
    virtual cIGZSoundInfo* GetData();  // guess
};

class cIGZSndEventHandler : public cIGZUnknown {
public:
    virtual bool DoEvent(cIGZSndEventStd* event) = 0;  // guess
};

class cLogStream {  // guess
public:
    cLogStream(int level, const char* file, int line);
    virtual void Stream00();
    virtual void Stream04();
    virtual void Printf(uint32 category, int level, const char* format, ...);  // guess
    uint32 mData[3];
};
extern uint32 gAudioMusicLogCategory;  // guess

class cTSSound {  // guess
public:
    virtual void Sound00(); virtual void Sound01(); virtual void Sound02(); virtual void Sound03();
    virtual void Sound04(); virtual void Sound05(); virtual void Sound06(); virtual void Sound07();
    virtual void Sound08(); virtual void Sound09(); virtual void Sound10(); virtual void Sound11();
    virtual void Sound12(); virtual void Sound13(); virtual void Sound14(); virtual void Sound15();
    virtual void RemoveHandler(cIGZSndEventHandler* handler);
    virtual void Sound17(); virtual void Sound18(); virtual void Sound19(); virtual void Sound1a();
    virtual void Sound1b(); virtual void Sound1c(); virtual void Sound1d(); virtual void Sound1e();
    virtual void Sound1f(); virtual void Sound20(); virtual void Sound21(); virtual void Sound22();
    virtual void Sound23();
    virtual void Pause(uint32 id, uint32 mode, uint32 fade);  // guess
};
cTSSound* GetSound();  // guess

// The music instance drives the sound manager directly for the pause/resume state.
class cITSSoundManager {  // guess
public:
    virtual void Manager00(); virtual void Manager04(); virtual void Manager08();
    virtual void Manager0c(); virtual void Manager10(); virtual void Manager14();
    virtual void Manager18(); virtual void Manager1c(); virtual void Manager20();
    virtual void Manager24(); virtual void Manager28(); virtual void Manager2c();
    virtual void Manager30(); virtual void Manager34(); virtual void Manager38();
    virtual void Manager3c(); virtual void Manager40(); virtual void Manager44();
    virtual void Manager48(); virtual void Manager4c(); virtual void Manager50();
    virtual void Manager54(); virtual void Manager58(); virtual void Manager5c();
    virtual void Manager60(); virtual void Manager64(); virtual void Manager68();
    virtual void StopInstance(uint32 id, bool fade);  // guess, offset 0x6c
    virtual void Manager70(); virtual void Manager74();
    virtual void Pause(uint32 id, uint32 mode, float fade);  // guess, offset 0x78
    virtual void Manager7c(); virtual void Manager80(); virtual void Manager84(); virtual void Manager88();
    virtual void Manager8c(); virtual void Manager90(); virtual void Manager94(); virtual void Manager98();
    virtual void Manager9c(); virtual void Managera0(); virtual void Managera4();
    virtual void SetSoundProperty(uint32 id, uint32 property, uint32 value, uint32 flags);  // guess, offset 0xa8
};
cITSSoundManager* GetSoundManager();  // guess

class cVariantRef {  // guess
public:
    // Not matching yet
    ~cVariantRef() { if (mPtr) mPtr->Release(); }
    cVariantRef& operator=(cIGZUnknown* value);
    cIGZUnknown* mPtr;
};

class cTSAudioMusicPlayingInstance : public cRZUnknown, public cIGZSndEventHandler {
public:
    cTSAudioMusicPlayingInstance();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSAudioMusicPlayingInstance();
    virtual bool DoEvent(cIGZSndEventStd* event);
    void Update(long delta);
    bool Shutdown();
    bool IsPlaying();
    void Restart();
    void Stop(bool fade);
    void Pause(float fade);  // guess
    void Resume(float fade);  // guess
    void Play();  // guess

    uint32 mUnknown0c;       // 0x0c  guess
    bool mbPlaying;          // 0x10  guess
    char mPad11[3];          // guess
    cVariantRef mPlaylist;   // 0x14  guess
    float mPosition[3];      // 0x18  guess
    float mDirection[3];     // 0x24  guess
    float mVolume;           // 0x30  guess
    uint32 mObjectId;        // 0x34  guess
    uint32 mSoundIdLow;      // 0x38  guess
    uint32 mSoundIdHigh;     // 0x3c  guess
    uint32 mInstanceId;      // 0x40  guess
    uint32 mElapsed;         // 0x44  guess
    uint32 mDuration;        // 0x48  guess
    bool mRestarted;         // 0x4c  guess
    bool mPlaced;            // 0x4d  guess
    char mPad4e[2];          // guess
    uint32 mLowPass;         // 0x50  guess
    uint32 mHighPass;        // 0x54  guess
    cRZString mName;         // 0x58  guess
    bool mPaused;            // 0x78  guess
    char mPad79[3];          // guess
    uint32 mCategory;        // 0x7c  guess
    uint32 mRoom;            // 0x80  guess
    int mLevel;              // 0x84  guess
    uint32 mFadeIn;          // 0x88  guess
    uint32 mCrossfade;       // 0x8c  guess
    uint32 mFadeOut;         // 0x90  guess
    uint32 mPriority;        // 0x94  guess
    uint32 mShortFade;       // 0x98  guess
    float mDefaultVolume;    // 0x9c  guess
    float mPauseFade;        // 0xa0  guess
    float mMinDistance;      // 0xa4  guess
    float mMaxDistance;      // 0xa8  guess
};

// Not matching yet
// guess: stub, needed so that the vtable and ??_G are emitted
cTSAudioMusicPlayingInstance::cTSAudioMusicPlayingInstance() {}

cTSAudioMusicPlayingInstance::~cTSAudioMusicPlayingInstance() {}

bool cTSAudioMusicPlayingInstance::IsPlaying() {
    return mbPlaying && !mPaused;
}

void cTSAudioMusicPlayingInstance::Update(long delta) {
    if (mPaused) return;
    if (!mCrossfade) return;
    mElapsed += delta;
    if (mElapsed <= mDuration - mCrossfade) return;
    cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioMusicPlayingInstance.cpp", 0x196)
        .Printf(gAudioMusicLogCategory, 5, "Current time exceeded allotted time. Restarting.\n");
    Restart();
}

void cTSAudioMusicPlayingInstance::Stop(bool fade) {
    if (!mbPlaying) return;
    if (mPlaced) {
        GetSoundManager()->SetSoundProperty(mInstanceId, 0xff595ffd, mShortFade, 0);
    }
    GetSoundManager()->StopInstance(mInstanceId, fade);
    mbPlaying = false;
    cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioMusicPlayingInstance.cpp", 0x15e)
        .Printf(gAudioMusicLogCategory, 5, "%08x : Stopping music sound for %s.\n", this, mName.c_str());
}

void cTSAudioMusicPlayingInstance::Pause(float fade) {
    if (!mbPlaying) return;
    if (mPaused) return;
    if (fade == 0.0f) fade = mPauseFade;
    GetSoundManager()->Pause(mInstanceId, 1, fade);
    mPaused = true;
    cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioMusicPlayingInstance.cpp", 0x13d)
        .Printf(gAudioMusicLogCategory, 5, "%08x : Pausing music sound for %s.\n", this, mName.c_str());
}

void cTSAudioMusicPlayingInstance::Resume(float fade) {
    if (!mbPlaying) return;
    if (!mPaused) return;
    mPaused = false;
    if (fade == 0.0f) fade = mPauseFade;
    GetSoundManager()->Pause(mInstanceId, 0, fade);
    cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioMusicPlayingInstance.cpp", 0x149)
        .Printf(gAudioMusicLogCategory, 5, "%08x : Resuming music sound for %s.\n", this, mName.c_str());
}

void cTSAudioMusicPlayingInstance::Restart() {
    Stop(false);
    mDuration = 0;
    mElapsed = 0;
    mRestarted = true;
    Play();
    if (mPaused) GetSoundManager()->Pause(mInstanceId, 1, 0.0f);
    cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioMusicPlayingInstance.cpp", 0x17c)
        .Printf(gAudioMusicLogCategory, 5, "%08x : Music sound for %s restarted.\n", this, mName.c_str());
}

bool cTSAudioMusicPlayingInstance::Shutdown() {
    if (GetSound()) {
        GetSound()->RemoveHandler(static_cast<cIGZSndEventHandler*>(this));
    }
    if (mbPlaying) Stop(false);
    mPlaylist = static_cast<cIGZUnknown*>(0);
    mDuration = 0;
    mElapsed = 0;
    return true;
}

bool cTSAudioMusicPlayingInstance::QueryInterface(uint32 id, void** out) {
    if (id != 0xbb523bb2) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cIGZSndEventHandler*>(this);
    AddRef();
    return true;
}

bool cTSAudioMusicPlayingInstance::DoEvent(cIGZSndEventStd* event) {
    if (event->GetType() == 0xbb6649b) {
        if (event->GetData()->GetInstanceId() == mInstanceId) mbPlaying = false;
    }
    return false;
}
