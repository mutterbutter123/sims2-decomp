#include <map>

#include "cTSCameraAttributes.h"
#include "cAttributeIDList.h"
#include "IGZUnknown.h"
#include "cGZMessage.h"
#include "cIGZMessage2.h"
#include "cVector3.h"

struct cQuaternion {  // guess
    cQuaternion() {}
    cQuaternion(float x, float y, float z, float w) {
        v[0] = x;
        v[1] = y;
        v[2] = z;
        v[3] = w;
    }
    cQuaternion operator-() const { return cQuaternion(-v[0], -v[1], -v[2], -v[3]); }

    float v[4];
};

struct tSavedCameraBookmark {  // guess
    bool mbValid;
    char mPadding03[3];
    cVector3 mPosition;
    cQuaternion mOrientation;
    float mUnknown20;
    char mPadding24[8];
};

float Dot(const cQuaternion& a, const cQuaternion& b);  // guess

template <class T>
struct cSmoothedValue {  // guess
    T mPrevious;
    T mCurrent;
    bool mbSet;

    void Set(T value) {
        mCurrent = value;
        if (!mbSet) {
            mPrevious = value;
            mbSet = true;
        }
    }
    T Get() const { return mPrevious; }
    void Commit() { mPrevious = mCurrent; }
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

namespace nGZSceneGraph {
class cIViewerRefNode;
}

namespace nGZEvent {
class cIInputDeviceMap;
struct cIEventHeader {  // guess
    virtual void Header00();  // guess
    virtual void Header01();  // guess
    virtual void Header02();  // guess
    virtual void Header03();  // guess
    virtual void Header04();  // guess
    virtual void Header05();  // guess
    virtual void GetMouseEvent(nGZGraphic4::cMouseEvent* event) const;  // guess
};
struct cInputEventHeader : cIEventHeader {  // guess
    uint32 mAction;  // guess
};
struct cQuaternionEventHeader : cIEventHeader {  // guess
    cQuaternion mOrientation;
};
struct cPositionEventHeader : cIEventHeader {  // guess
    cVector3 mPosition;
};

class cIAbstractBehaviorType : public cIGZUnknown {
public:
    virtual void HandleNotification(unsigned long, unsigned long, const cIEventHeader&, cIAbstractBehaviorType*) = 0;
    virtual bool HandleRequest(unsigned long, unsigned long, const cIEventHeader&) = 0;
    virtual void Behavior05(uint32, uint32, uint32) = 0;  // guess
    virtual bool Behavior06(uint32, uint32, uint32) = 0;  // guess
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

struct cGZMessage;
class cIGZMessage2;

class cGenericControllerV : public virtual cITSCameraGenericController, public virtual cIGZMessageTarget2 {};

namespace nGZEvent {
template <class T, class Ref>
class cAbstractBehaviorTypeT : public T {
public:
    cAbstractBehaviorTypeT();
    virtual ~cAbstractBehaviorTypeT();
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void HandleNotification(unsigned long, unsigned long, const cIEventHeader&, cIAbstractBehaviorType*);
    virtual void Behavior05(uint32, uint32, uint32);
    virtual bool Behavior06(uint32, uint32, uint32);
    virtual void Behavior07();
    virtual void Behavior08(uint32, uint32, uint32);
    virtual void Behavior09(uint32, uint32, uint32);
    virtual void Behavior10();
    virtual void Behavior11();
    virtual uint32 NumAttributes();

