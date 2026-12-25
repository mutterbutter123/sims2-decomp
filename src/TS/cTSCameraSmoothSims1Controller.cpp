#include <math.h>
#include <string>
#include <vector>
#include "IGZUnknown.h"

// Engine allocator (see src/TS/cTSFamily_b.cpp).
class cIGZAllocator {
public:
    virtual void Unknown00();
    virtual void* Allocate(uint32 size);
    virtual void Unknown02();
    virtual void Free(void* ptr);
};

cIGZAllocator* Allocator();

template <class T>
class cRZAllocator {
public:
    typedef T value_type;
    cRZAllocator() {}
    template <class U>
    cRZAllocator(const cRZAllocator<U>&) {}
    T* allocate(size_t count, int extra = 0) { return static_cast<T*>(Allocator()->Allocate(count * sizeof(T))); }
    void deallocate(T* ptr, size_t count);
    bool operator==(const cRZAllocator&) const { return true; }
    bool operator!=(const cRZAllocator&) const { return false; }
};

struct cVector3 {  // guess
    cVector3() {}
    explicit cVector3(float value) {
        for (int i = 0; i < 3; i++) v[i] = value;
    }
    cVector3(float x, float y, float z) {
        v[0] = x;
        v[1] = y;
        v[2] = z;
    }

    cVector3 operator+(const cVector3& o) const { return cVector3(v[0] + o.v[0], v[1] + o.v[1], v[2] + o.v[2]); }
    cVector3 operator-(const cVector3& o) const { return cVector3(v[0] - o.v[0], v[1] - o.v[1], v[2] - o.v[2]); }
    float Length() const { return (float)sqrt((double)(v[0] * v[0] + v[1] * v[1] + v[2] * v[2])); }

    float v[3];
};

inline cVector3 operator*(cVector3 a, float scale) {
    return cVector3(a.v[0] * scale, a.v[1] * scale, a.v[2] * scale);
}

struct cQuaternion {  // guess
    cQuaternion() : x(0.0f), y(0.0f), z(0.0f), w(1.0f) {}

    cQuaternion& operator*=(const cQuaternion& o);
    cQuaternion operator*(const cQuaternion& o) const {
        cQuaternion r(*this);
        return r *= o;
    }

    float x, y, z, w;
};

struct cMatrix3 {  // guess
    cMatrix3() {}

    float m[9];
};

cMatrix3 LookAlong(const cVector3& direction, const cVector3& up);  // guess
cQuaternion MatrixToQuaternion(const cMatrix3& matrix);             // guess
extern const cVector3 kUpVector;                                    // guess

typedef std::vector<float, cRZAllocator<float>> cRZFloatVector;  // guess

// A value that moves towards its target over a number of frames.
template <class T>
struct cSmoothedValue {  // guess
    uint32 mUnknown00;
    uint32 mDuration;  // guess
    uint32 mUnknown08;
    uint32 mUnknown0c;
    T mPrevious;
    T mCurrent;
    bool mbSet;

    cSmoothedValue() : mDuration(10), mUnknown08(0), mUnknown0c(0), mPrevious(0.0f), mCurrent(0.0f), mbSet(false) {}
    void Set(T value) {
        mCurrent = value;
        if (!mbSet) {
            mPrevious = value;
            mbSet = true;
        }
    }
    void CopyFrom(const cSmoothedValue& other) {
        SetPrevious(other.Get());
        Set(other.GetTarget());
    }
    void SetPrevious(T value) { mPrevious = value; }
    void Commit() { SetPrevious(GetTarget()); }
    T Get() const { return mPrevious; }
    T GetTarget() const { return mCurrent; }
    T Value(bool current) const {
        if (current) return mPrevious;
        return mCurrent;
    }
};

// Brings an angle into the range 0 to 2 pi.
inline float WrapAngle(float angle) {  // guess
    while (angle < 0.0f) angle += 6.2831855f;
    while (angle >= 6.2831855f) angle -= 6.2831855f;
    return angle;
}

