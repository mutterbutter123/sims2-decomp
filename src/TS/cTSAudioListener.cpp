// cTSAudioListener: tracks the camera and places the 3D audio listener.
#include <stdlib.h>

#include "cRZAutoRefCountAssign.h"
#include "cIGZMessage2.h"
#include "cVector3.h"

extern "C" long AtomicAdd(long* value, long amount);

class cLogStream {  // guess
public:
    cLogStream(int level, const char* file, int line);
    virtual void Stream00();
    virtual void Stream04();
    virtual void Printf(uint32 category, int level, const char* format, ...);  // guess
    uint32 mData[3];
};
extern uint32 gAudioLogCategory;  // guess

class cRZCriticalSection {  // guess
public:
    cRZCriticalSection();
    ~cRZCriticalSection();
    virtual void Critical00();
    virtual void Lock();
    virtual void Unlock();
    uint32 mData[1];
};

class cCriticalLock {  // guess
public:
    cCriticalLock(cRZCriticalSection& section) : mSection(section), mbLocked(true) { mSection.Lock(); }
    ~cCriticalLock() {
        if (mbLocked) mSection.Unlock();
    }
    cRZCriticalSection& mSection;
    bool mbLocked;
};

class cRZStopwatch {  // guess
public:
    cRZStopwatch(uint32 units);  // guess
    ~cRZStopwatch();
    void Start();
    uint32 mUnits;                // guess
    unsigned long long mStart;    // guess
    unsigned long long mElapsed;  // guess
};

class cIGZSndEventHandler;

class cIGZSndView : public cIGZUnknown {  // guess
public:
    virtual void View00();
    virtual void View01();
    virtual void View02();
    virtual void View03();
    virtual void View04();
    virtual void View05();
    virtual void View06();
    virtual void SetScale(float scale);  // guess
    virtual void View08();
    virtual void View09();
    virtual void View10();
    virtual void View11();
    virtual void AddEventHandler(cIGZSndEventHandler* handler);     // guess
    virtual void RemoveEventHandler(cIGZSndEventHandler* handler);  // guess
};

class cSndViewManagerRef {  // guess
public:
    cSndViewManagerRef();
    ~cSndViewManagerRef();
    cIGZSndView* mPtr;
};

class cTerrainMessageRegistration {
public:
    cTerrainMessageRegistration();
    ~cTerrainMessageRegistration();
    bool NeedsNotification(uint32 type);  // guess
    void Attach(class cIGZMessageTarget2* target, int flags);
    void RemoveAll(class cIGZMessageTarget2* target, int flags);
    uint32 mData[2];
};

class cITSAudioListener : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual void GetLookPoint(cVector3& point) = 0;
    virtual bool GetListenerPosition(cVector3& position) = 0;
    virtual bool GetListenerPositionAndDirection(cVector3& position, cVector3& direction) = 0;
    virtual bool GetSecondaryListenerPosition(cVector3& position) = 0;
    virtual bool GetPrimaryAndSecondaryListenerPositions(cVector3& primary, cVector3& secondary) = 0;
    virtual bool GetCameraPosition(cVector3& position) = 0;
    virtual bool GetCameraPositionAndDirection(cVector3& position, cVector3& direction) = 0;
    virtual long LookAtRoomId() = 0;
    virtual long LookAtLevel() = 0;
};

class cIGZSystemService : public cIGZUnknown {
public:
    virtual uint32 GetServiceID() = 0;
    virtual void SetServiceID(uint32 id) = 0;
    virtual uint32 GetServicePriority() = 0;
    virtual bool IsServiceRunning() = 0;
    virtual void SetServiceRunning(bool running) = 0;
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual bool OnTick(uint32 time) = 0;
    virtual bool OnIdle(uint32 time) = 0;
    virtual uint32 GetServiceTickPriority() = 0;  // guess
};

class cIArguments {  // guess
public:
    virtual void Argument00();
    virtual void Argument04();
    virtual const char** GetSwitch(const char* name, int& count, int minimum, int maximum);  // guess
};

class cICommand : public cIGZUnknown {
public:
    virtual void Init(void* system, void* parser) = 0;  // guess
    virtual void Execute(cIArguments* arguments) = 0;
    virtual const char* Name() = 0;
};

