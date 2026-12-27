// cTSCameraControllerManager: owns the camera controllers and switches between them.
#include "IGZUnknown.h"
#include <vector>

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

namespace nGZEvent {
class cIAbstractBehaviorType : public cIGZUnknown {};
class cRefSingleThreaded {};

template <class T, class Ref>
class cAbstractBehaviorTypeT : public T {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mUnknown04;  // guess
    uint32 mRefCount;   // guess
};
}

class cITSCameraControllerManager;

// guess: controller and event interfaces
class cCameraEvent {
public:
    virtual void Event00(); virtual void Event01(); virtual void Event02();
    virtual void Event03(); virtual void Event04();
    virtual uint32 GetID();
};

class cCameraEventQueue {
public:
    virtual void Queue00(); virtual void Queue01(); virtual void Queue02();
    virtual void Queue03(); virtual void Queue04(); virtual void Queue05();
    virtual void Post(uint32 id, int priority);
    virtual void Dispatch();
    virtual void Queue08(); virtual void Queue09();
};

class cCameraObserver {
public:
    virtual void Observer00(); virtual void Observer01(); virtual void Observer02();
    virtual void Observer03(); virtual void Observer04();
    virtual void BeforeDispatch();
    virtual void AfterDispatch(cITSCameraControllerManager* manager);
};

class cCameraTarget : public cIGZUnknown {};
class cCameraBehavior : public cIGZUnknown {};
class cCameraController : public cIGZUnknown, public virtual cCameraBehavior {
public:
    virtual void Controller03(); virtual void Controller04(); virtual void Controller05();
    virtual void Controller06(); virtual void Controller07();
    virtual void SetTarget(cCameraTarget* target);
};
class cCameraInput : public cIGZUnknown {
public:
    virtual bool Handle(cCameraEvent* event, cCameraBehavior* behavior);
};

class cITSCameraControllerManager : public nGZEvent::cIAbstractBehaviorType {
public:
    virtual void Manager03();  // guess
    virtual void Manager04();  // guess
    virtual void Manager05();  // guess
    virtual void Manager06();  // guess
    virtual void Manager07();  // guess
    virtual void Manager08();  // guess
    virtual void Manager09();  // guess
    virtual void Manager10();  // guess
    virtual void Manager11();  // guess
    virtual void Manager12();  // guess
    virtual void Manager13();  // guess
    virtual void Manager14();  // guess
    virtual void Manager15();  // guess
    virtual void Manager16();  // guess
    virtual void OnEvent(cCameraEvent* event);  // guess
    virtual void Manager18();  // guess
    virtual void Manager19();  // guess
    virtual bool SelectByID(uint32 id);  // guess
    virtual void Select(int index);  // guess
    virtual void Manager22();  // guess
    virtual void Manager23();  // guess
    virtual void SetTarget(cCameraTarget* target);  // guess
    virtual void Manager25();  // guess
    virtual void Manager26();  // guess
    virtual void Manager27();  // guess
    virtual bool HandleInput(cCameraEvent* event);  // guess
    virtual void Manager29();  // guess
    virtual void Manager30();  // guess
    virtual void Manager31();  // guess
    virtual void Manager32();  // guess
    virtual void Manager33();  // guess
    virtual void Manager34();  // guess
    virtual int FindController(uint32 id);  // guess
    virtual void Manager36();  // guess
    virtual void Manager37();  // guess
    virtual void Manager38();  // guess
    virtual bool IsSuspended();  // guess
    virtual void Manager40();  // guess
};

class cTSCameraControllerManager
    : public nGZEvent::cAbstractBehaviorTypeT<cITSCameraControllerManager, nGZEvent::cRefSingleThreaded> {
public:
    cTSCameraControllerManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSCameraControllerManager();
    virtual void OnEvent(cCameraEvent* event);  // guess
    virtual bool SelectByID(uint32 id);  // guess
    virtual void SetTarget(cCameraTarget* target);  // guess
    virtual bool HandleInput(cCameraEvent* event);  // guess

    uint32 mUnknown0C;
    std::vector<cCameraController*> mControllers;  // guess
    int mActiveIndex;  // guess
    cCameraInput* mInput;  // guess
    cCameraTarget* mTarget;  // guess
    cCameraEventQueue* mEvents;  // guess
    cCameraObserver* mObserver;  // guess
};

// guess
cTSCameraControllerManager::cTSCameraControllerManager() {}

bool cTSCameraControllerManager::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x8afa11d4)
        return cAbstractBehaviorTypeT::QueryInterface(id, out);
    *out = static_cast<cITSCameraControllerManager*>(this);
    AddRef();
    return true;
}

uint32 cTSCameraControllerManager::Release() {
    mRefCount -= 1;
    if (mRefCount == 0) {
        delete this;
        return 0;
    }
    return mRefCount;
}

void cTSCameraControllerManager::OnEvent(cCameraEvent* event) {
    cCameraEventQueue* queue = mEvents;
    queue->Post(event->GetID(), 3);
    mObserver->BeforeDispatch();
    mEvents->Dispatch();
    mObserver->AfterDispatch(this);
    if (!mControllers.empty()) Select(0);
}

bool cTSCameraControllerManager::SelectByID(uint32 id) {
    int index = FindController(id);
    if (index < 0) return false;
    Select(index);
    return true;
}

void cTSCameraControllerManager::SetTarget(cCameraTarget* target) {
    cCameraTarget* old = mTarget;
    if (target != old) {
        if (target) target->AddRef();
        mTarget = target;
        if (old) old->Release();
    }
    for (size_t i = 0; i < mControllers.size(); ++i)
        mControllers[i]->SetTarget(target);
}

bool cTSCameraControllerManager::HandleInput(cCameraEvent* event) {
    if (!mControllers.empty() && mActiveIndex >= 0 && !IsSuspended())
        return mInput->Handle(event, mControllers[mActiveIndex]);
    return false;
}