struct cSmoothedAngle {  // guess
    uint32 mUnknown00;
    uint32 mDuration;  // guess
    uint32 mUnknown08;
    uint32 mUnknown0c;
    float mPrevious;
    float mCurrent;
    bool mbSet;

    cSmoothedAngle() : mDuration(10), mUnknown08(0), mUnknown0c(0), mPrevious(0.0f), mCurrent(0.0f), mbSet(false) {}
    __forceinline void Set(float value) {
        mCurrent = WrapAngle(value);
        if (!mbSet) {
            mPrevious = value;
            mbSet = true;
        }
    }
    void CopyFrom(const cSmoothedAngle& other) {
        mPrevious = other.mPrevious;
        Set(other.mCurrent);
    }
    void Commit() { mPrevious = mCurrent; }
    float Value(bool current) const { return current ? mPrevious : mCurrent; }
};

template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    cRefHolder& operator=(T* other);

    T* mPtr;
};

class cTSWantMessage {
public:
    cTSWantMessage();
    static void* operator new(size_t size);

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Message03();
    virtual void Message04();
    virtual void SetType(uint32 type);  // guess

    uint32 mData[10];
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual bool Post(cTSWantMessage* message);  // guess
};
cTSMessageServer* GetMessageServer();

class cCameraMessageHolder {  // guess
public:
    cCameraMessageHolder(cTSWantMessage* message) : mPtr(message) {
        if (mPtr) mPtr->AddRef();
    }
    ~cCameraMessageHolder() {
        if (mPtr) mPtr->Release();
    }
    cTSWantMessage* operator->() const { return mPtr; }
    operator cTSWantMessage*() const { return mPtr; }

    cTSWantMessage* mPtr;
};

namespace nGZSceneGraph {
class cIViewerRefNode;
class cICompositionTreeNode;
}

namespace nGZEvent {
struct cIEventHeader;
class cIInputDeviceMap;
struct cAttributeIDList {  // guess
    uint32 mUnknown[3];
};
struct cAttributeInfo {  // guess
    uint32 mUnknown[4];
};

class cIAbstractBehaviorType : public cIGZUnknown {
public:
    virtual void Behavior03(uint32, uint32, uint32, uint32) = 0;  // guess
    virtual bool HandleRequest(unsigned long, unsigned long, const cIEventHeader&) = 0;
    virtual void Behavior05(uint32, uint32, uint32) = 0;  // guess
    virtual void Behavior06(uint32, uint32, uint32) = 0;  // guess
    virtual void Behavior07() = 0;                        // guess
    virtual void Behavior08(uint32, uint32, uint32) = 0;  // guess
    virtual void Behavior09(uint32, uint32, uint32) = 0;  // guess
    virtual void Behavior10() = 0;                        // guess
    virtual void Behavior11() = 0;                        // guess
    virtual uint32 NumAttributes() = 0;
    virtual cAttributeIDList AttributeIDs() = 0;
    virtual cAttributeInfo AttributeInfo(unsigned long) = 0;
};

class cRefSingleThreaded {};
}

struct cTSCameraSpec;

class cITSCameraGenericController : public virtual nGZEvent::cIAbstractBehaviorType {
public:
    virtual void Camera00() = 0;  // guess
    virtual void Camera01() = 0;  // guess
    virtual void Camera02() = 0;  // guess
    virtual void Camera03() = 0;  // guess
    virtual void SetCameraSpec(const cTSCameraSpec& spec) = 0;
    virtual void Camera05() = 0;  // guess
    virtual void Camera06() = 0;  // guess
    virtual void Reset() = 0;
    virtual void OnUpdateTargetSet(nGZSceneGraph::cIViewerRefNode* viewer) = 0;
    virtual void Update(unsigned long time, nGZSceneGraph::cIViewerRefNode* viewer) = 0;
    virtual void Camera10() = 0;  // guess
    virtual void Camera11() = 0;  // guess
    virtual void Camera12() = 0;  // guess
    virtual void FillDeviceMap(nGZEvent::cIInputDeviceMap* map) = 0;
    virtual void Camera14() = 0;  // guess
    virtual void Camera15() = 0;  // guess
    virtual void Camera16() = 0;  // guess
    virtual void Camera17() = 0;  // guess
    virtual void Camera18() = 0;  // guess
};

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cGenericControllerV : public virtual cITSCameraGenericController, public virtual cIGZMessageTarget2 {};

