// nTSSG::cCameraEffectsSupport: the drift and flythrough camera effects.
#include "cAbstractBehaviorTypeT.h"
#include "cIGZMessage2.h"
#include "cRZAutoRefCount.h"

// guess: class, member and method names here are inferred from behaviour.

class cTerrainMessageRegistration {  // guess
public:
    cTerrainMessageRegistration();
    ~cTerrainMessageRegistration();
    bool NeedsNotification(uint32 id);

    uint32 mData[2];  // guess
};

namespace nGZGraphic4 {
struct cMouseEvent {
    cMouseEvent() {}
    virtual ~cMouseEvent() {}

    uint32 mType;   // guess
    int mX;         // guess
    int mY;         // guess
    uint32 mUnknown10[4];  // guess
};
}

namespace nTSSG {

struct cTickEvent {  // guess
    cTickEvent() {}
    virtual ~cTickEvent() {}

    uint32 mType;  // guess
};

class cIEventData : public cIGZUnknown {  // guess
public:
    virtual void Data03();
    virtual void Data04();
    virtual void Data05();
    virtual void CopyTo(nGZGraphic4::cMouseEvent& event);  // guess
};

class cICameraEffect : public cIGZUnknown {  // guess
public:
    virtual void Effect03();
    virtual void Effect04(uint32);  // guess: StopDriftCam passes 1 here.
    virtual bool IsActive();  // guess
};

class cICameraEffectsSupport : public nGZEvent::cIAbstractBehaviorType {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cCameraEffectsSupport
    : public nGZEvent::cAbstractBehaviorTypeT<cICameraEffectsSupport, nGZEvent::cRefSingleThreaded>,
      public cIGZMessageTarget2 {
public:
    cCameraEffectsSupport();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Behavior03(uint32 type, uint32 source, uint32 data, uint32 extra);  // guess
    virtual ~cCameraEffectsSupport();

    void StopFlythrough();  // guess
    void StartDriftCam();   // guess
    void StopDriftCam();    // guess

    uint32 mIdleTicks;                               // guess: +0x0c
    uint32 mTicks;                                   // guess: +0x10
    cRZAutoRefCount<cICameraEffect> mDriftCam;       // guess: +0x14
    cRZAutoRefCount<cICameraEffect> mFlythrough;     // guess: +0x18
    uint32 mUnknown1c;                               // guess
    uint32 mUnknown20;                               // guess
    uint32 mUnknown24;                               // guess
    uint32 mUnknown28;                               // guess
    cTerrainMessageRegistration mMessages;           // guess: +0x2c
    bool mUnknown34;                                 // guess
    bool mUnknown35;                                 // guess
    bool mUnknown36;                                 // guess
    bool mUnknown37;                                 // guess
};

cCameraEffectsSupport::cCameraEffectsSupport()
    : mIdleTicks(0), mTicks(0), mUnknown1c(0), mUnknown20(0), mUnknown24(4), mUnknown28(2), mUnknown34(false),
      mUnknown35(true), mUnknown36(false), mUnknown37(false) {
    mMessages.NeedsNotification(0xb9);
    mMessages.NeedsNotification(0xb5);
    mMessages.NeedsNotification(0xb3);
    mMessages.NeedsNotification(0x8c9251a3);
    mMessages.NeedsNotification(0x4c8e7905);
    mMessages.NeedsNotification(0x8c7e8a73);
    mMessages.NeedsNotification(0xad2f862b);
}

bool cCameraEffectsSupport::QueryInterface(uint32 id, void** out) {
    if (id != 0xac7ef1a3)
        return cICameraEffectsSupport::QueryInterface(id, out);
    *out = this;
    nGZEvent::cIAbstractBehaviorType* behavior = this;
    behavior->AddRef();
    return true;
}

void cCameraEffectsSupport::Behavior03(uint32 type, uint32 source, uint32 data, uint32 extra) {
    cAbstractBehaviorTypeT<cICameraEffectsSupport, nGZEvent::cRefSingleThreaded>::Behavior03(type, source, data, extra);
    switch (type) {
    case 0x5b63748b:
        StopFlythrough();
    case 0x1b637482: {
        nGZGraphic4::cMouseEvent event;
        reinterpret_cast<cIEventData*>(data)->CopyTo(event);
        if (event.mType != 0xd) {
            StopFlythrough();
        }
        if (mDriftCam.mPtr && mDriftCam->IsActive()) {
            StopDriftCam();
        }
        mIdleTicks = 0;
        break;
    }
    case 0x2b5745f8: {
        cTickEvent event;
        event = *reinterpret_cast<const cTickEvent*>(data);
        switch (event.mType) {
        case 1:
            mTicks++;
            mIdleTicks++;
            if (mFlythrough.mPtr && mFlythrough->IsActive()) {
                mIdleTicks = 0;
            }
            if (mUnknown36) {
                mIdleTicks = 0;
            }
            if (mIdleTicks > 30 && !mDriftCam.mPtr) {
                StartDriftCam();
            }
            break;
        }
        break;
    }
    }
}

void cCameraEffectsSupport::StopDriftCam() {
    if (mDriftCam.mPtr) {
        mDriftCam->Effect04(1);  // guess: the game passes 1 to this effect method.
    }
    if (mDriftCam.mPtr) {
        cICameraEffect* old = mDriftCam.mPtr;
        mDriftCam.mPtr = 0;
        old->Release();
    }
}

}  // namespace nTSSG
