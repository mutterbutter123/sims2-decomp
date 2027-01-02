// cTSAudioMusicManager: plays the game's music and tracks the music directories.
#include "cTSAudioMusicManager.h"

// guess: names of the shared music strings and the simple sound interface used for the intro.
extern const char* const gMusicQualityFull;  // guess
extern const char* const gMusicTypeNHood;    // guess
extern const char* const gMusicTypeBuild;    // guess
extern const char* const gMusicTypeBuy;      // guess
extern const char* const gMusicTypeCAS;      // guess

class cLogStream {  // guess
public:
    cLogStream(int level, const char* file, int line);
    virtual void Stream00();
    virtual void Stream04();
    virtual void Printf(uint32 category, int level, const char* format, ...);  // guess
    uint32 mData[3];
};
extern uint32 gAudioMusicLogCategory;  // guess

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

class cTSAudioMusicDirectory {  // guess
public:
    void Shutdown();  // guess
};

class cTSAudioMusicManagerState {  // guess
public:
    void Shutdown();  // guess
};

class cIGZMessage2StandardEx : public cIGZMessage2Standard {  // guess
public:
    virtual void Message05();
    virtual void Message06();
    virtual void Message07();
    virtual void Message08();
    virtual uint32 Message09();  // guess
    virtual void Message0a();
    virtual void Message0b();
    virtual void Message0c();
    virtual void Message0d();
    virtual void Message0e();
    virtual void Message0f();
    virtual void Message10();
    virtual void Message11();
    virtual void Message12();
    virtual void Message13();
    virtual void Message14();
    virtual void Message15();
    virtual void Message16();
    virtual void Message17();
    virtual void Message18();
    virtual void Message19();
    virtual void Message1a();
    virtual void Message1b();
    virtual void Message1c();
    virtual void GetObject(uint32 id, void** out);  // guess
};

class cIGZSnd : public cIGZUnknown {  // guess
public:
    virtual void Sound03();
    virtual void Sound04();
    virtual void Sound05();
    virtual void Sound06();
    virtual void Sound07();
    virtual void Sound08();
    virtual void Sound09();
    virtual void Sound0a();
    virtual void Sound0b();
    virtual void Sound0c();
    virtual void Sound0d();
    virtual void Sound0e();
    virtual void Sound0f();
    virtual void Sound10();
    virtual void Sound11();
    virtual void Sound12();
    virtual void Sound13();
    virtual uint32 GetVolume();  // guess
    virtual void SetVolume(uint32 volume);  // guess
    virtual bool FadeTo(uint32 from, uint32 to, uint32 ms, uint32 unused);  // guess
};

class cITSGlobals : public cIGZUnknown {  // guess
public:
    virtual void Globals03();
    virtual void Globals04();
    virtual void Globals05();
    virtual void Globals06();
    virtual void Globals07();
    virtual void Globals08();
    virtual void Globals09();
    virtual void Globals0a();
    virtual void Globals0b();
    virtual void Globals0c();
    virtual void Globals0d();
    virtual void Globals0e();
    virtual void Globals0f();
    virtual void Globals10();
    virtual void Globals11();
    virtual void Globals12();
    virtual bool Globals13();  // guess
};
cITSGlobals* GetTSGlobals();

bool cTSAudioMusicManager::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cIGZSndEventHandler*>(this));
        AddRef();
        return true;
    case 0xabb90bdb:
        *out = static_cast<cITSAudioMusicManager*>(this);
        AddRef();
        return true;
    case 0xbb523bb2:
        *out = static_cast<cIGZSndEventHandler*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSAudioMusicManager::AddRef() {
    return ++mRefCount;
}

uint32 cTSAudioMusicManager::Release() {
    if (--mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

bool cTSAudioMusicManager::Shutdown() {
    if (mInitialized) {
        mInitialized = false;
        mRegistration.RemoveAll(this, 0);
        RZGetFramework()->RemoveSystemService(this);
        mSound->RemoveUpdateTarget(this);
        mSound->RemoveEventHandler(this);
        _ClearStates();
        _ClearQueue();
        mIntList.clear();
        _RemoveAllMusicStates();
        mCategories.clear();
        mTrackState = 0;
        mCurrentState = 0;
        mUnknown38 = 0;
        mSound = 0;
        mUnknowne0 = 0;
    }
    return true;
}

void cTSAudioMusicManager::StopAll() {
    if (mSound && mCurrentState) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mSound->GetThreadID() == thread) {
            mCurrentState->Stop();
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x6bbf8a5a));
            mSound->PostEvent(event);
        }
    }
}