namespace nGZEvent {
template <class T, class Ref>
class cAbstractBehaviorTypeT : public T {
public:
    cAbstractBehaviorTypeT();
    virtual ~cAbstractBehaviorTypeT();
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Behavior03(uint32, uint32, uint32, uint32);
    virtual void Behavior05(uint32, uint32, uint32);
    virtual void Behavior06(uint32, uint32, uint32);
    virtual void Behavior07();
    virtual void Behavior08(uint32, uint32, uint32);
    virtual void Behavior09(uint32, uint32, uint32);
    virtual void Behavior10();
    virtual void Behavior11();

    uint32 mRefCount;  // guess
};
}

class cTSCameraGenericController
    : public virtual nGZEvent::cAbstractBehaviorTypeT<cGenericControllerV, nGZEvent::cRefSingleThreaded> {
public:
    cTSCameraGenericController();
    virtual ~cTSCameraGenericController();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool HandleRequest(unsigned long, unsigned long, const nGZEvent::cIEventHeader&);
    virtual uint32 NumAttributes();
    virtual nGZEvent::cAttributeIDList AttributeIDs();
    virtual nGZEvent::cAttributeInfo AttributeInfo(unsigned long);
    virtual void Camera00();
    virtual void Camera01();
    virtual void Camera02();
    virtual void Camera03();
    virtual void SetCameraSpec(const cTSCameraSpec& spec);
    virtual void Camera05();
    virtual void Camera06();
    virtual void Reset();
    virtual void OnUpdateTargetSet(nGZSceneGraph::cIViewerRefNode* viewer);
    virtual void Update(unsigned long time, nGZSceneGraph::cIViewerRefNode* viewer);
    virtual void Camera10();
    virtual void Camera11();
    virtual void Camera12();
    virtual void FillDeviceMap(nGZEvent::cIInputDeviceMap* map);
    virtual void Camera14();
    virtual void Camera15();
    virtual void Camera16();
    virtual void Camera17();
    virtual void Camera18();
    virtual bool DoMessage(cIGZMessage2* message);

    virtual void Controller00();  // guess
    virtual void Controller01();  // guess
    virtual void Controller02();  // guess

    int mUnknown08[20];  // guess
};

struct tSavedCameraPosition {
    bool mbValid;     // guess
    uint32 mMode;     // guess
    bool mbFlag08;    // guess
    float mDistance;  // guess
    uint32 mZoom;     // guess
    bool mbFlag14;    // guess
    float mHeading;   // guess
    float mValue1C;
    float mValue20;
    float mValue24;
    float mValue28;
    cVector3 mSubject;  // guess
    uint32 mUnknown38[2];
};

