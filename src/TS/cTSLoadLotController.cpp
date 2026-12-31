// cTSLoadLotController: handles the messages that load a lot.
#include <map>
#include <vector>

#include "cRZAutoRefCount.h"

class cITSFamily : public cIGZUnknown {};  // guess
class cITSSelectThumbnail;
class cIGZMessage2;

template <class T>
class cRefHolder {  // guess
public:
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }

    T* mPtr;
};

template <class T>
class cWinPtr {  // guess
public:
    // Not matching yet
    cWinPtr() : mPtr(0) {}
    // Not matching yet
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);

    T* mPtr;
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cTerrainMessageRegistration {
public:
    cTerrainMessageRegistration();
    ~cTerrainMessageRegistration();
    void Attach(cIGZMessageTarget2* target, int flags);
    void RemoveAll(cIGZMessageTarget2* target, int flags);
    bool NeedsNotification(uint32 id);

    uint32 mUnknown00[5];  // guess
};

class cTSLoadLotController : public cIGZMessageTarget2 {
public:
    cTSLoadLotController();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual ~cTSLoadLotController();
    virtual bool Init();
    virtual bool Shutdown();

    uint32 mRefCount;  // guess
    cTerrainMessageRegistration mMessages;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown1C;  // guess
    uint32 mUnknown20[8];  // guess
    std::vector<cRefHolder<cIGZUnknown> > mUnknown40;  // guess
    std::map<long, cITSSelectThumbnail*> mThumbnails;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown54;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown58;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown5C;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown60;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown64;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown68;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown6C;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown70;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown74;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown78;  // guess
    cWinPtr<cITSFamily> mFamily;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown80;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown84;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown88;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown8C;  // guess
};

// guess: stands in for the constructor, so that the vtable and ??_G are emitted
cTSLoadLotController::cTSLoadLotController()
    : mRefCount(0),
      mUnknown1C(),
      mUnknown40(),
      mThumbnails(),
      mFamily(),
      mUnknown80(),
      mUnknown84(),
      mUnknown88(),
      mUnknown8C() {
    mMessages.NeedsNotification(0x8ca4ee32);
    mMessages.NeedsNotification(0xcca4ee71);
}

bool cTSLoadLotController::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x452294aa:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cTSLoadLotController::Init() {
    mMessages.Attach(this, 0);
    return true;
}

bool cTSLoadLotController::Shutdown() {
    mMessages.RemoveAll(this, 0);
    mUnknown40.clear();
    mThumbnails.clear();
    mUnknown54 = 0;
    mUnknown58 = 0;
    mUnknown5C = 0;
    mUnknown60 = 0;
    mUnknown64 = 0;
    mUnknown68 = 0;
    mUnknown6C = 0;
    mUnknown70 = 0;
    mUnknown74 = 0;
    mUnknown78 = 0;
    mFamily = 0;
    mUnknown80 = 0;
    mUnknown84 = 0;
    mUnknown88 = 0;
    return true;
}