void cTSAudioMusicManager::SetMusicState(uint32 state, bool immediate, bool direct) {
    if (mSound) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mSound->GetThreadID() == thread) {
            _SetCurrentMusicState(state, immediate);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0xcc313a42));
            event->SetUint32(0xcc313a33, state);
            event->SetUint32(0x8d696ffd, immediate);
            if (direct)
                GetSoundManager()->PostEvent(event);
            else
                GetSound()->PostEvent(event);
        }
    }
}

void cTSAudioMusicManager::Start(uint32 type, uint32 id, long time, const cIGZString& name, const cIGZString& path) {
    if (mSound) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mSound->GetThreadID() == thread) {
            cRZString pathString(path);
            cRZString nameString(name);
            _Start(type, id, time, nameString, pathString);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x4c322bef));
            event->SetUint32(0x8c322c22, type);
            event->SetUint32(0x8d80f069, id);
            event->SetSint32(0xad80f06f, time);
            event->SetString(0x8c322c25, name);
            event->SetString(0x8c322c27, path);
            GetSoundManager()->PostEvent(event);
        }
    }
}

void cTSAudioMusicManager::Stop(uint32 type) {
    if (mSound) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mSound->GetThreadID() == thread) {
            _Stop(type);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x6c322bf4));
            {
                cPropertyUint32 property(type);
                event->SetUint32(0x8c322c22, property.mValue);
            }
            GetSoundManager()->PostEvent(event);
        }
    }
}

void cTSAudioMusicManager::StopAllStates() {
    if (mSound) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mSound->GetThreadID() == thread) {
            _StopAllStates();
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0xac33830d));
            GetSoundManager()->PostEvent(event);
        }
    }
}

void cTSAudioMusicManager::QueueMusicState(uint32 state, bool immediate) {
    if (mSound) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mSound->GetThreadID() == thread) {
            _QueueMusicState(state, immediate);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x6ea4b702));
            event->SetUint32(0xcc313a33, state);
            event->SetUint32(0x8d696ffd, immediate);
            GetSound()->QueueEvent(event);
        }
    }
}

void cTSAudioMusicManager::QueueMusicStart(uint32 type, const char* name) {
    if (mSound) {
        uint32 thread;
        GetCurrentThreadID(thread);
        if (mSound->GetThreadID() == thread) {
            _QueueMusicStart(type, name);
        } else {
            cAutoPtr<cTSAudioEvent> event(new cTSAudioEvent(0x6ea4b706));
            event->SetUint32(0x8c322c22, type);
            event->SetUint32(0x8c322c25, _QueueString(name));
            GetSound()->QueueEvent(event);
        }
    }
}

std::list<uint32>* cTSAudioMusicManager::GetMusicCategories() {
    return &mCategoryList;
}

uint64 cTSAudioMusicManager::GetMusicCategoryId(const cIGZString& name) {
    for (std::list<cTSMusicCategory>::iterator it = mCategories.begin(), end = mCategories.end(); it != end; ++it) {
        cTSMusicCategory category(*it);
        if (name.CompareTo(category.mName, true) == 0) return category.mId;
    }
    return 0;
}

// Not matching yet
const std::list<uint32>* cTSAudioMusicManager::GetMusicCategoryTrackList(uint64 category) {
    cRZAutoRefCount<cTSMusicDirectory> directory;
    if (_FindMusicDirectoryById(category, reinterpret_cast<void**>(directory.AsPPObj()))) return directory->GetTrackList();
    return &mEmptyTrackList;
}

// Not matching yet
uint64 cTSAudioMusicManager::GetMusicCategoryTrackId(uint64 category, const cIGZString& name) {
    cRZAutoRefCount<cTSMusicDirectory> directory;
    if (_FindMusicDirectoryById(category, reinterpret_cast<void**>(directory.AsPPObj()))) return directory->GetTrackId(name);
    return 0;
}

bool cTSAudioMusicManager::IsMusicSource(uint32 group, uint32 instance, uint32 key) {
    if (IsDefaultMusicSource(group, instance, key)) return true;
    for (std::list<cAutoPtr<cTSMusicPlaylist> >::iterator it = mPlaylists.begin(); it != mPlaylists.end();) {
        cAutoPtr<cTSMusicPlaylist> playlist(*it);
        if (playlist->FindSource(instance, key, group)) return true;
        ++it;
    }
    return false;
}

