#include <map>

#include "cTSCameraAttributes.h"
#include "cAttributeIDList.h"
#include "IGZUnknown.h"
#include "cIGZMessage2.h"

// Camera controller declarations as in cTSCameraMouseController.cpp.
struct cVector3 {  // guess
    cVector3() {}
    cVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}

    cVector3 operator+(const cVector3& o) const { return cVector3(x + o.x, y + o.y, z + o.z); }
    cVector3 operator-(const cVector3& o) const { return cVector3(x - o.x, y - o.y, z - o.z); }
    cVector3 operator*(float scale) const { return cVector3(x * scale, y * scale, z * scale); }

    float x, y, z;
};

struct cSmoothedPosition {  // guess
    cVector3 mPrevious;
    cVector3 mCurrent;
    bool mbSet;

    cSmoothedPosition() : mPrevious(0.0f, 0.0f, 0.0f), mCurrent(0.0f, 0.0f, 0.0f), mbSet(false) {}
    void SetPrevious(cVector3 value) { mPrevious = value; }
    void Set(cVector3 value) {
        mCurrent = value;
        if (!mbSet) {
            mPrevious = value;
            mbSet = true;
        }
    }
    cVector3 Get() const { return mPrevious; }
};

namespace nGZSceneGraph {
class cIViewerRefNode {
public:
    virtual void Node00();
    virtual void Node01();
    virtual void Node02();
    virtual void Node03();
    virtual void Node04();
    virtual void Node05();
    virtual void Node06();
    virtual void Node07();
    virtual void Node08();
    virtual void Node09();
    virtual void Node10();
    virtual void Node11();
    virtual void Node12();
    virtual void Node13();
    virtual void Node14();
    virtual void Node15();
    virtual void Node16();
    virtual void Node17();
    virtual void Node18();
    virtual void Node19();
    virtual void Node20();
    virtual void Node21();
    virtual void Node22();
    virtual void Node23();
    virtual void Node24();
    virtual void Node25();
    virtual void Node26();
    virtual void Node27();
    virtual void Node28();
    virtual void Node29();
    virtual void Node30();
    virtual void Node31();
    virtual void Node32();
    virtual void Node33();
    virtual cIViewerRefNode* GetParent();  // guess
};
}

namespace nGZEvent {
struct cIEventHeader;
class cIInputDeviceMap;

class cIAbstractBehaviorType : public cIGZUnknown {
public:
    virtual void Behavior03(uint32, uint32, uint32, uint32) = 0;  // guess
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

class cGZMessage;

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
    virtual bool Behavior06(uint32, uint32, uint32);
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
    virtual bool DoMessage(cGZMessage* message, void* context);

    virtual void Controller00();  // guess
    virtual void Controller01();  // guess
    virtual void Controller02();  // guess

    int mUnknown08[20];  // guess
};

class cTSCameraMouseController : public cTSCameraGenericController {
public:
    cTSCameraMouseController();
    virtual ~cTSCameraMouseController();

    virtual bool HandleRequest(unsigned long, unsigned long, const nGZEvent::cIEventHeader&);
    virtual uint32 NumAttributes();
    virtual nGZEvent::cAttributeIDList AttributeIDs();
    virtual nGZEvent::cAttributeInfo AttributeInfo(unsigned long);
    virtual void SetCameraSpec(const cTSCameraSpec& spec);
    virtual void Reset();
    virtual void OnUpdateTargetSet(nGZSceneGraph::cIViewerRefNode* viewer);
    virtual void Update(unsigned long time, nGZSceneGraph::cIViewerRefNode* viewer);
    virtual void FillDeviceMap(nGZEvent::cIInputDeviceMap* map);

    virtual void SetDesiredObjectPosition(const cVector3& position);
    virtual void SetObjectPosition(const cVector3& position);
    virtual void SetStartPosition(const cVector3& direction, const cVector3& coi);
    virtual cVector3 ObjectPosition();
    virtual void SetCOIOffset(const cVector3& offset);
    virtual void SetCOI(const cVector3& coi);
    virtual void ResetCameraCOIOffset(nGZSceneGraph::cIViewerRefNode* viewer);

    typedef std::map<unsigned long, nGZEvent::cAttributeInfo> tAttributeMap;  // guess
    static tAttributeMap& Attributes(unsigned long id = 0,
                                     const nGZEvent::cAttributeInfo& info = nGZEvent::cAttributeInfo());  // guess

    cVector3 mCOIOffset;              // guess
    cVector3 mCOI;                    // guess
    int mUnknown70[5];                // guess
    int mUnknown84;                   // guess
    float mUnknown88;                 // guess
    float mUnknown8C;                 // guess
    cSmoothedPosition mObjectPosition;  // guess
    float mYaw;                       // guess
    float mPitch;                     // guess
    float mUnknownB4;                 // guess
    float mStartYaw;                  // guess
    float mStartPitch;                // guess
    cVector3 mStartCOI;               // guess
    int mUnknownCC;                   // guess
    float mUnknownD0;                 // guess
    float mUnknownD4;                 // guess
    float mUnknownD8;                 // guess
};

class cTSCameraMayaController : public cTSCameraMouseController {
public:
    cTSCameraMayaController();
    virtual ~cTSCameraMayaController();

