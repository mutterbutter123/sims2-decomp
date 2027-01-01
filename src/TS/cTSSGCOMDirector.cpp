// COM director of the scene graph classes of the Sims: registers the classes that other libraries create by class ID.
#include "cCOMDirectors.h"

// guess: of the registered classes only the factory and the class ID are declared; names marked guess are inferred.

class cITSCameraParserState;
class cIGZMessageTarget2;
class cITSDisplayListRenderStrategy;
class cITSCustomContentSupport;

class cTSObjectAssetCollector {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

cITSCustomContentSupport* CreateCustomContentSupport();
uint32 GetCustomContentSupportServiceID();

namespace nTSSG {

class cIObject;
class cINHoodTerrain;
class cINHoodOccupantManager;
class cIVideoBroadcastManager;
class cILotImposterDisplay;
class cINHoodAutomata;
class cIFloorGeometryNode;
class cIFloorThicknessGeometryNode;
class cILotSkirt;
class cITerrainSnowGeometryNode;
class cILightSnowGeometryNode;
class cISeasonManager;
class cIWallGeometryNode;
class cIFenceGeometryNode;
class cINHoodFloraGeometryNode;
class cIMergedGeometryNode;
class cIPoolGeometryNode;
class cILotImposter;

class cObject {
public:
    static cIObject* Create();
    static uint32 ClassId();  // guess
};

class cAnimatable {
public:
    static cIObject* Create();
    static uint32 ClassId();  // guess
};

class cLocomotable {
public:
    static cIObject* Create();
    static uint32 ClassId();  // guess
};

class cObjectModule {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cPerson {
public:
    static cIObject* Create();
    static uint32 ClassId();  // guess
};

class cFloor {
public:
    static cFloor* Create();
    static uint32 ClassId();  // guess
};

class cTerrain {
public:
    static cTerrain* Create();
};

class cNHoodTerrain {
public:
    static cINHoodTerrain* Create();
    static uint32 ClassId();  // guess
};

class cNHoodOccupantManager {
public:
    static cINHoodOccupantManager* Create();
    static uint32 ClassId();  // guess
};

class cVideoBroadcastManager {
public:
    static cIVideoBroadcastManager* Create();
    static uint32 ClassId();  // guess
};

class cLotImposterDisplay {
public:
    static cILotImposterDisplay* Create();
    static uint32 ClassId();  // guess
};

class cNHoodAutomata {
public:
    static cINHoodAutomata* Create();
    static uint32 ClassId();  // guess
};

class cCustomStatisticsTraversal {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cAnimRequest {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cAnimEventCB {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cCustomAnimTimer2 {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cCustomEventHandler {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cCustomEventHandler2 {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cEventHandlerReach {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cEventHandlerCinematics {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cCustomChoreoQueue {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cChoreoRequestAnimFromCamera {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cChannelFunction {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cSharedChannelFunction {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cSceneManager {
public:
    static cSceneManager* Create();
    static uint32 ClassId();  // guess
};

class cQueryStrategyManager {
public:
    static cQueryStrategyManager* Create();
    static uint32 ClassId();  // guess
};

class cObjectShadowQueryFilter {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cLightRigManager {
public:
    static cLightRigManager* Create();
    static uint32 ClassId();  // guess
};

class cLightMapManager {
public:
    static cLightMapManager* Create();
    static uint32 ClassId();  // guess
};

class cLightingManager {
public:
    static cLightingManager* Create();
    static uint32 ClassId();  // guess
};

class cShadowManager {
public:
    static cShadowManager* Create();
    static uint32 ClassId();  // guess
};

class cDiffusionLightExtension {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cFloorGeometryNode {
public:
    static cIFloorGeometryNode* Create();
    static uint32 ClassId();  // guess
};

class cFloorThicknessGeometryNode {
public:
    static cIFloorThicknessGeometryNode* Create();
    static uint32 ClassId();  // guess
};

class cLotSkirt {
public:
    static cILotSkirt* Create();
    static uint32 ClassId();  // guess
};

class cWallManager {
public:
    static cWallManager* Create();
    static uint32 ClassId();  // guess
};

class cFenceManager {
public:
    static cFenceManager* Create();
};

class cPoolManager {
public:
    static cPoolManager* Create();
    static uint32 ClassId();  // guess
};

class cFloorManager {
public:
    static cFloorManager* Create();
};

class cRoofManager {
public:
    static cRoofManager* Create();
    static uint32 ClassId();  // guess
};

class cRugGeometryNode {
public:
    static cRugGeometryNode* Create();
    static uint32 ClassId();  // guess
};

class cRugManager {
public:
    static cRugManager* Create();
    static uint32 ClassId();  // guess
};

class cTerrainSnowManager {
public:
    static cTerrainSnowManager* Create();
};

class cTerrainSnowGeometryNode {
public:
    static cITerrainSnowGeometryNode* Create();
    static uint32 ClassId();  // guess
};

class cLightSnowGeometryNode {
public:
    static cILightSnowGeometryNode* Create();
    static uint32 ClassId();  // guess
};

class cCurvedPoolGeometryNode {
public:
    static cCurvedPoolGeometryNode* Create();
    static uint32 ClassId();  // guess
};

class cCurvedPoolManager {
public:
    static cCurvedPoolManager* Create();
    static uint32 ClassId();  // guess
};

class cTerrainCutoutObjectGeometryNode {
public:
    static cTerrainCutoutObjectGeometryNode* Create();
    static uint32 ClassId();  // guess
};

class cTerrainCutoutObjectManager {
public:
    static cTerrainCutoutObjectManager* Create();
    static uint32 ClassId();  // guess
};

class cAwningGeometryNode {
public:
    static cAwningGeometryNode* Create();
    static uint32 ClassId();  // guess
};

class cAwningManager {
public:
    static cAwningManager* Create();
    static uint32 ClassId();  // guess
};

class cSeasonManager {
public:
    static cISeasonManager* Create();
    static uint32 ClassId();  // guess
};

class cWallGeometryNode {
public:
    static cIWallGeometryNode* Create();
    static uint32 ClassId();  // guess
};

class cFenceGeometryNode {
public:
    static cIFenceGeometryNode* Create();
    static uint32 ClassId();  // guess
};

class cNHoodFloraGeometryNode {
public:
    static cINHoodFloraGeometryNode* Create();
    static uint32 ClassId();  // guess
};

class cMergedGeometryNode {
public:
    static cIMergedGeometryNode* Create();
    static uint32 ClassId();  // guess
};

class cPoolGeometryNode {
public:
    static cIPoolGeometryNode* Create();
    static uint32 ClassId();  // guess
};

class cShadow {
public:
    static cShadow* Create();
    static uint32 ClassId();  // guess
};

class cCameraParserState {
public:
    static cITSCameraParserState* Create();
    static uint32 ClassId();  // guess
};

class cCameraLive {
public:
    static cIGZMessageTarget2* Create();
    static uint32 ClassId();  // guess
};

class cCameraBuild {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cCameraNeighborhood {
public:
    static cIGZMessageTarget2* Create();
    static uint32 ClassId();  // guess
};

class cCameraFirstPersonController {
public:
    static cCameraFirstPersonController* Create();
    static uint32 ClassId();  // guess
};

class cCameraCameraManController {
public:
    static cCameraCameraManController* Create();
    static uint32 ClassId();  // guess
};

class cCameraCreateASimController {
public:
    static cCameraCreateASimController* Create();
    static uint32 ClassId();  // guess
};

class cCameraEffectsSupport {
public:
    static cIGZMessageTarget2* Create();
    static uint32 ClassId();  // guess
};

class cLotImposterManager {
public:
    static cLotImposterManager* Create();
    static uint32 ClassId();  // guess
};

class cLotImposter {
public:
    static cILotImposter* Create();
};

class cLotImposterDesc {
public:
    static cLotImposterDesc* Create();
    static uint32 ClassId();  // guess
};

class cDisplayListDynamicRenderStrategy {
public:
    static cITSDisplayListRenderStrategy* Create();
    static uint32 ClassId();  // guess
};

class cDisplayListDynamicRenderStrategyState {
public:
    static cDisplayListDynamicRenderStrategyState* Create();
    static uint32 ClassId();  // guess
};

class cDisplayListCensorRenderStrategy {
public:
    static cITSDisplayListRenderStrategy* Create();
    static uint32 ClassId();  // guess
};

class c3DUIManager {
public:
    static c3DUIManager* Create();
    static uint32 ClassId();  // guess
};

class cAnimationRecorder {
public:
    static cAnimationRecorder* Create();
    static uint32 ClassId();  // guess
};

uint32 GetTerrainClassID();
uint32 FenceManagerClassId();
uint32 FloorManagerClassId();
uint32 TerrainSnowManagerClassId();
uint32 LotImposterClassId();

class cDllCOMDirector : public cRZCOMDllDirector {
public:
    cDllCOMDirector();
    virtual bool OnStart(cIGZCOM* com);
};

cDllCOMDirector::cDllCOMDirector() {
    AddDirector(nGZCompGeom::cDllCOMDirector::Instance());
    AddDirector(nGZNumerics::cDllCOMDirector::Instance());
    AddDirector(nGZSceneGraph::cDllCOMDirector::Instance());
    AddDirector(nGZSceneDBAnim::cDllCOMDirector::Instance());
    AddDirector(nTSWorld::cDllCOMDirector::Instance());
    AddDirector(cTSEffectsCOMDirector::Instance());
    RegisterClassObject(cObject::ClassId(), reinterpret_cast<void (*)()>(cObject::Create));
    RegisterClassObject(cAnimatable::ClassId(), reinterpret_cast<void (*)()>(cAnimatable::Create));
    RegisterClassObject(cLocomotable::ClassId(), reinterpret_cast<void (*)()>(cLocomotable::Create));
    RegisterClassObject(cObjectModule::ClassId(), reinterpret_cast<void (*)()>(cObjectModule::Create));
    RegisterClassObject(cPerson::ClassId(), reinterpret_cast<void (*)()>(cPerson::Create));
    RegisterClassObject(cFloor::ClassId(), reinterpret_cast<void (*)()>(cFloor::Create));
    RegisterClassObject(GetTerrainClassID(), reinterpret_cast<void (*)()>(cTerrain::Create));
    RegisterClassObject(cNHoodTerrain::ClassId(), reinterpret_cast<void (*)()>(cNHoodTerrain::Create));
    RegisterClassObject(cNHoodOccupantManager::ClassId(), reinterpret_cast<void (*)()>(cNHoodOccupantManager::Create));
    RegisterClassObject(cVideoBroadcastManager::ClassId(), reinterpret_cast<void (*)()>(cVideoBroadcastManager::Create));
    RegisterClassObject(cLotImposterDisplay::ClassId(), reinterpret_cast<void (*)()>(cLotImposterDisplay::Create));
    RegisterClassObject(cNHoodAutomata::ClassId(), reinterpret_cast<void (*)()>(cNHoodAutomata::Create));
    RegisterClassObject(cCustomStatisticsTraversal::ClassId(), reinterpret_cast<void (*)()>(cCustomStatisticsTraversal::Create));
    RegisterClassObject(cAnimRequest::ClassId(), reinterpret_cast<void (*)()>(cAnimRequest::Create));
    RegisterClassObject(cAnimEventCB::ClassId(), reinterpret_cast<void (*)()>(cAnimEventCB::Create));
    RegisterClassObject(cCustomAnimTimer2::ClassId(), reinterpret_cast<void (*)()>(cCustomAnimTimer2::Create));
    RegisterClassObject(cCustomEventHandler::ClassId(), reinterpret_cast<void (*)()>(cCustomEventHandler::Create));
    RegisterClassObject(cCustomEventHandler2::ClassId(), reinterpret_cast<void (*)()>(cCustomEventHandler2::Create));
    RegisterClassObject(cEventHandlerReach::ClassId(), reinterpret_cast<void (*)()>(cEventHandlerReach::Create));
    RegisterClassObject(cEventHandlerCinematics::ClassId(), reinterpret_cast<void (*)()>(cEventHandlerCinematics::Create));
    RegisterClassObject(cCustomChoreoQueue::ClassId(), reinterpret_cast<void (*)()>(cCustomChoreoQueue::Create));
    RegisterClassObject(cChoreoRequestAnimFromCamera::ClassId(), reinterpret_cast<void (*)()>(cChoreoRequestAnimFromCamera::Create));
    RegisterClassObject(cChannelFunction::ClassId(), reinterpret_cast<void (*)()>(cChannelFunction::Create));
    RegisterClassObject(cSharedChannelFunction::ClassId(), reinterpret_cast<void (*)()>(cSharedChannelFunction::Create));
    RegisterClassObject(cSceneManager::ClassId(), reinterpret_cast<void (*)()>(cSceneManager::Create));
    RegisterClassObject(cQueryStrategyManager::ClassId(), reinterpret_cast<void (*)()>(cQueryStrategyManager::Create));
    RegisterClassObject(cObjectShadowQueryFilter::ClassId(), reinterpret_cast<void (*)()>(cObjectShadowQueryFilter::Create));
    RegisterClassObject(cLightRigManager::ClassId(), reinterpret_cast<void (*)()>(cLightRigManager::Create));
    RegisterClassObject(cLightMapManager::ClassId(), reinterpret_cast<void (*)()>(cLightMapManager::Create));
    RegisterClassObject(cLightingManager::ClassId(), reinterpret_cast<void (*)()>(cLightingManager::Create));
    RegisterClassObject(cShadowManager::ClassId(), reinterpret_cast<void (*)()>(cShadowManager::Create));
    RegisterClassObject(cDiffusionLightExtension::ClassId(), reinterpret_cast<void (*)()>(cDiffusionLightExtension::Create));
    RegisterClassObject(cFloorGeometryNode::ClassId(), reinterpret_cast<void (*)()>(cFloorGeometryNode::Create));
    RegisterClassObject(cFloorThicknessGeometryNode::ClassId(), reinterpret_cast<void (*)()>(cFloorThicknessGeometryNode::Create));
    RegisterClassObject(cLotSkirt::ClassId(), reinterpret_cast<void (*)()>(cLotSkirt::Create));
    RegisterClassObject(cWallManager::ClassId(), reinterpret_cast<void (*)()>(cWallManager::Create));
    RegisterClassObject(FenceManagerClassId(), reinterpret_cast<void (*)()>(cFenceManager::Create));
    RegisterClassObject(cPoolManager::ClassId(), reinterpret_cast<void (*)()>(cPoolManager::Create));
    RegisterClassObject(FloorManagerClassId(), reinterpret_cast<void (*)()>(cFloorManager::Create));
    RegisterClassObject(cRoofManager::ClassId(), reinterpret_cast<void (*)()>(cRoofManager::Create));
    RegisterClassObject(cRugGeometryNode::ClassId(), reinterpret_cast<void (*)()>(cRugGeometryNode::Create));
    RegisterClassObject(cRugManager::ClassId(), reinterpret_cast<void (*)()>(cRugManager::Create));
    RegisterClassObject(TerrainSnowManagerClassId(), reinterpret_cast<void (*)()>(cTerrainSnowManager::Create));
    RegisterClassObject(cTerrainSnowGeometryNode::ClassId(), reinterpret_cast<void (*)()>(cTerrainSnowGeometryNode::Create));
    RegisterClassObject(cLightSnowGeometryNode::ClassId(), reinterpret_cast<void (*)()>(cLightSnowGeometryNode::Create));
    RegisterClassObject(cCurvedPoolGeometryNode::ClassId(), reinterpret_cast<void (*)()>(cCurvedPoolGeometryNode::Create));
    RegisterClassObject(cCurvedPoolManager::ClassId(), reinterpret_cast<void (*)()>(cCurvedPoolManager::Create));
    RegisterClassObject(cTerrainCutoutObjectGeometryNode::ClassId(), reinterpret_cast<void (*)()>(cTerrainCutoutObjectGeometryNode::Create));
    RegisterClassObject(cTerrainCutoutObjectManager::ClassId(), reinterpret_cast<void (*)()>(cTerrainCutoutObjectManager::Create));
    RegisterClassObject(cAwningGeometryNode::ClassId(), reinterpret_cast<void (*)()>(cAwningGeometryNode::Create));
    RegisterClassObject(cAwningManager::ClassId(), reinterpret_cast<void (*)()>(cAwningManager::Create));
    RegisterClassObject(cSeasonManager::ClassId(), reinterpret_cast<void (*)()>(cSeasonManager::Create));
    RegisterClassObject(cWallGeometryNode::ClassId(), reinterpret_cast<void (*)()>(cWallGeometryNode::Create));
    RegisterClassObject(cFenceGeometryNode::ClassId(), reinterpret_cast<void (*)()>(cFenceGeometryNode::Create));
    RegisterClassObject(cNHoodFloraGeometryNode::ClassId(), reinterpret_cast<void (*)()>(cNHoodFloraGeometryNode::Create));
    RegisterClassObject(cMergedGeometryNode::ClassId(), reinterpret_cast<void (*)()>(cMergedGeometryNode::Create));
    RegisterClassObject(cPoolGeometryNode::ClassId(), reinterpret_cast<void (*)()>(cPoolGeometryNode::Create));
    RegisterClassObject(cShadow::ClassId(), reinterpret_cast<void (*)()>(cShadow::Create));
    RegisterClassObject(cCameraParserState::ClassId(), reinterpret_cast<void (*)()>(cCameraParserState::Create));
    RegisterClassObject(cCameraLive::ClassId(), reinterpret_cast<void (*)()>(cCameraLive::Create));
    RegisterClassObject(cCameraBuild::ClassId(), reinterpret_cast<void (*)()>(cCameraBuild::Create));
    RegisterClassObject(cCameraNeighborhood::ClassId(), reinterpret_cast<void (*)()>(cCameraNeighborhood::Create));
    RegisterClassObject(cCameraFirstPersonController::ClassId(), reinterpret_cast<void (*)()>(cCameraFirstPersonController::Create));
    RegisterClassObject(cCameraCameraManController::ClassId(), reinterpret_cast<void (*)()>(cCameraCameraManController::Create));
    RegisterClassObject(cCameraCreateASimController::ClassId(), reinterpret_cast<void (*)()>(cCameraCreateASimController::Create));
    RegisterClassObject(cCameraEffectsSupport::ClassId(), reinterpret_cast<void (*)()>(cCameraEffectsSupport::Create));
    RegisterClassObject(cLotImposterManager::ClassId(), reinterpret_cast<void (*)()>(cLotImposterManager::Create));
    RegisterClassObject(LotImposterClassId(), reinterpret_cast<void (*)()>(cLotImposter::Create));
    RegisterClassObject(cLotImposterDesc::ClassId(), reinterpret_cast<void (*)()>(cLotImposterDesc::Create));
    RegisterClassObject(cDisplayListDynamicRenderStrategy::ClassId(), reinterpret_cast<void (*)()>(cDisplayListDynamicRenderStrategy::Create));
    RegisterClassObject(cDisplayListDynamicRenderStrategyState::ClassId(), reinterpret_cast<void (*)()>(cDisplayListDynamicRenderStrategyState::Create));
    RegisterClassObject(cDisplayListCensorRenderStrategy::ClassId(), reinterpret_cast<void (*)()>(cDisplayListCensorRenderStrategy::Create));
    RegisterClassObject(c3DUIManager::ClassId(), reinterpret_cast<void (*)()>(c3DUIManager::Create));
    RegisterClassObject(cAnimationRecorder::ClassId(), reinterpret_cast<void (*)()>(cAnimationRecorder::Create));
    RegisterClassObject(cTSObjectAssetCollector::ClassId(), reinterpret_cast<void (*)()>(cTSObjectAssetCollector::Create));
    RegisterClassObject(GetCustomContentSupportServiceID(), reinterpret_cast<void (*)()>(CreateCustomContentSupport));
}

}  // namespace nTSSG