// Not matching yet
void cTSAudioMusicManager::EnableMusicTrack(uint64 category, uint64 track, bool enabled) {
    cRZAutoRefCount<cTSMusicDirectory> directory;
    if (_FindMusicDirectoryById(category, reinterpret_cast<void**>(directory.AsPPObj())))
        directory->EnableTrack(track, enabled);
}

// Not matching yet
bool cTSAudioMusicManager::GetMusicTrackEnabledState(uint64 category, uint64 track) {
    cRZAutoRefCount<cTSMusicDirectory> directory;
    if (_FindMusicDirectoryById(category, reinterpret_cast<void**>(directory.AsPPObj()))) return directory->IsTrackEnabled(track);
    return true;
}

void cTSAudioMusicManager::Pause(float time) {
    if (mCurrentState) mCurrentState->Pause(time);
}

void cTSAudioMusicManager::Resume(float time) {
    if (mCurrentState) mCurrentState->Resume(time);
}

void cTSAudioMusicManager::Update(long time) {
    if (mNeedsDispatch) {
        mNeedsDispatch = false;
        _QueueDispatchCommands();
    }
    if (mCurrentState) mCurrentState->Update(time);
}

bool cTSAudioMusicManager::DoMessage(cIGZMessage2* message) {
    cRZAutoRefCount<cIGZMessage2Standard> standard;
    if (!message->QueryInterface(0x65297976, reinterpret_cast<void**>(standard.AsPPObj()))) return false;
    switch (static_cast<cIGZMessage2Standard*>(static_cast<cIGZUnknown*>(message))->GetType()) {
    case 0xb3:
    case 0x4c8e7905:
        return _HandleNeighborhoodMessage(standard);
    case 0x4c3220e7:
        return _HandleLotMessage(standard);
    case 0xb6:
        return _HandleTransitionMessages(standard);
    case 0xb4:
    case 0x2bea2063:
        return _HandleControlPanelModeChange(standard);
    default:
        return false;
    }
}

bool cTSAudioMusicManager::_HandleNeighborhoodMessage(cIGZMessage2Standard* message) {
    switch (message->GetType()) {
    case 0xb3:
        if (!GetTSGlobals()->Globals13()) *reinterpret_cast<bool*>(&mUnknowna0) = true;  // guess: header stores this as uint32
        return false;
    case 0x4c8e7905:
        if (*reinterpret_cast<bool*>(&mUnknowna0)) {  // guess
            cRZAutoRefCount<cIGZSnd>& introSound = *reinterpret_cast<cRZAutoRefCount<cIGZSnd>*>(&mUnknown64[6]);
            if (introSound) {
                cIGZSnd* sound = introSound;
                sound->FadeTo(sound->GetVolume(), 0xffffffff, 0x1770, 1);
            }
            introSound = 0;
            *reinterpret_cast<bool*>(&mUnknowna0) = false;  // guess
            StopAll();
            SetMusicState(0xec313967, false, false);
        }
        return true;
    default:
        return false;
    }
}

bool cTSAudioMusicManager::_HandleControlPanelModeChange(cIGZMessage2Standard* message) {
    switch (message->GetType()) {
    case 0xb4:
        {
            cITSGlobals* globals = GetTSGlobals();
            if (globals && !globals->Globals13()) {
                StopAllStates();
                SetMusicState(0xec313961, false, true);
                {
                    cRZString quality(gMusicQualityFull);
                    cRZString type(gMusicTypeNHood);
                    Start(0, 0, 0, type, quality);
                }
                SetMusicState(0xec313967, true, true);
            }
        }
        break;
    case 0x2bea2063:
        {
            cRZAutoRefCount<cIGZString> mode;
            static_cast<cIGZMessage2StandardEx*>(message)->GetObject(0x89b7dc8, reinterpret_cast<void**>(mode.AsPPObj()));
            if (mode && (mode->IsEqual("CAS!", 0xffffffff, false) || mode->IsEqual("YACAS!", 0xffffffff, false))) {
                SetMusicState(0xec313964, false, false);
                if (!_IsCurrentStatePlaying()) {
                    cRZString quality(gMusicQualityFull);
                    cRZString type(gMusicTypeCAS);
                    Start(0, 0, 0, type, quality);
                }
            } else {
                SetMusicState(0xec313967, true, false);
            }
        }
        break;
    }
    return true;
}

