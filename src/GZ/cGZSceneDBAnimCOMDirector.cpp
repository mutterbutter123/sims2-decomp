// COM director of the animation library: registers the classes that other libraries create by class ID.
#include "cCOMDirectors.h"

// guess: of the registered classes only the factory and the class ID are declared; names marked guess are inferred.

class cIGZPersistSerializable2;

namespace nGZSceneDBAnim {

class cIEventChannel;
class cISharedChannelCubicKeys;
class cISharedChannel;
class cIIKChain;
class cIChannelTypeF3;

class cSceneDBAnimSystem {
public:
    static cSceneDBAnimSystem* Create();
    static uint32 ClassId();  // guess
};

class cChannelTypeF1 {
public:
    static cIGZUnknown* InstanceUnknown();  // guess
    static uint32 ClassId();  // guess
};

class cChannelTypeF2 {
public:
    static cIGZUnknown* InstanceUnknown();  // guess
    static uint32 ClassId();  // guess
};

class cChannelTypeF3 {
public:
    static cIChannelTypeF3* Instance();
    static cIGZUnknown* InstanceUnknown();  // guess
    static uint32 ClassId();  // guess
};

class cChannelTypeF4 {
public:
    static cIGZUnknown* InstanceUnknown();  // guess
    static uint32 ClassId();  // guess
};

class cChannelTypeXYZ {
public:
    static cIGZUnknown* InstanceUnknown();  // guess
    static uint32 ClassId();  // guess
};

class cChannelTypeQ {
public:
    static cIGZUnknown* InstanceUnknown();  // guess
    static uint32 ClassId();  // guess
};

class cChannelStrategy {
public:
    static cIGZUnknown* InstanceUnknown();  // guess
    static uint32 ClassId();  // guess
};

class cChannelStrategyXYZ {
public:
    static cIGZUnknown* InstanceUnknown();  // guess
    static uint32 ClassId();  // guess
};

class cChannelStrategyQ {
public:
    static cIGZUnknown* InstanceUnknown();  // guess
    static uint32 ClassId();  // guess
};

class cChannelData {
public:
    static cIGZPersistSerializable2* Create();
    static uint32 ClassId();  // guess
};

class cEventKey {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cEventKeyList {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cEventChannel {
public:
    static cIEventChannel* Create();
    static uint32 ClassId();  // guess
};

class cEventHandler {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cSharedChannelCubicKeys {
public:
    static cISharedChannelCubicKeys* Create();
    static uint32 ClassId();  // guess
};

class cSharedChannelUniformFrames {
public:
    static cISharedChannel* Create();
    static uint32 ClassId();  // guess
};

class cSharedChannelFunctionHair {
public:
    static cISharedChannel* Create();
    static uint32 ClassId();  // guess
};

class cIKChain {
public:
    static cIIKChain* Create();
    static uint32 ClassId();  // guess
};

class cIKTarget {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cIKStrategy7DOF {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cIKStrategyLookAt {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cIKStrategyLookAtDog {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cChannelUberOutletQ {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cChannelUberOutletXYZ {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cChannelUberOutletAttribute {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cChannelUberQ {
public:
    static cChannelUberQ* Create();
    static uint32 ClassId();  // guess
};

class cChannelUberXYZ {
public:
    static cChannelUberXYZ* Create();
    static uint32 ClassId();  // guess
};

class cChannelUberAttribute {
public:
    static cChannelUberAttribute* Create();
    static uint32 ClassId();  // guess
};

class cChannelFunctionHair {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cWayPoint {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cPathStrategyLinear {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cPathStrategyCubic {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cPathStrategyInPlace {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cPath {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cPathDataLinear {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cPathDataCubic {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cActiveAnimCamera {
public:
    static cIGZUnknown* Factory();  // guess
    static uint32 ClassId();  // guess
};

class cActiveAnimSkeletal {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cActiveAnimLoco {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cActiveAnimAttribute {
public:
    static cIGZUnknown* Factory();  // guess
    static uint32 ClassId();  // guess
};

class cActiveAnimIK {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cActiveAnimLookAt {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cActiveAnimLookAtDog {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cActiveAnimEvent {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cLocoCycle {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cLocoSet {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cAnimTarget {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cAnimResource {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cAnimResourceConst {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cAnimScene {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cCinematicScene {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cBlendFunction2 {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cBlendInterval {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cChoreoRequestAnim {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cChoreoRequestLoco {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cChoreoRequestLookAt {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cChoreoHandlerAnim {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cChoreoHandlerLoco {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cChoreoHandlerIK {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cChoreoHandlerEvent {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cChoreoQueue {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cAnimTimer {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cAnimManager {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

cDllCOMDirector::cDllCOMDirector() {
    RegisterClassObject(cSceneDBAnimSystem::ClassId(), reinterpret_cast<void (*)()>(cSceneDBAnimSystem::Create));
    RegisterClassObject(cChannelTypeF1::ClassId(), reinterpret_cast<void (*)()>(cChannelTypeF1::InstanceUnknown));
    RegisterClassObject(cChannelTypeF2::ClassId(), reinterpret_cast<void (*)()>(cChannelTypeF2::InstanceUnknown));
    RegisterClassObject(cChannelTypeF3::ClassId(), reinterpret_cast<void (*)()>(cChannelTypeF3::InstanceUnknown));
    RegisterClassObject(cChannelTypeF4::ClassId(), reinterpret_cast<void (*)()>(cChannelTypeF4::InstanceUnknown));
    RegisterClassObject(cChannelTypeXYZ::ClassId(), reinterpret_cast<void (*)()>(cChannelTypeXYZ::InstanceUnknown));
    RegisterClassObject(cChannelTypeQ::ClassId(), reinterpret_cast<void (*)()>(cChannelTypeQ::InstanceUnknown));
    RegisterClassObject(cChannelStrategy::ClassId(), reinterpret_cast<void (*)()>(cChannelStrategy::InstanceUnknown));
    RegisterClassObject(cChannelStrategyXYZ::ClassId(), reinterpret_cast<void (*)()>(cChannelStrategyXYZ::InstanceUnknown));
    RegisterClassObject(cChannelStrategyQ::ClassId(), reinterpret_cast<void (*)()>(cChannelStrategyQ::InstanceUnknown));
    RegisterClassObject(cChannelData::ClassId(), reinterpret_cast<void (*)()>(cChannelData::Create));
    RegisterClassObject(cEventKey::ClassId(), reinterpret_cast<void (*)()>(cEventKey::Create));
    RegisterClassObject(cEventKeyList::ClassId(), reinterpret_cast<void (*)()>(cEventKeyList::Create));
    RegisterClassObject(cEventChannel::ClassId(), reinterpret_cast<void (*)()>(cEventChannel::Create));
    RegisterClassObject(cEventHandler::ClassId(), reinterpret_cast<void (*)()>(cEventHandler::Create));
    RegisterClassObject(cSharedChannelCubicKeys::ClassId(), reinterpret_cast<void (*)()>(cSharedChannelCubicKeys::Create));
    RegisterClassObject(cSharedChannelUniformFrames::ClassId(), reinterpret_cast<void (*)()>(cSharedChannelUniformFrames::Create));
    RegisterClassObject(cSharedChannelFunctionHair::ClassId(), reinterpret_cast<void (*)()>(cSharedChannelFunctionHair::Create));
    RegisterClassObject(cIKChain::ClassId(), reinterpret_cast<void (*)()>(cIKChain::Create));
    RegisterClassObject(cIKTarget::ClassId(), reinterpret_cast<void (*)()>(cIKTarget::Create));
    RegisterClassObject(cIKStrategy7DOF::ClassId(), reinterpret_cast<void (*)()>(cIKStrategy7DOF::Create));
    RegisterClassObject(cIKStrategyLookAt::ClassId(), reinterpret_cast<void (*)()>(cIKStrategyLookAt::Create));
    RegisterClassObject(cIKStrategyLookAtDog::ClassId(), reinterpret_cast<void (*)()>(cIKStrategyLookAtDog::Create));
    RegisterClassObject(cChannelUberOutletQ::ClassId(), reinterpret_cast<void (*)()>(cChannelUberOutletQ::Create));
    RegisterClassObject(cChannelUberOutletXYZ::ClassId(), reinterpret_cast<void (*)()>(cChannelUberOutletXYZ::Create));
    RegisterClassObject(cChannelUberOutletAttribute::ClassId(), reinterpret_cast<void (*)()>(cChannelUberOutletAttribute::Create));
    RegisterClassObject(cChannelUberQ::ClassId(), reinterpret_cast<void (*)()>(cChannelUberQ::Create));
    RegisterClassObject(cChannelUberXYZ::ClassId(), reinterpret_cast<void (*)()>(cChannelUberXYZ::Create));
    RegisterClassObject(cChannelUberAttribute::ClassId(), reinterpret_cast<void (*)()>(cChannelUberAttribute::Create));
    RegisterClassObject(cChannelFunctionHair::ClassId(), reinterpret_cast<void (*)()>(cChannelFunctionHair::Create));
    RegisterClassObject(cWayPoint::ClassId(), reinterpret_cast<void (*)()>(cWayPoint::Create));
    RegisterClassObject(cPathStrategyLinear::ClassId(), reinterpret_cast<void (*)()>(cPathStrategyLinear::Create));
    RegisterClassObject(cPathStrategyCubic::ClassId(), reinterpret_cast<void (*)()>(cPathStrategyCubic::Create));
    RegisterClassObject(cPathStrategyInPlace::ClassId(), reinterpret_cast<void (*)()>(cPathStrategyInPlace::Create));
    RegisterClassObject(cPath::ClassId(), reinterpret_cast<void (*)()>(cPath::Create));
    RegisterClassObject(cPathDataLinear::ClassId(), reinterpret_cast<void (*)()>(cPathDataLinear::Create));
    RegisterClassObject(cPathDataCubic::ClassId(), reinterpret_cast<void (*)()>(cPathDataCubic::Create));
    RegisterClassObject(cActiveAnimCamera::ClassId(), reinterpret_cast<void (*)()>(cActiveAnimCamera::Factory));
    RegisterClassObject(cActiveAnimSkeletal::ClassId(), reinterpret_cast<void (*)()>(cActiveAnimSkeletal::Create));
    RegisterClassObject(cActiveAnimLoco::ClassId(), reinterpret_cast<void (*)()>(cActiveAnimLoco::Create));
    RegisterClassObject(cActiveAnimAttribute::ClassId(), reinterpret_cast<void (*)()>(cActiveAnimAttribute::Factory));
    RegisterClassObject(cActiveAnimIK::ClassId(), reinterpret_cast<void (*)()>(cActiveAnimIK::Create));
    RegisterClassObject(cActiveAnimLookAt::ClassId(), reinterpret_cast<void (*)()>(cActiveAnimLookAt::Create));
    RegisterClassObject(cActiveAnimLookAtDog::ClassId(), reinterpret_cast<void (*)()>(cActiveAnimLookAtDog::Create));
    RegisterClassObject(cActiveAnimEvent::ClassId(), reinterpret_cast<void (*)()>(cActiveAnimEvent::Create));
    RegisterClassObject(cLocoCycle::ClassId(), reinterpret_cast<void (*)()>(cLocoCycle::Create));
    RegisterClassObject(cLocoSet::ClassId(), reinterpret_cast<void (*)()>(cLocoSet::Create));
    RegisterClassObject(cAnimTarget::ClassId(), reinterpret_cast<void (*)()>(cAnimTarget::Create));
    RegisterClassObject(cAnimResource::ClassId(), reinterpret_cast<void (*)()>(cAnimResource::Create));
    RegisterClassObject(cAnimResourceConst::ClassId(), reinterpret_cast<void (*)()>(cAnimResourceConst::Create));
    RegisterClassObject(cAnimScene::ClassId(), reinterpret_cast<void (*)()>(cAnimScene::Create));
    RegisterClassObject(cCinematicScene::ClassId(), reinterpret_cast<void (*)()>(cCinematicScene::Create));
    RegisterClassObject(cBlendFunction2::ClassId(), reinterpret_cast<void (*)()>(cBlendFunction2::Create));
    RegisterClassObject(cBlendInterval::ClassId(), reinterpret_cast<void (*)()>(cBlendInterval::Create));
    RegisterClassObject(cChoreoRequestAnim::ClassId(), reinterpret_cast<void (*)()>(cChoreoRequestAnim::Create));
    RegisterClassObject(cChoreoRequestLoco::ClassId(), reinterpret_cast<void (*)()>(cChoreoRequestLoco::Create));
    RegisterClassObject(cChoreoRequestLookAt::ClassId(), reinterpret_cast<void (*)()>(cChoreoRequestLookAt::Create));
    RegisterClassObject(cChoreoHandlerAnim::ClassId(), reinterpret_cast<void (*)()>(cChoreoHandlerAnim::Create));
    RegisterClassObject(cChoreoHandlerLoco::ClassId(), reinterpret_cast<void (*)()>(cChoreoHandlerLoco::Create));
    RegisterClassObject(cChoreoHandlerIK::ClassId(), reinterpret_cast<void (*)()>(cChoreoHandlerIK::Create));
    RegisterClassObject(cChoreoHandlerEvent::ClassId(), reinterpret_cast<void (*)()>(cChoreoHandlerEvent::Create));
    RegisterClassObject(cChoreoQueue::ClassId(), reinterpret_cast<void (*)()>(cChoreoQueue::Create));
    RegisterClassObject(cAnimTimer::ClassId(), reinterpret_cast<void (*)()>(cAnimTimer::Create));
    RegisterClassObject(cAnimManager::ClassId(), reinterpret_cast<void (*)()>(cAnimManager::Create));
}

// guess: the game derives the cIGZUnknown interface pointer from the instance by
// reading the adjustment entry stored behind the instance's first pointer.
// The constructor only takes this function's address (reinterpret_cast<void (*)()>),
// so the definition stays out-of-line; the constructor's direct calls to ClassId()
// stay external because those are not defined in this translation unit.
cIGZUnknown* cChannelTypeF3::InstanceUnknown() {
    cIChannelTypeF3* instance = Instance();
    if (!instance) return 0;
    uint32 base = *reinterpret_cast<uint32*>(instance);
    return reinterpret_cast<cIGZUnknown*>(reinterpret_cast<uint32>(instance) +
                                          *reinterpret_cast<int*>(base + 4));
}

// end of file

}  // namespace nGZSceneDBAnim