    virtual bool HandleRequest(unsigned long, unsigned long, const nGZEvent::cIEventHeader&);
    virtual uint32 NumAttributes();
    virtual nGZEvent::cAttributeIDList AttributeIDs();
    virtual nGZEvent::cAttributeInfo AttributeInfo(unsigned long);
    virtual void FillDeviceMap(nGZEvent::cIInputDeviceMap* map);

    typedef std::map<unsigned long, nGZEvent::cAttributeInfo> tAttributeMap;  // guess
    static tAttributeMap& Attributes(unsigned long id = 0,
                                     const nGZEvent::cAttributeInfo& info = nGZEvent::cAttributeInfo());  // guess

    int mUnknownDC[5];  // guess
};

cTSCameraMayaController::cTSCameraMayaController() {}

nGZEvent::cAttributeInfo gDefaultMayaAttributeInfo;  // guess

extern const nGZEvent::cAttributeInfo kMayaStartRotMovement;  // guess
extern const nGZEvent::cAttributeInfo kMayaContinueRotMovement;  // guess
extern const nGZEvent::cAttributeInfo kMayaStartTransMovement;  // guess
extern const nGZEvent::cAttributeInfo kMayaContinueTransMovement;  // guess
extern const nGZEvent::cAttributeInfo kMayaStartZoomMovement;  // guess
extern const nGZEvent::cAttributeInfo kMayaContinueZoomMovement;  // guess
extern const nGZEvent::cAttributeInfo kMayaMouseEvent;  // guess

extern const nGZEvent::cAttributeInfo kMayaReset;  // guess

// This file has its own copy of the attributes of the mouse controller.
struct cMayaMouseAttributes : public cCameraAttributes {  // guess
    cMayaMouseAttributes();

    nGZSceneGraph::cAttributeEntry<cTSCameraMouseController, 0x9c17e418, kMayaStartRotMovement> mStartRotMovement;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraMouseController, 0xbc17e41c, kMayaContinueRotMovement> mContinueRotMovement;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraMouseController, 0x5c17e3eb, kMayaStartTransMovement> mStartTransMovement;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraMouseController, 0x1c17e40e, kMayaContinueTransMovement> mContinueTransMovement;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraMouseController, 0xbc17e412, kMayaStartZoomMovement> mStartZoomMovement;  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraMouseController, 0x9c17e415, kMayaContinueZoomMovement> mContinueZoomMovement;  // guess
    nGZSceneGraph::cObservedAttributeEntry<cTSCameraMouseController, 0x1b637482, kMayaMouseEvent> mMouseEvent;  // guess
};

cMayaMouseAttributes::cMayaMouseAttributes() {}

struct cMayaAttributes : public cMayaMouseAttributes {  // guess
    nGZSceneGraph::cAttributeEntry<cTSCameraMayaController, 0x0afc791d, kMayaReset> mReset;  // guess
};

// Creates the entries once; their constructors fill the attribute map.
void RegisterMayaAttributes() {  // guess
    static bool sbRegistered = false;
    if (!sbRegistered) {
        sbRegistered = true;
        static cMayaAttributes* sEntries = new cMayaAttributes();
    }
}

// Not matching yet
inline cTSCameraMouseController::tAttributeMap& InheritedMayaAttributes() {  // guess
    return cTSCameraMouseController::Attributes();
}

// Not matching yet
cTSCameraMayaController::tAttributeMap& cTSCameraMayaController::Attributes(
    unsigned long id, const nGZEvent::cAttributeInfo& info) {
    RegisterMayaAttributes();
    static tAttributeMap sAttributes(InheritedMayaAttributes());
    if (id) sAttributes[id] = nGZEvent::cAttributeInfo(info);
    return sAttributes;
}

uint32 cTSCameraMayaController::NumAttributes() {
    return Attributes().size();
}

nGZEvent::cAttributeIDList cTSCameraMayaController::AttributeIDs() {
    cRZAutoRefCount<nGZEvent::tAttributeIDs> ids(new nGZEvent::tAttributeIDs);
    for (tAttributeMap::iterator it = Attributes().begin(); it != Attributes().end(); ++it) {
        ids->push_back(it->first);
    }
    return nGZEvent::cAttributeIDList(new nGZEvent::cAttributeIDIterator(ids, ids->begin()),
                                      new nGZEvent::cAttributeIDIterator(ids, ids->end()));
}

nGZEvent::cAttributeInfo cTSCameraMayaController::AttributeInfo(unsigned long id) {
    tAttributeMap::iterator it = Attributes().find(id);
    return it != Attributes().end() ? it->second : gDefaultMayaAttributeInfo;
}