class cITSCameraSmoothSims1Controller : public virtual cITSCameraGenericController {
public:
    virtual void SetTracking(bool tracking) = 0;
    virtual void SetAdjustableCameraPitch(bool adjustable) = 0;
    virtual void SetSubject(nGZSceneGraph::cICompositionTreeNode* node, const char* name, unsigned long id) = 0;
    virtual void SetSubjectOffset(const cVector3& offset) = 0;
    virtual void SetZoomLevels(const cRZFloatVector& distances, const cRZFloatVector& other) = 0;
    virtual void SetCurrentZoomLevel(unsigned long level) = 0;
    virtual void SetClipPlanes(const cRZFloatVector& nearClips, const cRZFloatVector& farClips) = 0;
    virtual void SetPitchAngles(const cRZFloatVector& low, const cRZFloatVector& high) = 0;
    virtual void SetViewSlope(float slope) = 0;
    virtual void SetWheelScaling(float scaling) = 0;
    virtual void SetOrientations(const cRZFloatVector& orientations) = 0;
    virtual void SetCurrentDiscreteOrientation(unsigned long orientation) = 0;
    virtual void SetZoomDuration(unsigned long duration) = 0;
    virtual void SetSpinDuration(unsigned long duration) = 0;
    virtual void SetEdgeConstraints(float left, float top, float right, float bottom) = 0;
    virtual void MatchThisControllerWith(const nGZSceneGraph::cIViewerRefNode* viewer) = 0;
    virtual bool Tracking() = 0;
    virtual bool AdjustableCameraPitch() = 0;
    virtual float Zoom() = 0;
    virtual bool ZoomRange(float& nearest, float& farthest) = 0;
    virtual unsigned long NumZoomLevels() = 0;
    virtual cVector3 DesiredSubject() = 0;
    virtual cVector3 CurrentSubject() = 0;
    virtual float DesiredHeading() = 0;
    virtual float CurrentHeading() = 0;
    virtual float CurrentDistance() = 0;
    virtual float CurrentNearClip() = 0;
    virtual float CurrentFarClip() = 0;
    virtual void SetActive(bool active, const nGZSceneGraph::cIViewerRefNode* viewer, unsigned long time) = 0;
    virtual const tSavedCameraPosition& GetSavedCamera() = 0;
    virtual void SetSavedCamera(const tSavedCameraPosition& saved) = 0;
};

struct cGZMessage {
    uint32 mType;
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message) = 0;
};

