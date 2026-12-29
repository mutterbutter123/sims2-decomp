// cTSMusicState: manages the playing music instances for one music state.
#include "cTSAudioMusicManager.h"

class cRZLock {  // guess
public:
    virtual void Lock0();
    virtual void Lock();    // guess
    virtual void Unlock();  // guess
};

class cRZAutoLock {
public:
// Not matching yet
    cRZAutoLock(cRZLock* lock) : mpLock(lock) { mpLock->Lock(); }
// Not matching yet
    virtual ~cRZAutoLock() { mpLock->Unlock(); }

    cRZLock* mpLock;  // guess
};

class cTSAudioMusicPlayingInstance : public cIGZUnknown {  // guess
public:
    uint32 GetObjectId();  // guess
    void Stop(bool stop);  // guess
    void Shutdown();  // guess
    void Pause(float time);  // guess
    void Resume(float time);  // guess
    void Update(long time);  // guess
    bool IsPlaying();  // guess
};

struct cTSMusicStateData {  // guess
    uint32 mVtable;
    uint32 mRefCount;
    uint32 mId;
    std::list<cAutoPtr<cTSAudioMusicPlayingInstance> > mInstances;  // guess
    cRZLock mLock;  // guess
};

void cTSMusicState::StopTrack(uint32 type) {
    cTSMusicStateData& d = *reinterpret_cast<cTSMusicStateData*>(this);
    cRZAutoLock lock(&d.mLock);
    for (std::list<cAutoPtr<cTSAudioMusicPlayingInstance> >::iterator it = d.mInstances.begin(),
             end = d.mInstances.end(); it != end; ++it) {
        cAutoPtr<cTSAudioMusicPlayingInstance> track = *it;
        if (track->GetObjectId() == type) {
            track->Stop(false);
            track->Shutdown();
            d.mInstances.erase(it);
            return;
        }
    }
}

void cTSMusicState::Stop() {
    cTSMusicStateData& d = *reinterpret_cast<cTSMusicStateData*>(this);
    cRZAutoLock lock(&d.mLock);
    while (!d.mInstances.empty()) {
        cAutoPtr<cTSAudioMusicPlayingInstance> track = d.mInstances.front();
        d.mInstances.pop_front();
        track->Stop(false);
        track->Shutdown();
    }
}

void cTSMusicState::Pause(float time) {
    cTSMusicStateData& d = *reinterpret_cast<cTSMusicStateData*>(this);
    cRZAutoLock lock(&d.mLock);
    for (std::list<cAutoPtr<cTSAudioMusicPlayingInstance> >::iterator it = d.mInstances.begin(),
             end = d.mInstances.end(); it != end; ++it) {
        cAutoPtr<cTSAudioMusicPlayingInstance> track = *it;
        track->Pause(time);
    }
}

void cTSMusicState::Resume(float time) {
    cTSMusicStateData& d = *reinterpret_cast<cTSMusicStateData*>(this);
    cRZAutoLock lock(&d.mLock);
    for (std::list<cAutoPtr<cTSAudioMusicPlayingInstance> >::iterator it = d.mInstances.begin(),
             end = d.mInstances.end(); it != end; ++it) {
        cAutoPtr<cTSAudioMusicPlayingInstance> track = *it;
        track->Resume(time);
    }
}

void cTSMusicState::Update(long time) {
    cTSMusicStateData& d = *reinterpret_cast<cTSMusicStateData*>(this);
    cRZAutoLock lock(&d.mLock);
    for (std::list<cAutoPtr<cTSAudioMusicPlayingInstance> >::iterator it = d.mInstances.begin(),
             end = d.mInstances.end(); it != end; ++it) {
        cAutoPtr<cTSAudioMusicPlayingInstance> track = *it;
        track->Update(time);
    }
}

bool cTSMusicState::FindTrack(uint32 type, cIGZUnknown** out) {
    if (type == 0) return false;
    cTSMusicStateData& d = *reinterpret_cast<cTSMusicStateData*>(this);
    cRZAutoLock lock(&d.mLock);
    for (std::list<cAutoPtr<cTSAudioMusicPlayingInstance> >::iterator it = d.mInstances.begin(),
             end = d.mInstances.end(); it != end; ++it) {
        cTSAudioMusicPlayingInstance* track = *it;
        if (track->GetObjectId() == type) {
            track->AddRef();
            *out = track;
            return true;
        }
    }
    return false;
}

bool cTSMusicState::IsPlaying() {
    cTSMusicStateData& d = *reinterpret_cast<cTSMusicStateData*>(this);
    cRZAutoLock lock(&d.mLock);
    for (std::list<cAutoPtr<cTSAudioMusicPlayingInstance> >::iterator it = d.mInstances.begin(),
             end = d.mInstances.end(); it != end; ++it) {
        if ((*it)->IsPlaying()) return true;
    }
    return false;
}
