// cVideoBroadcastSoundEmitterProxy: forwards a sound emitter interface to a sound object.
// Class and method names are inferred from behaviour.  // guess
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

extern "C" long AtomicAdd(long* value, long amount);

class cIGZSndDataSource : public cIGZUnknown {  // guess
public:
    virtual void Source03();
    virtual void Source04();
    virtual void Source05();
    virtual void Source06();
    virtual void Source07();
    virtual void Source08();
    virtual void Source09();
};

class cIGZSnd : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual void Snd05() = 0;
    virtual bool Play(long volume, bool loop, int dup) = 0;
    virtual bool IsPlaying() = 0;
    virtual bool Stop() = 0;
    virtual bool StopInstance() = 0;
    virtual void Snd10() = 0;
    virtual void Snd11() = 0;
    virtual void Snd12() = 0;
    virtual void Snd13() = 0;
    virtual bool Load() = 0;
    virtual bool Unload() = 0;
    virtual bool IsLoaded() = 0;
    virtual bool Snd17(long value) = 0;
    virtual bool Snd18() = 0;
    virtual bool Snd19() = 0;
    virtual long Snd20() = 0;
    virtual bool SetVolume(long volume) = 0;
    virtual bool Snd22(long a, long b, long c, long d) = 0;
    virtual bool Snd23() = 0;
    virtual void Snd24() = 0;
    virtual bool Snd25(long value) = 0;
    virtual long Snd26() = 0;
    virtual bool Snd27(long value) = 0;
    virtual long Snd28() = 0;
    virtual void Snd29() = 0;
    virtual void Snd30() = 0;
    virtual void Snd31() = 0;
    virtual void Snd32() = 0;
    virtual bool Snd33(const void* text) = 0;
    virtual bool Snd34(void* text) = 0;
    virtual bool Snd35(const char* text, long arg2, long flags) = 0;
    virtual bool Snd36(const void* path, long flags) = 0;
};

class cIGZSndDataSourceHolder : public cIGZUnknown {
public:
    virtual bool SetDataSource(cIGZSndDataSource* source, uint32 unused) = 0;
    virtual cIGZSndDataSource* GetDataSource() = 0;
};

class cIGZSndGetElapsedTime : public cIGZUnknown {
public:
    virtual bool GetElapsedTime(uint32* elapsed) = 0;
};

class cRZLock {
public:
    virtual void Lock0();
    virtual void Lock();
    virtual void Unlock();
    void* mUnknown04;  // guess
};

class cRZAutoLock {
public:
    // Not matching yet
    cRZAutoLock(cRZLock* lock) : mpLock(lock) { mpLock->Lock(); }
    virtual ~cRZAutoLock();
    cRZLock* mpLock;  // guess
};

// Not matching yet
cRZAutoLock::~cRZAutoLock() { mpLock->Unlock(); }

namespace nTSSG {

class cVideoBroadcastSoundEmitterProxy : public cIGZSnd,
                                         public cIGZSndDataSourceHolder,
                                         public cIGZSndGetElapsedTime {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Shutdown();
    virtual bool IsPlaying();
    virtual bool SetDataSource(cIGZSndDataSource* source, uint32 unused);
    virtual cIGZSndDataSource* GetDataSource();
    virtual bool GetElapsedTime(uint32* elapsed);
    virtual ~cVideoBroadcastSoundEmitterProxy();  // Not matching yet

    uint32 mRefCount;                                  // +0xc, guess
    cIGZSnd* mSound;                                   // +0x10, guess
    cIGZSndDataSource* mDataSource;                    // +0x14, guess
    cRZLock mLock;                                     // +0x18, guess
};

bool cVideoBroadcastSoundEmitterProxy::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x206077d2:
        AddRef();
        *out = this;
        return true;
    case 0x9d002d2:
        AddRef();
        *out = static_cast<cIGZSndDataSourceHolder*>(this);
        return true;
    case 0xec3a1141:
        AddRef();
        *out = static_cast<cIGZSndGetElapsedTime*>(this);
        return true;
    }
    return false;
}

uint32 cVideoBroadcastSoundEmitterProxy::Release() {
    uint32 count = (uint32)AtomicAdd(reinterpret_cast<long*>(&mRefCount), -1);
    if (count == 0) {
        delete this;
        return 0;
    }
    return count;
}

bool cVideoBroadcastSoundEmitterProxy::Shutdown() {
    cRZAutoLock lock(&mLock);
    if (mDataSource) {
        cIGZSndDataSource* old = mDataSource;
        mDataSource = 0;
        old->Release();
    }
    if (mSound) {
        cIGZSnd* old = mSound;
        mSound = 0;
        old->Release();
    }
    return true;
}

bool cVideoBroadcastSoundEmitterProxy::IsPlaying() {
    cRZAutoLock lock(&mLock);
    bool result;
    if (mSound)
        result = mSound->IsPlaying();
    else
        result = false;
    return result;
}

bool cVideoBroadcastSoundEmitterProxy::SetDataSource(cIGZSndDataSource* source, uint32) {
    cRZAutoLock lock(&mLock);
    if (source != mDataSource) {
        cIGZSndDataSource* old = mDataSource;
        if (source) source->AddRef();
        mDataSource = source;
        if (old) old->Release();
    }
    return true;
}

cIGZSndDataSource* cVideoBroadcastSoundEmitterProxy::GetDataSource() {
    cRZAutoLock lock(&mLock);
    return mDataSource;
}

bool cVideoBroadcastSoundEmitterProxy::GetElapsedTime(uint32* elapsed) {
    cRZAutoLock lock(&mLock);
    cRZAutoRefCount<cIGZSndGetElapsedTime> time;
    bool result;
    if (mSound) {
        mSound->QueryInterface(0xec3a1141, reinterpret_cast<void**>(&time.mPtr));
        if (time)
            result = time->GetElapsedTime(elapsed);
        else
            result = false;
    } else {
        result = false;
    }
    return result;
}

}  // namespace nTSSG