class cTSCameraSmoothSims1Controller : public cTSCameraGenericController,
                                       public virtual cITSCameraSmoothSims1Controller,
                                       public cIGZMessageTarget {
public:
    cTSCameraSmoothSims1Controller();
    virtual ~cTSCameraSmoothSims1Controller();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool HandleRequest(unsigned long, unsigned long, const nGZEvent::cIEventHeader&);
    virtual uint32 NumAttributes();
    virtual nGZEvent::cAttributeIDList AttributeIDs();
    virtual nGZEvent::cAttributeInfo AttributeInfo(unsigned long);
    virtual void Camera00();
    virtual void Camera01();
    virtual void SetCameraSpec(const cTSCameraSpec& spec);
    virtual void Camera05();
    virtual void Camera06();
    virtual void Reset();
    virtual void OnUpdateTargetSet(nGZSceneGraph::cIViewerRefNode* viewer);
    virtual void Update(unsigned long time, nGZSceneGraph::cIViewerRefNode* viewer);
    virtual void Camera10();
    virtual void Camera11();
    virtual void FillDeviceMap(nGZEvent::cIInputDeviceMap* map);
    virtual void Camera18();
    virtual bool DoMessage(cIGZMessage2* message);
    virtual bool DoMessage(cGZMessage& message);

    virtual void SetTracking(bool tracking);
    virtual void SetAdjustableCameraPitch(bool adjustable);
    virtual void SetSubject(nGZSceneGraph::cICompositionTreeNode* node, const char* name, unsigned long id);
    virtual void SetSubjectOffset(const cVector3& offset);
    virtual void SetZoomLevels(const cRZFloatVector& distances, const cRZFloatVector& other);
    virtual void SetCurrentZoomLevel(unsigned long level);
    virtual void SetClipPlanes(const cRZFloatVector& nearClips, const cRZFloatVector& farClips);
    virtual void SetPitchAngles(const cRZFloatVector& low, const cRZFloatVector& high);
    virtual void SetViewSlope(float slope);
    virtual void SetWheelScaling(float scaling);
    virtual void SetOrientations(const cRZFloatVector& orientations);
    virtual void SetCurrentDiscreteOrientation(unsigned long orientation);
    virtual void SetZoomDuration(unsigned long duration);
    virtual void SetSpinDuration(unsigned long duration);
    virtual void SetEdgeConstraints(float left, float top, float right, float bottom);
    virtual bool Tracking();
    virtual bool AdjustableCameraPitch();
    virtual float Zoom();
    virtual bool ZoomRange(float& nearest, float& farthest);
    virtual unsigned long NumZoomLevels();
    virtual cVector3 DesiredSubject();
    virtual cVector3 CurrentSubject();
    virtual float DesiredHeading();
    virtual float CurrentHeading();
    virtual float CurrentDistance();
    virtual float CurrentNearClip();
    virtual float CurrentFarClip();
    virtual void SetActive(bool active, const nGZSceneGraph::cIViewerRefNode* viewer, unsigned long time);
    virtual const tSavedCameraPosition& GetSavedCamera();
    virtual void SetSavedCamera(const tSavedCameraPosition& saved);

    virtual void SetSubjectPosition(const cVector3& position);  // guess
    virtual void UpdateSubjectMotion(unsigned long time, nGZSceneGraph::cIViewerRefNode* viewer);
    virtual void CommitSmoothing();  // guess
    virtual void SaveCameraPosition(int index);
    virtual void RestoreCameraPosition(int index);
    virtual void MatchThisControllerWith(const cITSCameraSmoothSims1Controller* other);
    virtual void MatchThisControllerWith(const nGZSceneGraph::cIViewerRefNode* viewer);
    virtual void ZoomInterpolationParamsFromDistanceAlongCurve(unsigned long* low, unsigned long* high,
                                                               float* t, float distance);
    virtual float ClampDistanceAlongCurve(float distance);  // guess
    virtual void ConstrainHeadingAlongCurve();
    virtual void ConstrainSubjectHeight();
    virtual void ViewerPositionAndOrientationFromDistanceAlongCurve(cVector3* position, cQuaternion* orientation,
                                                                    float distance, bool current);

    cRZFloatVector mEdgeConstraints;  // 0x5c
    uint32 mMode;                         // 0x68, the current zoom level
    float mDistance;                      // 0x6c, guess
    cRZFloatVector mZoomDistances;    // 0x70
    cRZFloatVector mNearClips;        // 0x7c
    cRZFloatVector mFarClips;         // 0x88
    cRZFloatVector mLowPitches;       // 0x94, guess
    cRZFloatVector mHighPitches;      // 0xa0, guess
    float mViewSlope;                     // 0xac
    float mWheelScaling;                  // 0xb0
    cSmoothedAngle mHeading;              // 0xb4
    cSmoothedValue<float> mZoomDistance;  // 0xd0
    cSmoothedValue<float> mNearClip;      // 0xec
    cSmoothedValue<float> mFarClip;       // 0x108
    cSmoothedValue<float> mSmoothed128;
    cSmoothedValue<float> mPitch;         // 0x140, guess
    cSmoothedValue<cVector3> mSubject;    // 0x15c
    cRefHolder<cIGZUnknown> mUnknown188;
    cRZFloatVector mZoomLevelValues;  // 0x18c, guess
    cRZFloatVector mOrientations;     // 0x198
    uint32 mZoom;                         // 0x1a4, the current discrete orientation
    cVector3 mVelocity;                   // 0x1a8, guess
    uint32 mMotionTime;                   // 0x1b4, guess
    uint32 mUnknown1b8;
    cRefHolder<cIGZUnknown> mSubjectNode;    // 0x1bc, guess
    cRefHolder<cIGZUnknown> mSubjectTarget;  // 0x1c0, guess
    std::string mSubjectName;                // 0x1c4, guess
    uint32 mUnknown1dc;
    cVector3 mSubjectOffset;     // 0x1e0
    cQuaternion mOrientation;    // 0x1ec, guess
    float mHeadingOffset;        // 0x1fc, guess
    bool mbFlag200;              // guess
    bool mbFlag201;              // guess
    bool mbTracking;             // 0x202
    bool mbUnknown203[2];
    bool mbAdjustablePitch;      // 0x205
    bool mbMessageFlag;          // 0x206, guess
    uint32 mUnknown208;
    cSmoothedValue<float> mSmoothed210;
    cSmoothedValue<float> mSmoothed22c;
    cSmoothedValue<cVector3> mSmoothed248;
    uint32 mUnknown270[4];
    tSavedCameraPosition mSaved[7];      // 0x280
    cRefHolder<cIGZUnknown> mUnknown440;
    uint32 mUnknown444;
};

