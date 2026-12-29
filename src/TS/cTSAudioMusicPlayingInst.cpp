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
};
cTSSound* GetSound();  // guess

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
