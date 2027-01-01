// COM director of the scene graph: registers the classes that other libraries create by class ID.
#include "cCOMDirectors.h"

// guess: of the registered classes only the factory and the class ID are declared; names marked guess are inferred.

namespace nGZSceneGraph {

class cISGResource;

class cSceneGraphSystem {
public:
    static cSceneGraphSystem* Create();
    static uint32 ClassId();  // guess
};

class cSceneGraphFactory {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cSceneNode {
public:
    static cSceneNode* Create();
    static uint32 ClassId();  // guess
};

class cResourceNode {
public:
    static cResourceNode* Create();
    static uint32 ClassId();  // guess
};

class cCompositionTreeNode {
public:
    static cCompositionTreeNode* Create();
    static uint32 ClassId();  // guess
};

class cTransformNode {
public:
    static cTransformNode* Create();
    static uint32 ClassId();  // guess
};

class cExplicitBoundNode {
public:
    static cExplicitBoundNode* Create();
    static uint32 ClassId();  // guess
};

class cLooseOctreePartitionNode {
public:
    static cLooseOctreePartitionNode* Create();
    static uint32 ClassId();  // guess
};

class cShapeRefNode {
public:
    static cShapeRefNode* Create();
    static uint32 ClassId();  // guess
};

class cShape {
public:
    static void* Create();
    static uint32 ClassId();  // guess
};

class cLightRefNode {
public:
    static cLightRefNode* Create();
    static uint32 ClassId();  // guess
};

class cAmbientLight {
public:
    static void* Create();
    static uint32 ClassId();  // guess
};

class cDirectionalLight {
public:
    static void* Create();
    static uint32 ClassId();  // guess
};

class cPointLight {
public:
    static void* Create();
    static uint32 ClassId();  // guess
};

class cSpotLight {
public:
    static void* Create();
    static uint32 ClassId();  // guess
};

class cEnvironmentCubeLight {
public:
    static void* Create();
    static uint32 ClassId();  // guess
};

class cLinearFogLight {
public:
    static void* Create();
    static uint32 ClassId();  // guess
};

class cDrawStateLight {
public:
    static void* Create();
    static uint32 ClassId();  // guess
};

class cViewerRefNode {
public:
    static cViewerRefNode* Create();
    static uint32 ClassId();  // guess
};

class cViewerRefNodeRecursive {
public:
    static cViewerRefNodeRecursive* Create();
    static uint32 ClassId();  // guess
};

class cViewer_LEGACY {
public:
    static void* Create();
    static uint32 ClassId();  // guess
};

class cGeometryNode {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cGeometryDataContainer {
public:
    static cISGResource* Create();
    static uint32 ClassId();  // guess
};

class cPrintCompositionTree {
public:
    static cPrintCompositionTree* Create();
    static uint32 ClassId();  // guess
};

class cIndexedMeshBuilder {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cCompactorBuilder {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cBoundingVolumeBuilder {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cTangentSpaceBuilder {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cProcessDeformationsBuilder {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cAlphaSortBuilder {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cOptimizedGeometryBuilder {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cFindBonesTraversal {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cFindAttributeNodesTraversal {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cTagExtension {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cSkinExtension {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cBoneDataExtension {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cDataListExtension {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cDisplayList {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cFrameCache {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cRenderGroupManager {
public:
    static cRenderGroupManager* Create();
    static uint32 ClassId();  // guess
};

class cShader {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cShaderInit {
public:
    static cShaderInit* Create();
    static uint32 ClassId();  // guess
};

class cShaderDynamicRectPreRenderStrategy {
public:
    static cShaderDynamicRectPreRenderStrategy* Create();
    static uint32 ClassId();  // guess
};

class cMaterialAttributes {
public:
    static cMaterialAttributes* Create();
    static uint32 ClassId();  // guess
};

class cMaterialDefinition {
public:
    static void* Create();
    static uint32 ClassId();  // guess
};

class cImageData {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cLevelInfo {
public:
    static cISGResource* Create();
    static uint32 ClassId();  // guess
};

class cTextureImage {
public:
    static cTextureImage* NewTexture();
    static uint32 ClassId();  // guess
    static cTextureImage* NewCube();
    static uint32 CubeClassId();  // guess
};

class cRenderTargetTexture {
public:
    static cRenderTargetTexture* Create();
    static uint32 ClassId();  // guess
};

class cProceduralTexture {
public:
    static cProceduralTexture* Create();
    static uint32 ClassId();  // guess
};

class cLODLevelsStore {
public:
    static cLODLevelsStore* Create();
    static uint32 ClassId();  // guess
};

class cLODLevelsTable {
public:
    static cIGZUnknown* Create();
    static uint32 ClassId();  // guess
};

class cValidateRenderShaderContext {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cApplyShaderProgramConstants {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cApplyRenderTarget {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cApplyForceDepthTestFailCondition {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cApplyStencilStateForOverlappingReflections {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cApplyFFLightStates {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cApplyColorScalarRadiance {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cApplyNonStandardLightState {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cFFApplyTransforms {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cAttributeColorScalar {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cAttributeFFScaleModelToViewTransform {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cAttributeFFMaterial {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cAnimColorScalarAlpha {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cAttributeFFTextureMatrix {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cAnimatedTextureMatrix {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cAnimatedTiledTexture {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cShaderControllerNotify {
public:
    static cShaderControllerNotify* Create();
    static uint32 ClassId();  // guess
};

class cFFDepthOffset {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cQueryAnyStrategy {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cDataListItem {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

cDllCOMDirector::cDllCOMDirector() {
    AddDirector(nGZCommandParser::cDllCOMDirector::Instance());
    RegisterClassObject(cSceneGraphSystem::ClassId(), reinterpret_cast<void (*)()>(cSceneGraphSystem::Create));
    RegisterClassObject(cSceneGraphFactory::ClassId(), reinterpret_cast<void (*)()>(cSceneGraphFactory::Create));
    RegisterClassObject(cSceneNode::ClassId(), reinterpret_cast<void (*)()>(cSceneNode::Create));
    RegisterClassObject(cResourceNode::ClassId(), reinterpret_cast<void (*)()>(cResourceNode::Create));
    RegisterClassObject(cCompositionTreeNode::ClassId(), reinterpret_cast<void (*)()>(cCompositionTreeNode::Create));
    RegisterClassObject(cTransformNode::ClassId(), reinterpret_cast<void (*)()>(cTransformNode::Create));
    RegisterClassObject(cExplicitBoundNode::ClassId(), reinterpret_cast<void (*)()>(cExplicitBoundNode::Create));
    RegisterClassObject(cLooseOctreePartitionNode::ClassId(), reinterpret_cast<void (*)()>(cLooseOctreePartitionNode::Create));
    RegisterClassObject(cShapeRefNode::ClassId(), reinterpret_cast<void (*)()>(cShapeRefNode::Create));
    RegisterClassObject(cShape::ClassId(), reinterpret_cast<void (*)()>(cShape::Create));
    RegisterClassObject(cLightRefNode::ClassId(), reinterpret_cast<void (*)()>(cLightRefNode::Create));
    RegisterClassObject(cAmbientLight::ClassId(), reinterpret_cast<void (*)()>(cAmbientLight::Create));
    RegisterClassObject(cDirectionalLight::ClassId(), reinterpret_cast<void (*)()>(cDirectionalLight::Create));
    RegisterClassObject(cPointLight::ClassId(), reinterpret_cast<void (*)()>(cPointLight::Create));
    RegisterClassObject(cSpotLight::ClassId(), reinterpret_cast<void (*)()>(cSpotLight::Create));
    RegisterClassObject(cEnvironmentCubeLight::ClassId(), reinterpret_cast<void (*)()>(cEnvironmentCubeLight::Create));
    RegisterClassObject(cLinearFogLight::ClassId(), reinterpret_cast<void (*)()>(cLinearFogLight::Create));
    RegisterClassObject(cDrawStateLight::ClassId(), reinterpret_cast<void (*)()>(cDrawStateLight::Create));
    RegisterClassObject(cViewerRefNode::ClassId(), reinterpret_cast<void (*)()>(cViewerRefNode::Create));
    RegisterClassObject(cViewerRefNodeRecursive::ClassId(), reinterpret_cast<void (*)()>(cViewerRefNodeRecursive::Create));
    RegisterClassObject(cViewer_LEGACY::ClassId(), reinterpret_cast<void (*)()>(cViewer_LEGACY::Create));
    RegisterClassObject(cGeometryNode::ClassId(), reinterpret_cast<void (*)()>(cGeometryNode::Create));
    RegisterClassObject(cGeometryDataContainer::ClassId(), reinterpret_cast<void (*)()>(cGeometryDataContainer::Create));
    RegisterClassObject(cPrintCompositionTree::ClassId(), reinterpret_cast<void (*)()>(cPrintCompositionTree::Create));
    RegisterClassObject(cIndexedMeshBuilder::ClassId(), reinterpret_cast<void (*)()>(cIndexedMeshBuilder::Create));
    RegisterClassObject(cCompactorBuilder::ClassId(), reinterpret_cast<void (*)()>(cCompactorBuilder::Create));
    RegisterClassObject(cBoundingVolumeBuilder::ClassId(), reinterpret_cast<void (*)()>(cBoundingVolumeBuilder::Create));
    RegisterClassObject(cTangentSpaceBuilder::ClassId(), reinterpret_cast<void (*)()>(cTangentSpaceBuilder::Create));
    RegisterClassObject(cProcessDeformationsBuilder::ClassId(), reinterpret_cast<void (*)()>(cProcessDeformationsBuilder::Create));
    RegisterClassObject(cAlphaSortBuilder::ClassId(), reinterpret_cast<void (*)()>(cAlphaSortBuilder::Create));
    RegisterClassObject(cOptimizedGeometryBuilder::ClassId(), reinterpret_cast<void (*)()>(cOptimizedGeometryBuilder::Create));
    RegisterClassObject(cFindBonesTraversal::ClassId(), reinterpret_cast<void (*)()>(cFindBonesTraversal::Create));
    RegisterClassObject(cFindAttributeNodesTraversal::ClassId(), reinterpret_cast<void (*)()>(cFindAttributeNodesTraversal::Create));
    RegisterClassObject(cTagExtension::ClassId(), reinterpret_cast<void (*)()>(cTagExtension::Create));
    RegisterClassObject(cSkinExtension::ClassId(), reinterpret_cast<void (*)()>(cSkinExtension::Create));
    RegisterClassObject(cBoneDataExtension::ClassId(), reinterpret_cast<void (*)()>(cBoneDataExtension::Create));
    RegisterClassObject(cDataListExtension::ClassId(), reinterpret_cast<void (*)()>(cDataListExtension::Create));
    RegisterClassObject(cDisplayList::ClassId(), reinterpret_cast<void (*)()>(cDisplayList::Create));
    RegisterClassObject(cFrameCache::ClassId(), reinterpret_cast<void (*)()>(cFrameCache::Create));
    RegisterClassObject(cRenderGroupManager::ClassId(), reinterpret_cast<void (*)()>(cRenderGroupManager::Create));
    RegisterClassObject(cShader::ClassId(), reinterpret_cast<void (*)()>(cShader::Create));
    RegisterClassObject(cShaderInit::ClassId(), reinterpret_cast<void (*)()>(cShaderInit::Create));
    RegisterClassObject(cShaderDynamicRectPreRenderStrategy::ClassId(), reinterpret_cast<void (*)()>(cShaderDynamicRectPreRenderStrategy::Create));
    RegisterClassObject(cMaterialAttributes::ClassId(), reinterpret_cast<void (*)()>(cMaterialAttributes::Create));
    RegisterClassObject(cMaterialDefinition::ClassId(), reinterpret_cast<void (*)()>(cMaterialDefinition::Create));
    RegisterClassObject(cImageData::ClassId(), reinterpret_cast<void (*)()>(cImageData::Create));
    RegisterClassObject(cLevelInfo::ClassId(), reinterpret_cast<void (*)()>(cLevelInfo::Create));
    RegisterClassObject(cTextureImage::ClassId(), reinterpret_cast<void (*)()>(cTextureImage::NewTexture));
    RegisterClassObject(cTextureImage::CubeClassId(), reinterpret_cast<void (*)()>(cTextureImage::NewCube));
    RegisterClassObject(cRenderTargetTexture::ClassId(), reinterpret_cast<void (*)()>(cRenderTargetTexture::Create));
    RegisterClassObject(cProceduralTexture::ClassId(), reinterpret_cast<void (*)()>(cProceduralTexture::Create));
    RegisterClassObject(cLODLevelsStore::ClassId(), reinterpret_cast<void (*)()>(cLODLevelsStore::Create));
    RegisterClassObject(cLODLevelsTable::ClassId(), reinterpret_cast<void (*)()>(cLODLevelsTable::Create));
    RegisterClassObject(cValidateRenderShaderContext::ClassId(), reinterpret_cast<void (*)()>(cValidateRenderShaderContext::Create));
    RegisterClassObject(cApplyShaderProgramConstants::ClassId(), reinterpret_cast<void (*)()>(cApplyShaderProgramConstants::Create));
    RegisterClassObject(cApplyRenderTarget::ClassId(), reinterpret_cast<void (*)()>(cApplyRenderTarget::Create));
    RegisterClassObject(cApplyForceDepthTestFailCondition::ClassId(), reinterpret_cast<void (*)()>(cApplyForceDepthTestFailCondition::Create));
    RegisterClassObject(cApplyStencilStateForOverlappingReflections::ClassId(), reinterpret_cast<void (*)()>(cApplyStencilStateForOverlappingReflections::Create));
    RegisterClassObject(cApplyFFLightStates::ClassId(), reinterpret_cast<void (*)()>(cApplyFFLightStates::Create));
    RegisterClassObject(cApplyColorScalarRadiance::ClassId(), reinterpret_cast<void (*)()>(cApplyColorScalarRadiance::Create));
    RegisterClassObject(cApplyNonStandardLightState::ClassId(), reinterpret_cast<void (*)()>(cApplyNonStandardLightState::Create));
    RegisterClassObject(cFFApplyTransforms::ClassId(), reinterpret_cast<void (*)()>(cFFApplyTransforms::Create));
    RegisterClassObject(cAttributeColorScalar::ClassId(), reinterpret_cast<void (*)()>(cAttributeColorScalar::Create));
    RegisterClassObject(cAttributeFFScaleModelToViewTransform::ClassId(), reinterpret_cast<void (*)()>(cAttributeFFScaleModelToViewTransform::Create));
    RegisterClassObject(cAttributeFFMaterial::ClassId(), reinterpret_cast<void (*)()>(cAttributeFFMaterial::Create));
    RegisterClassObject(cAnimColorScalarAlpha::ClassId(), reinterpret_cast<void (*)()>(cAnimColorScalarAlpha::Create));
    RegisterClassObject(cAttributeFFTextureMatrix::ClassId(), reinterpret_cast<void (*)()>(cAttributeFFTextureMatrix::Create));
    RegisterClassObject(cAnimatedTextureMatrix::ClassId(), reinterpret_cast<void (*)()>(cAnimatedTextureMatrix::Create));
    RegisterClassObject(cAnimatedTiledTexture::ClassId(), reinterpret_cast<void (*)()>(cAnimatedTiledTexture::Create));
    RegisterClassObject(cShaderControllerNotify::ClassId(), reinterpret_cast<void (*)()>(cShaderControllerNotify::Create));
    RegisterClassObject(cFFDepthOffset::ClassId(), reinterpret_cast<void (*)()>(cFFDepthOffset::Create));
    RegisterClassObject(cQueryAnyStrategy::ClassId(), reinterpret_cast<void (*)()>(cQueryAnyStrategy::Create));
    RegisterClassObject(cDataListItem::ClassId(), reinterpret_cast<void (*)()>(cDataListItem::Create));
}

}  // namespace nGZSceneGraph