// Not matching yet
cTSCameraSmoothSims1Controller::cTSCameraSmoothSims1Controller()
    : mbAdjustablePitch(true) {
}

cTSCameraSmoothSims1Controller::~cTSCameraSmoothSims1Controller() {
}

bool cTSCameraSmoothSims1Controller::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x4ddffa06:
            *out = this;
            AddRef();
            return true;
        case 0x452294aa:
            *out = static_cast<cIGZMessageTarget2*>(this);
            AddRef();
            return true;
        case 0xeaf75329:
            *out = static_cast<cITSCameraSmoothSims1Controller*>(this);
            AddRef();
            return true;
        case 0xe98b2f57:
            *out = static_cast<cIGZMessageTarget*>(this);
            AddRef();
            return true;
        default:
            return cTSCameraGenericController::QueryInterface(id, out);
    }
}

uint32 cTSCameraSmoothSims1Controller::AddRef() {
    return cTSCameraGenericController::AddRef();
}

uint32 cTSCameraSmoothSims1Controller::Release() {
    return cTSCameraGenericController::Release();
}

void cTSCameraSmoothSims1Controller::SetTracking(bool tracking) {
    mbTracking = tracking;
    if (!tracking && mSubjectTarget.mPtr) {
        cIGZUnknown* old = mSubjectTarget.mPtr;
        mSubjectTarget.mPtr = 0;
        old->Release();
    }
}

void cTSCameraSmoothSims1Controller::SetAdjustableCameraPitch(bool adjustable) {
    mbAdjustablePitch = adjustable;
}

void cTSCameraSmoothSims1Controller::SetSubjectOffset(const cVector3& offset) {
    mSubjectOffset = offset;
}

// Not matching yet
void cTSCameraSmoothSims1Controller::SetCurrentZoomLevel(unsigned long level) {
    mMode = level;
    uint32 last = mZoomDistances.size() - 1;
    if ((long)level < 0) mMode = 0;
    if (mMode > last) mMode = last;
    mbFlag200 = false;
}

void cTSCameraSmoothSims1Controller::SetViewSlope(float slope) {
    mViewSlope = slope;
}

void cTSCameraSmoothSims1Controller::SetWheelScaling(float scaling) {
    mWheelScaling = scaling;
}

// Not matching yet
void cTSCameraSmoothSims1Controller::SetCurrentDiscreteOrientation(unsigned long orientation) {
    mZoom = orientation;
    long count = (long)mOrientations.size();
    if (count > 0) {
        while ((long)mZoom < 0) mZoom += count;
        while (mZoom >= (unsigned long)count) mZoom -= count;
    }
    mbFlag201 = false;
}

void cTSCameraSmoothSims1Controller::SetZoomDuration(unsigned long duration) {
    mMotionTime = duration;
    mZoomDistance.mDuration = duration;
    mNearClip.mDuration = duration;
    mFarClip.mDuration = duration;
}

void cTSCameraSmoothSims1Controller::SetSpinDuration(unsigned long duration) {
    mHeading.mDuration = duration;
}

bool cTSCameraSmoothSims1Controller::Tracking() {
    return mbTracking;
}

bool cTSCameraSmoothSims1Controller::AdjustableCameraPitch() {
    return mbAdjustablePitch;
}

unsigned long cTSCameraSmoothSims1Controller::NumZoomLevels() {
    return mZoomDistances.size();
}

cVector3 cTSCameraSmoothSims1Controller::DesiredSubject() {
    return mSubject.mCurrent;
}

cVector3 cTSCameraSmoothSims1Controller::CurrentSubject() {
    return mSubject.mPrevious;
}

float cTSCameraSmoothSims1Controller::DesiredHeading() {
    return mHeading.mCurrent;
}

float cTSCameraSmoothSims1Controller::CurrentHeading() {
    return mHeading.mPrevious;
}

float cTSCameraSmoothSims1Controller::CurrentDistance() {
    return mZoomDistance.mPrevious;
}

float cTSCameraSmoothSims1Controller::CurrentNearClip() {
    return mNearClip.mPrevious;
}

