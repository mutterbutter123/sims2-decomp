// cTSLoadNeighborhoodController: the transition controller that loads a neighborhood.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: member and method names here are inferred from behaviour.

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cTSMessageRegistration {
public:
    cTSMessageRegistration();
    ~cTSMessageRegistration();
    bool Add(uint32 message);  // guess

    uint32 mHeader;  // guess
    uint32 mCount;   // guess
};

class cTSLoadNeighborhoodController : public cIGZUnknown {
public:
    cTSLoadNeighborhoodController();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual ~cTSLoadNeighborhoodController();
    virtual bool Init();      // guess
    virtual bool Shutdown();  // guess

    void RemoveAttachedNeighborhoods(int type, int id);  // guess
    void RemoveNightlifeContent();   // guess
    void RemoveFreeTimeContent();    // guess
    void RemoveBonVoyageContent();   // guess

    uint32 mRefCount;                      // +0x04 // guess
    cTSMessageRegistration mRegistration;  // +0x08 // guess
    uint32 mUnknown10;                     // +0x10 // guess: the constructor doesn't init this
    uint32 mUnknown14;                     // +0x14 // guess: the constructor doesn't init this
    uint32 mUnknown18;                     // +0x18 // guess: the constructor doesn't init this
    cRZAutoRefCount<cIGZUnknown> mField1C;  // +0x1c // guess
    uint32 mUnknown20;                     // +0x20 // guess: the constructor doesn't init this
    uint32 mUnknown24;                     // +0x24 // guess: the constructor doesn't init this
    uint32 mUnknown28;                     // +0x28 // guess: the constructor doesn't init this
    cRZAutoRefCount<cIGZUnknown> mField2C;  // +0x2c // guess
    cRZAutoRefCount<cIGZUnknown> mField30;  // +0x30 // guess
    cRZAutoRefCount<cIGZUnknown> mField34;  // +0x34 // guess
    cRZAutoRefCount<cIGZUnknown> mField38;  // +0x38 // guess
    cRZAutoRefCount<cIGZUnknown> mField3C;  // +0x3c // guess
    cRZAutoRefCount<cIGZUnknown> mField40;  // +0x40 // guess
    cRZAutoRefCount<cIGZUnknown> mField44;  // +0x44 // guess
    cRZAutoRefCount<cIGZUnknown> mField48;  // +0x48 // guess
};

cTSLoadNeighborhoodController::cTSLoadNeighborhoodController() :
    mRefCount(0),
    mField1C(),
    mField2C(),
    mField30(),
    mField34(),
    mField38(),
    mField3C(),
    mField40(),
    mField44(),
    mField48() {
    mRegistration.Add(0x8d0d022a);  // guess
    mRegistration.Add(0x8d0d0923);  // guess
}

cTSLoadNeighborhoodController::~cTSLoadNeighborhoodController() {}

// guess: names and argument values inferred from the callers' behaviour.
void cTSLoadNeighborhoodController::RemoveNightlifeContent() {
    RemoveAttachedNeighborhoods(3, 2);
}

void cTSLoadNeighborhoodController::RemoveFreeTimeContent() {
    RemoveAttachedNeighborhoods(4, 0xd);
}

void cTSLoadNeighborhoodController::RemoveBonVoyageContent() {
    RemoveAttachedNeighborhoods(5, 0xa);
    RemoveAttachedNeighborhoods(6, 0xa);
    RemoveAttachedNeighborhoods(7, 0xa);
}