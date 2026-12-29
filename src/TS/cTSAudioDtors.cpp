// Small audio classes: their deleting destructors.
#include <list>
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: member names and sizes here are inferred from behaviour.

class cRZUnknown : public cIGZUnknown {
public:
    virtual ~cRZUnknown();  // guess: defined out of line in the game, so ??1 calls it
    uint32 mRefCount;  // guess
};

class cTSAudioSoundStitcherInstance;  // guess: defined in cTSAudioSmallMethods.cpp

class cTSAudioSoundStitcher : public cRZUnknown {
public:
    cTSAudioSoundStitcher();
    virtual ~cTSAudioSoundStitcher();
    cRZAutoRefCount<cIGZUnknown> mSoundInstance;  // guess
    uint32 mPrefix;       // guess
    uint32 mPlayerCount;  // guess
    bool mStarted;        // guess
    std::list<cTSAudioSoundStitcherInstance*> mPlayers;  // guess
};

class cTSAudioResourceMemoryBuffer : public cRZUnknown {
public:
    cTSAudioResourceMemoryBuffer();
    virtual ~cTSAudioResourceMemoryBuffer();
    uint32 mUnknown08[4];  // guess
};

class cTSAudioMusicManagerState : public cIGZUnknown {
public:
    cTSAudioMusicManagerState();
    virtual ~cTSAudioMusicManagerState();
    uint32 mUnknown04[6];  // guess
};

class cTSAudioMusicDirectory : public cIGZUnknown {
public:
    cTSAudioMusicDirectory();
    virtual ~cTSAudioMusicDirectory();
    uint32 mUnknown04[31];  // guess
};

class cIGZFileNameToResKeyConverter : public cIGZUnknown {};

class cTSAudioResourceFileNameToResKeyConverter : public cIGZFileNameToResKeyConverter {
public:
    cTSAudioResourceFileNameToResKeyConverter();
    virtual ~cTSAudioResourceFileNameToResKeyConverter();
    uint32 mRefCount;  // guess
};

// guess: empty, only so that the compiler emits the vtables and ??_G
cTSAudioSoundStitcher::cTSAudioSoundStitcher() {}

cTSAudioSoundStitcher::~cTSAudioSoundStitcher() {
}

cTSAudioResourceMemoryBuffer::cTSAudioResourceMemoryBuffer() {}

cTSAudioMusicManagerState::cTSAudioMusicManagerState() {}

cTSAudioMusicDirectory::cTSAudioMusicDirectory() {}

cTSAudioResourceFileNameToResKeyConverter::cTSAudioResourceFileNameToResKeyConverter() {}