void cTSAudioMusicManager::_QueueDispatchCommands() {
    cRZString& queuedName = *reinterpret_cast<cRZString*>(&mUnknownac);  // guess: header splits the string member
    cRZString type(queuedName);
    if (mQueuedState) {
        SetMusicState(mQueuedState, false, false);
        if (mQueuedImmediate) StopAll();
    }
    if (!type.empty()) {
        {
            cRZString quality(gMusicQualityFull);
            _Start(mQueuedType, 0, 0, type, quality);
        }
        mQueuedType = 0;
        mQueuedName.clear();
    }
}

bool cTSAudioMusicManager::_HandleTransitionMessages(cIGZMessage2Standard* message) {
    if (message->GetType() == 0xb6) {
        cRZAutoRefCount<cIGZSnd>& introSound = *reinterpret_cast<cRZAutoRefCount<cIGZSnd>*>(&mUnknown64[6]);
        if (introSound) {
            cIGZSnd* sound = introSound;
            sound->FadeTo(sound->GetVolume(), 0xffffffff, 0x1770, 1);
        }
        introSound = 0;
        StopAllStates();
        SetMusicState(0xec313961, false, false);
        cRZString quality(gMusicQualityFull);
        cRZString type(gMusicTypeNHood);
        Start(0, 0, 0, type, quality);
    }
    return true;
}

bool cTSAudioMusicManager::_HandleLotMessage(cIGZMessage2Standard* message) {
    uint32 mode = static_cast<cIGZMessage2StandardEx*>(message)->Message09();
    switch (mode) {
    case 5:
        SetMusicState(0xec313961, false, false);
        StopAll();
        {
            cRZString quality(gMusicQualityFull);
            cRZString type(gMusicTypeNHood);
            Start(0, 0, 0, type, quality);
        }
        break;
    case 3:
        if (mUnknown64[0] == 0xec313967) {
            SetMusicState(0x0d8a50ad, false, false);
            StopAll();
            {
                cRZString quality(gMusicQualityFull);
                cRZString type(gMusicTypeBuy);
                Start(0, 0, 0, type, quality);
            }
        } else {
            QueueMusicState(0x0d8a50ad, true);
            QueueMusicStart(0, gMusicTypeBuy);
        }
        break;
    case 4:
        if (mUnknown64[0] == 0xec313967) {
            SetMusicState(0xec31396a, false, false);
            StopAll();
            {
                cRZString quality(gMusicQualityFull);
                cRZString type(gMusicTypeBuild);
                Start(0, 0, 0, type, quality);
            }
        } else {
            QueueMusicState(0xec31396a, true);
            QueueMusicStart(0, gMusicTypeBuild);
        }
        break;
    case 2:
        if (!GetTSGlobals()->Globals13()) SetMusicState(0xec313967, false, false);
        break;
    case 6:
        SetMusicState(0, false, false);
        break;
    case 8:
    case 9:
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioMusicManager.cpp", 0x3d3)
            .Printf(gAudioMusicLogCategory, 5, "Switching music mode to neighborhood.\n");
        break;
    default:
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioMusicManager.cpp", 0x3d7)
            .Printf(gAudioMusicLogCategory, 5, "Unknown mode %d.\n", mode);
        break;
    }
    return true;
}

void cTSAudioMusicManager::_ClearStates() {
    mTrackState = 0;
    mCurrentState = 0;
    while (!mStates.empty()) {
        cAutoPtr<cTSMusicState>& front = mStates.front();
        cTSMusicState* p = front.mPtr;
        cAutoPtr<cTSMusicState> state(front);
        mStates.pop_front();
        reinterpret_cast<cTSAudioMusicManagerState*>(p)->Shutdown();
        reinterpret_cast<cRZAutoRefCount<cTSMusicState>&>(state) = 0;
    }
}

void cTSAudioMusicManager::_ClearQueue() {
    cRZAutoLock lock(reinterpret_cast<cRZLock*>(&mUnknown4c));
    while (!mPlaylists.empty()) {
        cAutoPtr<cTSMusicPlaylist> playlist(mPlaylists.front());
        mPlaylists.pop_front();
        reinterpret_cast<cTSAudioMusicDirectory*>(static_cast<cTSMusicPlaylist*>(playlist))->Shutdown();
    }
}

cTSAudioMusicManager* CreateAudioMusicManager() {  // guess
    return new cTSAudioMusicManager();
}

uint32 GetAudioMusicManagerClassID() {  // guess
    return 0x0bb90bdd;
}

cTSAudioMusicManager::cTSAudioMusicManager() {}