class cCheatCommand : public cICommand {
public:
    cCheatCommand() : mSystem(0), mCommandRefCount(0) {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Init(void* system, void* parser);
    virtual void Command06(uint32 value);         // guess
    virtual bool Command07();                     // guess
    virtual uint32 Command08();                   // guess
    virtual ~cCheatCommand() {}
    virtual const char* GetDescription();         // guess

    void* mSystem;            // guess
    uint32 mCommandRefCount;  // guess
};

class cGraphicsRef {  // guess
public:
    cGraphicsRef();
    ~cGraphicsRef();

    void* mPtr;
};

class cITSFenceWorld;
extern cITSFenceWorld* gFenceWorld;  // guess

class cITSFenceWorldSource : public cIGZUnknown {  // guess
public:
    virtual void Source03();
    virtual void Source04();
    virtual void Source05();
    virtual void Source06();
    virtual void Source07();
    virtual void Source08();
    virtual void Source09();
    virtual void Source10();
    virtual void Source11();
    virtual void Source12();
    virtual void Source13();
    virtual void Source14();
    virtual void Source15();
    virtual void Source16();
    virtual void Source17();
    virtual void Source18();
    virtual void Source19();
    virtual void Source20();
    virtual void Source21();
    virtual void Source22();
    virtual void Source23();
    virtual void Source24();
    virtual void Source25();
    virtual void Source26();
    virtual void Source27();
    virtual void Source28();
    virtual void Source29();
    virtual void Source30();
    virtual void Source31();
    virtual void Source32();
    virtual cITSFenceWorld* GetFenceWorld();  // guess
};

class cITSViewer : public virtual cIGZUnknown {  // guess
public:
    virtual void Viewer00();
};

class cITSViewerCamera : public virtual cIGZUnknown {  // guess
public:
    virtual void Camera00();
};

class cITSViewerSource {  // guess
public:
    virtual void Source00();
    virtual void Source01();
    virtual void Source02();
    virtual void Source03();
    virtual void Source04();
    virtual void Source05();
    virtual void Source06();
    virtual void Source07();
    virtual void Source08();
    virtual void Source09();
    virtual void Source10();
    virtual void Source11();
    virtual void Source12();
    virtual void Source13();
    virtual void Source14();
    virtual void Source15();
    virtual void Source16();
    virtual void Source17();
    virtual void Source18();
    virtual void Source19();
    virtual void Source20();
    virtual void Source21();
    virtual void Source22();
    virtual void Source23();
    virtual void Source24();
    virtual void Source25();
    virtual void Source26();
    virtual void Source27();
    virtual void Source28();
    virtual void Source29();
    virtual void Source30();
    virtual void Source31();
    virtual void Source32();
    virtual void Source33();
    virtual void Source34();
    virtual void Source35();
    virtual void Source36();
    virtual cITSViewer* GetViewer();  // guess
};

class cITSApplication {
public:
    virtual void Application00();
    virtual void Application01();
    virtual void Application02();
    virtual void Application03();
    virtual void Application04();
    virtual void Application05();
    virtual void Application06();
    virtual void Application07();
    virtual void Application08();
    virtual void Application09();
    virtual void Application10();
    virtual void Application11();
    virtual void Application12();
    virtual void Application13();
    virtual void Application14();
    virtual void Application15();
    virtual void Application16();
    virtual void Application17();
    virtual void Application18();
    virtual void Application19();
    virtual void Application20();
    virtual void Application21();
    virtual void Application22();
    virtual void Application23();
    virtual void Application24();
    virtual void Application25();
    virtual void Application26();
    virtual void Application27();
    virtual void Application28();
    virtual void Application29();
    virtual void Application30();
    virtual void Application31();
    virtual void Application32();
    virtual void Application33();
    virtual void Application34();
    virtual void Application35();
    virtual void Application36();
    virtual void Application37();
    virtual void Application38();
    virtual void Application39();
    virtual void Application40();
    virtual void Application41();
    virtual void Application42();
    virtual void Application43();
    virtual void Application44();
    virtual void Application45();
    virtual void Application46();
    virtual void Application47();
    virtual void Application48();
    virtual void Application49();
    virtual void Application50();
    virtual void Application51();
    virtual void Application52();
    virtual cITSViewerSource* GetViewerSource();  // guess
    virtual void Application54();
    virtual void Application55();
    virtual void Application56();
    virtual void Application57();
    virtual void Application58();
    virtual void Application59();
    virtual void Application60();
    virtual void Application61();
    virtual void Application62();
    virtual void Application63();
    virtual void Application64();
    virtual void Application65();
    virtual void Application66();
    virtual void Application67();
    virtual void Application68();
    virtual void Application69();
    virtual void Application70();
    virtual void Application71();
    virtual void Application72();
    virtual float GetSeasonValue(long season);  // guess
};
cITSApplication* GetApplication();

class cIGZFramework : public cIGZUnknown {
public:
    virtual void AddSystemService(cIGZSystemService* service);
    virtual void RemoveSystemService(cIGZSystemService* service);
    virtual void Framework05();
    virtual void Framework06();
    virtual void Framework07();
    virtual void Framework08();
    virtual void AddToTick(cIGZSystemService* service);       // guess
    virtual void RemoveFromTick(cIGZSystemService* service);  // guess
};
cIGZFramework* RZGetFramework();

struct cQuaternion {  // guess
    cQuaternion(float newX, float newY, float newZ, float newW) : x(newX), y(newY), z(newZ), w(newW) {}