float cTSCameraSmoothSims1Controller::CurrentFarClip() {
    return mFarClip.mPrevious;
}

bool cTSCameraSmoothSims1Controller::ZoomRange(float& nearest, float& farthest) {
    if (mZoomDistances.empty()) return false;
    nearest = mZoomDistances.back();
    farthest = mZoomDistances.front();
    return true;
}

void cTSCameraSmoothSims1Controller::SetSubjectPosition(const cVector3& position) {
    mSubject.Set(position);
}

// Not matching yet
void cTSCameraSmoothSims1Controller::UpdateSubjectMotion(unsigned long time, nGZSceneGraph::cIViewerRefNode* viewer) {
    cVector3 position;
    if (mVelocity.Length() > 0.001f) {
        float time = (float)mMotionTime;
        position = mSubject.Get() + mVelocity * time;
        SetSubjectPosition(position);
    } else {
        position = mSubject.GetTarget();
        SetSubjectPosition(position);
    }
}

// Not matching yet
void cTSCameraSmoothSims1Controller::CommitSmoothing() {
    mHeading.Commit();
    mZoomDistance.Commit();
    mNearClip.Commit();
    mFarClip.Commit();
    mSmoothed128.Commit();
    mPitch.Commit();
    mSubject.Commit();
}

void cTSCameraSmoothSims1Controller::SaveCameraPosition(int index) {
    if (index < 0 || index > 6) return;
    tSavedCameraPosition& saved = mSaved[index];
    saved.mbValid = true;
    saved.mMode = mMode;
    saved.mbFlag08 = mbFlag200;
    saved.mDistance = mZoomDistance.mPrevious;
    saved.mZoom = mZoom;
    saved.mbFlag14 = mbFlag201;
    saved.mHeading = mHeading.mPrevious;
    saved.mValue1C = mNearClip.mPrevious;
    saved.mValue20 = mFarClip.mPrevious;
    saved.mValue24 = mSmoothed128.mPrevious;
    saved.mValue28 = mPitch.mPrevious;
    saved.mSubject = mSubject.Get();
    cCameraMessageHolder message(new cTSWantMessage);
    message->SetType(0xed5059d3);
    GetMessageServer()->Post(message);
}

void cTSCameraSmoothSims1Controller::RestoreCameraPosition(int index) {
    if (index < 0 || index > 6) return;
    tSavedCameraPosition& saved = mSaved[index];
    if (!saved.mbValid) return;
    SetCurrentZoomLevel(saved.mMode);
    mbFlag200 = saved.mbFlag08;
    float distance = ClampDistanceAlongCurve(saved.mDistance);
    mDistance = distance;
    SetCurrentDiscreteOrientation(saved.mZoom);
    mbFlag201 = saved.mbFlag14;
    mHeading.Set(saved.mHeading);
    mNearClip.Set(saved.mValue1C);
    mFarClip.Set(saved.mValue20);
    mSmoothed128.Set(saved.mValue24);
    mPitch.Set(saved.mValue28);
    mZoomDistance.Set(distance);
    SetSubjectPosition(saved.mSubject);
    SetTracking(false);
}

// Not matching yet
void cTSCameraSmoothSims1Controller::MatchThisControllerWith(const cITSCameraSmoothSims1Controller* controller) {
    cRefHolder<cTSCameraSmoothSims1Controller> other;
    const_cast<cITSCameraSmoothSims1Controller*>(controller)->QueryInterface(0x4ddffa06, reinterpret_cast<void**>(&other.mPtr));
    if (other.mPtr) {
        mOrientation = other.mPtr->mOrientation;
        mHeadingOffset = other.mPtr->mHeadingOffset;
        mHeading.CopyFrom(other.mPtr->mHeading);
        mZoomDistance.CopyFrom(other.mPtr->mZoomDistance);
        mNearClip.CopyFrom(other.mPtr->mNearClip);
        mFarClip.CopyFrom(other.mPtr->mFarClip);
        mSmoothed128.CopyFrom(other.mPtr->mSmoothed128);
        mPitch.CopyFrom(other.mPtr->mPitch);
        mSubject.CopyFrom(other.mPtr->mSubject);
    }
}