    uint32 mRefCount;  // guess
};

template <class T, class Ref>
uint32 cAbstractBehaviorTypeT<T, Ref>::NumAttributes() {
    return cEventBehaviorTraits::Attributes().size();
}

template uint32 cAbstractBehaviorTypeT<cGenericControllerV, cRefSingleThreaded>::NumAttributes();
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

class cITSCameraSmoothFirstPersonController : public nGZEvent::cIAbstractBehaviorType {
public:
    virtual void First15() = 0;  // guess
    virtual void SaveBookmark(uint32 index) = 0;  // guess
    virtual void First17() = 0;  // guess
    virtual void First18() = 0;  // guess
    virtual void First19() = 0;  // guess
    virtual void First20() = 0;  // guess
    virtual void First21() = 0;  // guess
    virtual void First22() = 0;  // guess
    virtual void SetMouseCapture(bool capture, bool blocked) = 0;  // guess
    virtual void First24() = 0;  // guess
    virtual void First25() = 0;  // guess
    virtual cQuaternion GetLookOrientation() = 0;  // guess
    virtual void SetHeading(float heading) = 0;   // guess
    virtual void SetPitch(float pitch) = 0;       // guess
    virtual void UpdateMouseOrientation() = 0;    // guess
    virtual void SetPlaced(bool placed) = 0;      // guess
    virtual void SetVelocitySensitivity(float value) = 0;  // guess
};

class cTSCameraSmoothFirstPersonController
    : public nGZEvent::cAbstractBehaviorTypeT<cITSCameraSmoothFirstPersonController, nGZEvent::cRefSingleThreaded>,
      public cTSCameraGenericController,
      public cIGZMessageTarget {
public:
    virtual ~cTSCameraSmoothFirstPersonController();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void HandleNotification(unsigned long type, unsigned long data, const nGZEvent::cIEventHeader& header,
                                    nGZEvent::cIAbstractBehaviorType* source);
    virtual bool HandleRequest(unsigned long type, unsigned long data, const nGZEvent::cIEventHeader& header);
    virtual uint32 NumAttributes();
    virtual nGZEvent::cAttributeIDList AttributeIDs();
    virtual nGZEvent::cAttributeInfo AttributeInfo(unsigned long);
    virtual void SetCameraSpec(const cTSCameraSpec& spec);
    virtual void Reset();
    virtual void Update(unsigned long time, nGZSceneGraph::cIViewerRefNode* viewer);
    virtual void FillDeviceMap(nGZEvent::cIInputDeviceMap* map);
    virtual bool DoMessage(cGZMessage& message);
    virtual void SaveBookmark(uint32 index);
    virtual void SetMouseCapture(bool capture, bool blocked);
    virtual cQuaternion GetLookOrientation();
    virtual void SetPitch(float pitch);
    virtual void SetPlaced(bool placed);
    virtual void SetVelocitySensitivity(float value);

    typedef std::map<unsigned long, nGZEvent::cAttributeInfo> tAttributeMap;  // guess
    static tAttributeMap& Attributes(unsigned long id = 0,
                                     const nGZEvent::cAttributeInfo& info = nGZEvent::cAttributeInfo());  // guess

    tSavedCameraBookmark mBookmarks[7];  // 0x64, guess
    uint32 mUnknown198[5];               // guess
    cSmoothedValue<cVector3> mPosition;        // 0x1ac, guess
    uint32 mUnknown1c8[4];                     // guess
    cSmoothedValue<cQuaternion> mOrientation;  // 0x1d8, guess
    uint32 mUnknown1fc[18];                    // guess
    cQuaternion mLookOrientation;              // 0x244, guess
    uint32 mUnknown254[5];                     // guess
    bool mbPositionChanged;                    // 0x268, guess
    bool mbOrientationChanged;                 // 0x269, guess
    uint32 mUnknown26c[3];                     // guess
    int mUnknown278;                           // 0x278, guess
    uint32 mUnknown27c[2];                     // guess
    float mHeadingSensitivity;                 // 0x284, guess
    float mPitchSensitivity;                   // 0x288, guess
    int mLastMouseX;                           // 0x28c, guess
    int mLastMouseY;                           // 0x290, guess
    bool mbUnknown294[2];                      // guess
    bool mbMouseLookAt;                        // 0x296, guess
    bool mbUnknown297;                         // guess
    bool mbUnknown298;                         // guess
    char mUnknown299[3];                       // guess
    long mMotion[3];                           // 0x29c, guess
    float mHeading;                            // 0x2a8, guess
    float mUnknown2ac;                         // guess
    float mPitch;                              // 0x2b0, guess
    float mMaxPitch;                           // 0x2b4, guess
    float mMinPitch;                           // 0x2b8, guess
    float mVelocitySensitivity;                // 0x2bc, guess
    uint32 mUnknown2c0;                        // guess
    bool mbUnknown2c4;                         // guess
    bool mbInModalDialog;                      // 0x2c5, guess
    bool mbMouseButton;                        // 0x2c6, guess
};

// Not matching yet
cTSCameraSmoothFirstPersonController::~cTSCameraSmoothFirstPersonController() {}

nGZEvent::cAttributeInfo gDefaultSmoothFPAttributeInfo;  // guess

extern const nGZEvent::cAttributeInfo kSmoothFPMouseEvent;  // guess
extern const nGZEvent::cAttributeInfo kSmoothFPKeyEvent;  // guess
extern const nGZEvent::cAttributeInfo kSmoothFPCanvasEvent;  // guess
extern const nGZEvent::cAttributeInfo kSmoothFPAxis1;  // guess
extern const nGZEvent::cAttributeInfo kSmoothFPAxis2;  // guess
extern const nGZEvent::cAttributeInfo kSmoothFPAxis7;  // guess
extern const nGZEvent::cAttributeInfo kSmoothFPStartTransMovement;  // guess
extern const nGZEvent::cAttributeInfo kSmoothFPContinueTransMovement;  // guess
extern const nGZEvent::cAttributeInfo kSmoothFPStartRotMovement;  // guess
extern const nGZEvent::cAttributeInfo kSmoothFPContinueRotMovement;  // guess
extern const nGZEvent::cAttributeInfo kSmoothFPEndRotMovement;  // guess
extern const nGZEvent::cAttributeInfo kSmoothFPSavePosition;  // guess
extern const nGZEvent::cAttributeInfo kSmoothFPRestorePosition;  // guess
extern const nGZEvent::cAttributeInfo kSmoothFPRestorePositionWithoutInterpolation;  // guess
extern const nGZEvent::cAttributeInfo kSmoothFPViewerUpdated;  // guess

struct cSmoothFPAttributes : public nGZSceneGraph::cEventAttributes {  // guess
    nGZSceneGraph::cObservedAttributeEntry<cTSCameraSmoothFirstPersonController, 0x1b637482, kSmoothFPMouseEvent> mMouseEvent;  // guess
    nGZSceneGraph::cObservedAttributeEntry<cTSCameraSmoothFirstPersonController, 0x5b63748b, kSmoothFPKeyEvent> mKeyEvent;  // guess
    nGZSceneGraph::cObservedAttributeEntry<cTSCameraSmoothFirstPersonController, 0x1b637474, kSmoothFPCanvasEvent> mCanvasEvent;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraSmoothFirstPersonController, 0xbb6c7808, kSmoothFPAxis1> mAxis1;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraSmoothFirstPersonController, 0x3b6c780f, kSmoothFPAxis2> mAxis2;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraSmoothFirstPersonController, 0xdb6600d0, kSmoothFPAxis7> mAxis7;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraSmoothFirstPersonController, 0x5c17e3eb, kSmoothFPStartTransMovement> mStartTransMovement;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraSmoothFirstPersonController, 0x1c17e40e, kSmoothFPContinueTransMovement> mContinueTransMovement;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraSmoothFirstPersonController, 0x9c17e418, kSmoothFPStartRotMovement> mStartRotMovement;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraSmoothFirstPersonController, 0xbc17e41c, kSmoothFPContinueRotMovement> mContinueRotMovement;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraSmoothFirstPersonController, 0xcbc63aab, kSmoothFPEndRotMovement> mEndRotMovement;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraSmoothFirstPersonController, 0xebbd1a55, kSmoothFPSavePosition> mSavePosition;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraSmoothFirstPersonController, 0x4bbd1a98, kSmoothFPRestorePosition> mRestorePosition;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraSmoothFirstPersonController, 0xedd2f89e, kSmoothFPRestorePositionWithoutInterpolation> mRestorePositionWithoutInterpolation;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraSmoothFirstPersonController, 0xeb0ec49a, kSmoothFPViewerUpdated> mViewerUpdated;  // guess
};

// Creates the entries once; their constructors fill the attribute map.
void RegisterSmoothFPAttributes() {  // guess
    static bool sbRegistered = false;
    if (!sbRegistered) {
        sbRegistered = true;
        static cSmoothFPAttributes* sEntries = new cSmoothFPAttributes();
    }
}


cTSCameraSmoothFirstPersonController::tAttributeMap& cTSCameraSmoothFirstPersonController::Attributes(
    unsigned long id, const nGZEvent::cAttributeInfo& info) {
    RegisterSmoothFPAttributes();
    static tAttributeMap sAttributes(nGZEvent::cEventBehaviorTraits::Attributes());
    if (id) sAttributes[id] = nGZEvent::cAttributeInfo(info);
    return sAttributes;
}

uint32 cTSCameraSmoothFirstPersonController::NumAttributes() {
    return Attributes().size();
}

nGZEvent::cAttributeIDList cTSCameraSmoothFirstPersonController::AttributeIDs() {
    cRZAutoRefCount<nGZEvent::tAttributeIDs> ids(new nGZEvent::tAttributeIDs);
    for (tAttributeMap::iterator it = Attributes().begin(); it != Attributes().end(); ++it) {
        ids->push_back(it->first);
    }
    return nGZEvent::cAttributeIDList(new nGZEvent::cAttributeIDIterator(ids, ids->begin()),
                                      new nGZEvent::cAttributeIDIterator(ids, ids->end()));
}

nGZEvent::cAttributeInfo cTSCameraSmoothFirstPersonController::AttributeInfo(unsigned long id) {
    tAttributeMap::iterator it = Attributes().find(id);
    return it != Attributes().end() ? it->second : gDefaultSmoothFPAttributeInfo;
}

bool cTSCameraSmoothFirstPersonController::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 0xca124fa:
            *out = this;
            AddRef();
            return true;
        default:
            return cTSCameraGenericController::QueryInterface(id, out);
    }
}

uint32 cTSCameraSmoothFirstPersonController::AddRef() {
    return cTSCameraGenericController::AddRef();
}

uint32 cTSCameraSmoothFirstPersonController::Release() {
    return cTSCameraGenericController::Release();
}

void cTSCameraSmoothFirstPersonController::HandleNotification(unsigned long type, unsigned long data,
                                                              const nGZEvent::cIEventHeader& header,
                                                              nGZEvent::cIAbstractBehaviorType* source) {
    cAbstractBehaviorTypeT::HandleNotification(type, data, header, source);
    switch (type) {
        case 0x1b637482: {
            nGZGraphic4::cMouseEvent event;
            header.GetMouseEvent(&event);
            if (event.mType == 0xd && mbMouseLookAt && !mbInModalDialog) {
                float x = (float)event.mX;
                float y = (float)event.mY;
                if (x != (float)mLastMouseX || y != (float)mLastMouseY) {
                    float dx = x - (float)mLastMouseX;
                    float dy = y - (float)mLastMouseY;
                    mHeading -= dx * mHeadingSensitivity;
                    mPitch -= dy * mPitchSensitivity;
                    SetHeading(mHeading);
                    SetPitch(mPitch);
                    UpdateMouseOrientation();
                }
            }
            break;
        }
        case 0x1b637474:
            switch (static_cast<const nGZEvent::cInputEventHeader&>(header).mAction) {
                case 2:
                    mbMouseButton = false;
                    break;
                case 1:
                    mbMouseButton = true;
                    break;
            }
            break;
    }
}

// Not matching yet
bool cTSCameraSmoothFirstPersonController::HandleRequest(unsigned long type, unsigned long data,
                                                         const nGZEvent::cIEventHeader& header) {
    switch (type) {
        default:
            return cTSCameraGenericController::HandleRequest(type, data, header);
        case 0xccb772e6: {
            const nGZEvent::cQuaternionEventHeader& event =
                static_cast<const nGZEvent::cQuaternionEventHeader&>(header);
            cQuaternion previous = mOrientation.Get();
            cQuaternion orientation = event.mOrientation;
            mOrientation.Set(Dot(event.mOrientation, previous) >= 0.0f ? event.mOrientation : -orientation);
            mbOrientationChanged = true;
            return true;
        }
        case 0xbb661105:
            mPosition.Set(static_cast<const nGZEvent::cPositionEventHeader&>(header).mPosition);
            mbPositionChanged = true;
            return true;
    }
}

// Not matching yet
bool cTSCameraSmoothFirstPersonController::DoMessage(cGZMessage& message) {
    switch (message.mType) {
        case 0x62ba7b42:
            mbInModalDialog = true;
            break;
        case 0x62ba7b43:
            if (message.mData3 == 0) {
                mbInModalDialog = false;
                mMotion[0] = 0;
                mMotion[1] = 0;
                mMotion[2] = 0;
                mPosition.Commit();
                mOrientation.Commit();
            }
            break;
    }
    return true;
}

void cTSCameraSmoothFirstPersonController::SaveBookmark(uint32 index) {
    if (index > 6) return;
    tSavedCameraBookmark& bookmark = mBookmarks[index];
    bookmark.mbValid = true;
    bookmark.mPosition = mPosition.Get();
    bookmark.mOrientation = mOrientation.Get();
    bookmark.mUnknown20 = static_cast<float>(mUnknown278);
}

void cTSCameraSmoothFirstPersonController::SetPitch(float pitch) {
    mPitch = pitch;
    if (mMinPitch != 0.0f && mPitch < mMinPitch) mPitch = mMinPitch;
    if (mMaxPitch != 0.0f && mPitch > mMaxPitch) mPitch = mMaxPitch;
}

void cTSCameraSmoothFirstPersonController::SetVelocitySensitivity(float value) {
    if (value >= 0.0f && value <= 1.0f) mVelocitySensitivity = value;
}

void cTSCameraSmoothFirstPersonController::SetMouseCapture(bool capture, bool blocked) {
    mbUnknown2c4 = capture;
    mbUnknown294[0] = blocked;
    First24();
}

cQuaternion cTSCameraSmoothFirstPersonController::GetLookOrientation() {
    return mLookOrientation;
}

void cTSCameraSmoothFirstPersonController::SetPlaced(bool placed) {
    mbUnknown297 = placed;
    mbUnknown298 = placed;
}