    float x, y, z, w;
};

struct cListenerTransform {  // guess
    cListenerTransform(const cVector3& position, const cQuaternion& rotation)
        : mPosition(position), mRotation(rotation) {}

    cVector3 mPosition;
    cQuaternion mRotation;
};

// A position that starts at the origin.
struct cListenerPoint : public cVector3 {  // guess
// Not matching yet
    cListenerPoint() {
        x = 0;
        y = 0;
        z = 0;
    }
};

// Moves a position towards a target in a number of steps.
struct cListenerLerp {  // guess
// Not matching yet
    cListenerLerp() : mSteps(10), mMinStepSquared(0), mMinStep(0), mActive(false) {}

    uint32 mStep;              // guess
    int mSteps;                // guess
    float mMinStepSquared;     // guess
    float mMinStep;            // guess
    cListenerPoint mPosition;  // guess
    cListenerPoint mTarget;    // guess
    bool mActive;              // guess
};

extern const cVector3 gDefaultDirection;  // guess
extern const cVector3 gDefaultUp;         // guess
extern cVector3 gZeroVector;              // guess

class cTSAudioListener : public cITSAudioListener,
                         public cIGZSystemService,
                         public cIGZMessageTarget2,
                         public cCheatCommand {
public:
    cTSAudioListener();
    virtual ~cTSAudioListener();
    static cTSAudioListener* Create();  // guess
    static uint32 GetClassID();         // guess
    static cITSFenceWorld* GetSceneManager();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void GetLookPoint(cVector3& point);
    virtual bool GetListenerPosition(cVector3& position);
    virtual bool GetListenerPositionAndDirection(cVector3& position, cVector3& direction);
    virtual bool GetSecondaryListenerPosition(cVector3& position);
    virtual bool GetPrimaryAndSecondaryListenerPositions(cVector3& primary, cVector3& secondary);
    virtual bool GetCameraPosition(cVector3& position);
    virtual bool GetCameraPositionAndDirection(cVector3& position, cVector3& direction);
    virtual long LookAtRoomId();
    virtual long LookAtLevel();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual void Execute(cIArguments* arguments);
    virtual const char* Name();
    virtual const char* GetDescription();  // guess
    virtual uint32 GetServiceID();
    virtual void SetServiceID(uint32 id);
    virtual uint32 GetServicePriority();
    virtual bool IsServiceRunning();
    virtual void SetServiceRunning(bool running);
    virtual bool OnTick(uint32 time);
    virtual bool OnIdle(uint32 time);
    virtual uint32 GetServiceTickPriority();  // guess

    void ReadTuningValues();
    void UpdateWorld();
    void UpdateFromViewer();                          // guess
    void UpdateWithCamera(cITSViewerCamera* camera);  // guess
    void RequestSnap();  // guess

    long mRefCount;
    cRZAutoRefCount<cIGZUnknown> mSndViewManager;  // guess
    cRZCriticalSection mLock;                      // guess
    cTerrainMessageRegistration mRegistration;
    cVector3 mCameraPosition;                // guess
    cVector3 mCameraDirection;               // guess
    cVector3 mCameraUp;                      // guess
    cVector3 mLookPoint;                     // guess
    cListenerLerp mPrimary;                  // guess
    cListenerLerp mSecondary;                // guess
    bool mUnknownb8;                         // guess
    bool mSnap;                              // guess
    cRZStopwatch mStopwatch;                 // guess
    long mRoomId;                            // guess
    long mLevel;                             // guess
    uint32 mUnknowne0;                       // guess
    float mViewScale;                        // guess
    float mUnknowne8;                        // guess
    float mUnknownec;                        // guess
    bool mViewChanged;                       // guess
    cListenerTransform mLastTransform;       // guess
    cRZAutoRefCount<cIGZUnknown> mSettings;  // guess
    uint32 mServiceID;
    uint32 mServicePriority;
    bool mServiceRunning;
};

// Not matching yet
cTSAudioListener::cTSAudioListener()
    : mRefCount(0),
      mCameraDirection(gDefaultDirection),
      mCameraUp(gDefaultUp),
      mUnknownb8(false),
      mSnap(true),
      mStopwatch(4),
      mRoomId(-1),
      mLevel(0),
      mUnknownec(0),
      mViewChanged(true),
      mLastTransform(gZeroVector, cQuaternion(0.0f, 0.0f, 0.0f, 1.0f)),
      mServiceID(0x2ba80390),
      mServicePriority(0),
      mServiceRunning(false) {
    mRegistration.NeedsNotification(0xb6);
    mRegistration.NeedsNotification(0xb3);
    mRegistration.NeedsNotification(0xece20be8);
}

cTSAudioListener::~cTSAudioListener() {}

cTSAudioListener* cTSAudioListener::Create() {
    return new cTSAudioListener();
}

uint32 cTSAudioListener::GetClassID() {
    return 0x6b8d3d09;
}

cITSFenceWorld* cTSAudioListener::GetSceneManager() {
    if (!gFenceWorld) gFenceWorld = static_cast<cITSFenceWorldSource*>(cGraphicsRef().mPtr)->GetFenceWorld();
    return gFenceWorld;
}

uint32 cTSAudioListener::GetServiceID() {
    return mServiceID;
}

void cTSAudioListener::SetServiceID(uint32 id) {
    mServiceID = id;
}

// Not matching yet
uint32 cTSAudioListener::GetServicePriority() {
    return mServicePriority;
}

bool cTSAudioListener::IsServiceRunning() {
    return mServiceRunning;
}

void cTSAudioListener::SetServiceRunning(bool running) {
    mServiceRunning = running;
}

void cTSAudioListener::RequestSnap() {
    mSnap = true;
}

const char* cTSAudioListener::GetDescription() {
    return "Audio listener cheat command";
}

bool cTSAudioListener::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x452294aa:
        *out = static_cast<cIGZMessageTarget2*>(this);
        AddRef();
        return true;
    case 1:
    case 0x4b8d3d02:
        *out = static_cast<cITSAudioListener*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSAudioListener::AddRef() {
    return AtomicAdd(&mRefCount, 1);
}

uint32 cTSAudioListener::Release() {
    if ((uint32)mRefCount > 1) return AtomicAdd(&mRefCount, -1);
    delete this;
    return 0;
}

bool cTSAudioListener::Init() {
    ReadTuningValues();
    mStopwatch.Start();
    cSndViewManagerRef manager;
    if (manager.mPtr) {
        mSndViewManager = manager.mPtr;
        cRZAutoRefCount<cIGZSndView> view;
        mSndViewManager->QueryInterface(0x5b30e7b3, (void**)view.AsPPObj());
        view->SetScale(mViewScale);
        mRegistration.Attach(this, 0);
        RZGetFramework()->AddSystemService(this);
        RZGetFramework()->AddToTick(this);
        SetServiceRunning(true);
    }
    return true;
}

bool cTSAudioListener::Shutdown() {
    RZGetFramework()->RemoveFromTick(this);
    RZGetFramework()->RemoveSystemService(this);
    mRegistration.RemoveAll(this, 0);
    mSndViewManager = 0;
    return true;
}

void cTSAudioListener::GetLookPoint(cVector3& point) {
    cCriticalLock lock(mLock);
    point = mLookPoint;
}

bool cTSAudioListener::GetListenerPosition(cVector3& position) {
    cCriticalLock lock(mLock);
    cVector3 value = mPrimary.mPosition;
    position = value;
    return true;
}

bool cTSAudioListener::GetListenerPositionAndDirection(cVector3& position, cVector3& direction) {
    cCriticalLock lock(mLock);
    cVector3 value = mPrimary.mPosition;
    position = value;
    direction = mCameraDirection;
    return true;
}

bool cTSAudioListener::GetSecondaryListenerPosition(cVector3& position) {
    cCriticalLock lock(mLock);
    cVector3 value = mSecondary.mPosition;
    position = value;
    return true;
}

bool cTSAudioListener::GetPrimaryAndSecondaryListenerPositions(cVector3& primary, cVector3& secondary) {
    cCriticalLock lock(mLock);
    cVector3 value = mPrimary.mPosition;
    primary = value;
    value = mSecondary.mPosition;
    secondary = value;
    return true;
}

bool cTSAudioListener::GetCameraPosition(cVector3& position) {
    cCriticalLock lock(mLock);
    position = mCameraPosition;
    return true;
}

bool cTSAudioListener::GetCameraPositionAndDirection(cVector3& position, cVector3& direction) {
    cCriticalLock lock(mLock);
    position = mCameraPosition;
    direction = mCameraDirection;
    return true;
}

long cTSAudioListener::LookAtRoomId() {
    cCriticalLock lock(mLock);
    return mRoomId;
}

long cTSAudioListener::LookAtLevel() {
    cCriticalLock lock(mLock);
    return mLevel;
}

bool cTSAudioListener::DoMessage(cIGZMessage2* message) {
    switch (message->GetType()) {
    case 0xece20be8:
        mViewChanged = true;
        break;
    case 0xb3:
    case 0xb6:
        mViewChanged = true;
        RequestSnap();
        break;
    }
    return false;
}

void cTSAudioListener::Execute(cIArguments* arguments) {
    int count;
    float minimum;
    const char** values = arguments->GetSwitch("plerp", count, 2, 0x7fffffff);
    if (values && count == 2) {
        int steps = strtoul(values[0], 0, 0);
        minimum = (float)atof(values[1]);
        mSecondary.mSteps = steps;
        mSecondary.mMinStep = minimum;
        mSecondary.mMinStepSquared = minimum * minimum;
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioListener.cpp", 587)
            .Printf(gAudioLogCategory, 2, "Cheat command: Set lerp steps(%d) minchange(%.2f)\n", steps, minimum);
    } else {
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioListener.cpp", 579)
            .Printf(gAudioLogCategory, 2, "Cheat command failed: lerp <steps> <minstepsize>\n");
    }
    values = arguments->GetSwitch("slerp", count, 2, 0x7fffffff);
    if (values && count == 2) {
        int steps = strtoul(values[0], 0, 0);
        minimum = (float)atof(values[1]);
        mSecondary.mSteps = steps;
        mSecondary.mMinStep = minimum;
        mSecondary.mMinStepSquared = minimum * minimum;
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioListener.cpp", 605)
            .Printf(gAudioLogCategory, 2, "Cheat command: Set lerp steps(%d) minchange(%.2f)\n", steps, minimum);
    } else {
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioListener.cpp", 597)
            .Printf(gAudioLogCategory, 2, "Cheat command failed: lerp <steps> <minstepsize>\n");
    }
}

const char* cTSAudioListener::Name() {
    return "listener";
}

void cTSAudioListener::UpdateWorld() {
    if (GetApplication() && GetApplication()->GetViewerSource()) {
        cRZAutoRefCount<cITSViewer> viewer;
        viewer = GetApplication()->GetViewerSource()->GetViewer();
        if (viewer) {
            cRZAutoRefCount<cITSViewerCamera> camera;
            if (viewer->QueryInterface(0xeaf75329, (void**)camera.AsPPObj())) {
                UpdateWithCamera(camera);
                return;
            }
            UpdateFromViewer();
        }
    }
}