// Not matching yet
void cTSCameraSmoothSims1Controller::ZoomInterpolationParamsFromDistanceAlongCurve(
    unsigned long* low, unsigned long* high, float* t, float distance) {
    unsigned long lowIndex;
    unsigned long highIndex;
    float fraction;
    unsigned long count = mZoomDistances.size();
    if (count < 2) {
        lowIndex = 0;
        highIndex = 0;
        fraction = 0.0f;
    } else {
        unsigned long i;
        for (i = 0; i < count; i++) {
            if (distance >= mZoomDistances[i]) break;
        }
        lowIndex = i ? i - 1 : i;
        highIndex = count - 1;
        if (lowIndex + 1 < count) highIndex = lowIndex + 1;
        fraction = (mZoomDistances[lowIndex] - distance)
                 / (mZoomDistances[lowIndex] - mZoomDistances[highIndex]);
        fraction = 0.0f > fraction ? 0.0f : fraction;
        fraction = 1.0f < fraction ? 1.0f : fraction;
    }
    *low = lowIndex;
    *high = highIndex;
    *t = fraction;
}

float cTSCameraSmoothSims1Controller::ClampDistanceAlongCurve(float distance) {
    float farthest = mZoomDistances[mZoomDistances.size() - 1];
    float nearest = mZoomDistances[0];
    float clamped = farthest > distance ? farthest : distance;
    return nearest < clamped ? nearest : clamped;
}

bool cTSCameraSmoothSims1Controller::DoMessage(cGZMessage& message) {
    switch (message.mType) {
        case 0x62ba7b42:
            mbMessageFlag = true;
            break;
        case 0x62ba7b43:
            mbMessageFlag = false;
            break;
    }
    return true;
}

// Not matching yet
void cTSCameraSmoothSims1Controller::ViewerPositionAndOrientationFromDistanceAlongCurve(
    cVector3* position, cQuaternion* orientation, float distance, bool current) {
    float slope = mViewSlope;
    if (mbAdjustablePitch && !mLowPitches.empty()) {
        unsigned long low;
        unsigned long high;
        float t;
        ZoomInterpolationParamsFromDistanceAlongCurve(&low, &high, &t, distance);
        float lowPitch = mLowPitches[low] + (mLowPitches[high] - mLowPitches[low]) * t;
        float highPitch = mHighPitches[low] + (mHighPitches[high] - mHighPitches[low]) * t;
        slope = (float)tan((double)(lowPitch + (highPitch - lowPitch) * mPitch.Value(current)));
    }
    distance /= (float)sqrt((double)(slope * slope + 1.0f));
    cVector3 subject = mSubject.Value(current) + mSubjectOffset;
    float heading = mHeading.Value(current);
    position->v[0] = (float)cos((double)(heading + mHeadingOffset)) * distance + subject.v[0];
    position->v[1] = (float)sin((double)(heading + mHeadingOffset)) * distance + subject.v[1];
    position->v[2] = distance * slope + subject.v[2];
    cVector3 direction;
    direction = subject - *position;
    *orientation = mOrientation * MatrixToQuaternion(LookAlong(direction, kUpVector));
}

float cTSCameraSmoothSims1Controller::Zoom() {
    if (mZoomDistances.empty()) return 1.0f;
    float farthest = mZoomDistances.front();
    float nearest = mZoomDistances.back();
    float range = fabsf(farthest - nearest);
    if (range == 0.0f) return 1.0f;
    float distance = mZoomDistance.mPrevious;
    if (distance > farthest) return 0.0f;
    if (nearest > distance) return 1.0f;
    return 1.0f - (distance - nearest) / range;
}

const tSavedCameraPosition& cTSCameraSmoothSims1Controller::GetSavedCamera() {
    SaveCameraPosition(0);
    return mSaved[0];
}

void cTSCameraSmoothSims1Controller::SetSavedCamera(const tSavedCameraPosition& saved) {
    mSaved[0] = saved;
    RestoreCameraPosition(0);
}
