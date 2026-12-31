#include "cAbstractBehaviorTypeTImpl.h"
#include "cAbstractBehaviorTypeTEntries.h"

namespace nGZGraphic4 {
class cIDraw2D : public nGZEvent::cIAbstractBehaviorType {};
class cIDeviceDX : public nGZEvent::cIAbstractBehaviorType {};
class cICanvasW32 : public nGZEvent::cIAbstractBehaviorType {};
class cIGraphicSystemDX : public nGZEvent::cIAbstractBehaviorType {};
}

namespace nTSSG {
class cITSSGSystem : public nGZEvent::cIAbstractBehaviorType {};
class cICameraEffectsSupport : public nGZEvent::cIAbstractBehaviorType {};
}

namespace nGZSceneGraph {
class cILight : public nGZEvent::cIAbstractBehaviorType {};
class cIStandardLight : public nGZEvent::cIAbstractBehaviorType {};
class cIGeometryNode : public nGZEvent::cIAbstractBehaviorType {};
class cIGeometryBuilderV : public nGZEvent::cIAbstractBehaviorType {};
class cIDrawStateLight : public nGZEvent::cIAbstractBehaviorType {};
class cILinearFogLight : public nGZEvent::cIAbstractBehaviorType {};
class cITextureLight : public nGZEvent::cIAbstractBehaviorType {};
class cIShape : public nGZEvent::cIAbstractBehaviorType {};
class cIDisplayList : public nGZEvent::cIAbstractBehaviorType {};
class cIMaterialManager : public nGZEvent::cIAbstractBehaviorType {};
class cITextureManager : public nGZEvent::cIAbstractBehaviorType {};
}

class cITSCameraSmoothFirstPersonController : public nGZEvent::cIAbstractBehaviorType {};
class cITSConfigDeviceSettings : public nGZEvent::cIAbstractBehaviorType {};
class cITSCameraControllerManager : public nGZEvent::cIAbstractBehaviorType {};
class cITSConfigurationChangeManager : public nGZEvent::cIAbstractBehaviorType {};

namespace nGZEvent {

// The attributes that every behavior type has; each entry registers one when it is constructed.
template <class Behavior>
struct cConnectionChangedEntry {  // guess
    // Not matching yet
    cConnectionChangedEntry() {
        cAttributeInfo info(0x5b51e806, "ConnectionChanged", 1, 0xdb27d6d4, 2, 4);
        Behavior::Attributes(0x5b51e806, info);
    }
};

template <class Behavior>
struct cAttributeInfosUpdatedEntry {  // guess
    cAttributeInfosUpdatedEntry() {
        cAttributeInfo info(0xe9dd42cf, "AttributeInfosUpdated", 1, 0x7b256782, 2, 0xc);
        Behavior::Attributes(0xe9dd42cf, info);
    }
};

template <class Behavior>
struct cBehaviorAttributes {  // guess
    cConnectionChangedEntry<Behavior> mConnectionChanged;          // guess
    cAttributeInfosUpdatedEntry<Behavior> mAttributeInfosUpdated;  // guess
};

// Creates the entries of a behavior type once; their constructors fill its attribute map.
template <class Entries>
// Not matching yet
void RegisterAttributes() {  // guess
    static bool sbRegistered = false;
    if (!sbRegistered) {
        sbRegistered = true;
        static Entries* sEntries = new Entries();
    }
}

// Not matching yet
inline std::map<unsigned long, cAttributeInfo>& InheritedEventAttributes() {  // guess
    static std::map<unsigned long, cAttributeInfo> sAttributes;
    return sAttributes;
}

template <class T, class Ref>
// Not matching yet
typename cAbstractBehaviorTypeT<T, Ref>::tAttributeMap& cAbstractBehaviorTypeT<T, Ref>::Attributes(
    unsigned long id, const cAttributeInfo& info) {
    RegisterAttributes<cBehaviorAttributes<cAbstractBehaviorTypeT<T, Ref> > >();
    static tAttributeMap sAttributes(InheritedEventAttributes());
    if (id) sAttributes[id] = cAttributeInfo(info);
    return sAttributes;
}

// The attributes that these types only observe.
extern const cAttributeInfo kDisplayListObserved;  // guess
extern const cAttributeInfo kMaterialManagerObserved;  // guess
extern const cAttributeInfo kTextureManagerObserved;  // guess
extern const cAttributeInfo kConfigDeviceSettingsObserved;  // guess
extern const cAttributeInfo kConfigurationChangeManagerObserved;  // guess

struct cDisplayListAttributes : public nGZSceneGraph::cEventAttributes {  // guess
    nGZSceneGraph::cObservedAttributeEntry<cAbstractBehaviorTypeT<nGZSceneGraph::cIDisplayList, cRefSingleThreaded>, 0xca7ccbbc,
                                           kDisplayListObserved> mObserved;  // guess
};

struct cMaterialManagerAttributes : public nGZSceneGraph::cEventAttributes {  // guess
    nGZSceneGraph::cObservedAttributeEntry<cAbstractBehaviorTypeT<nGZSceneGraph::cIMaterialManager, cRefSingleThreaded>, 0xca7ccbbc,
                                           kMaterialManagerObserved> mObserved;  // guess
};

struct cTextureManagerAttributes : public nGZSceneGraph::cEventAttributes {  // guess
    nGZSceneGraph::cObservedAttributeEntry<cAbstractBehaviorTypeT<nGZSceneGraph::cITextureManager, cRefSingleThreaded>, 0xca7ccbbc,
                                           kTextureManagerObserved> mObserved;  // guess
};

struct cConfigDeviceSettingsAttributes : public nGZSceneGraph::cEventAttributes {  // guess
    nGZSceneGraph::cObservedAttributeEntry<cAbstractBehaviorTypeT<cITSConfigDeviceSettings, cRefSingleThreaded>, 0x1bf6e8a1,
                                           kConfigDeviceSettingsObserved> mObserved;  // guess
};

struct cConfigurationChangeManagerAttributes : public nGZSceneGraph::cEventAttributes {  // guess
    nGZSceneGraph::cObservedAttributeEntry<cAbstractBehaviorTypeT<cITSConfigurationChangeManager, cRefSingleThreaded>, 0xca7ccbbc,
                                           kConfigurationChangeManagerObserved> mObserved;  // guess
};

template void RegisterAttributes<cDisplayListAttributes>();
template void RegisterAttributes<cMaterialManagerAttributes>();
template void RegisterAttributes<cTextureManagerAttributes>();
template void RegisterAttributes<cConfigDeviceSettingsAttributes>();
template void RegisterAttributes<cConfigurationChangeManagerAttributes>();


// The constructors that the object graph node constructors call.
template cAbstractBehaviorTypeT<nGZSceneGraph::cILight, cRefSingleThreaded>::cAbstractBehaviorTypeT();
template cAbstractBehaviorTypeT<nGZSceneGraph::cICompositionTreeNode, cRefSingleThreaded>::cAbstractBehaviorTypeT();
template cAbstractBehaviorTypeT<nGZSceneGraph::cITransformNode, cRefSingleThreaded>::cAbstractBehaviorTypeT();
template cAbstractBehaviorTypeT<nGZSceneGraph::cIDrawStateLight, cRefSingleThreaded>::cAbstractBehaviorTypeT();
template cAbstractBehaviorTypeT<nGZSceneGraph::cILinearFogLight, cRefSingleThreaded>::cAbstractBehaviorTypeT();
template cAbstractBehaviorTypeT<nGZSceneGraph::cIStandardLight, cRefSingleThreaded>::cAbstractBehaviorTypeT();
template cAbstractBehaviorTypeT<nGZSceneGraph::cITextureLight, cRefSingleThreaded>::cAbstractBehaviorTypeT();
template cAbstractBehaviorTypeT<nGZSceneGraph::cISceneNode, cRefSingleThreaded>::cAbstractBehaviorTypeT();
template cAbstractBehaviorTypeT<nGZSceneGraph::cIResourceNode, cRefSingleThreaded>::cAbstractBehaviorTypeT();
template cAbstractBehaviorTypeT<nGZSceneGraph::cILooseOctreePartitionNode, cRefSingleThreaded>::cAbstractBehaviorTypeT();
template cAbstractBehaviorTypeT<nGZSceneGraph::cIShapeRefNode, cRefSingleThreaded>::cAbstractBehaviorTypeT();
template cAbstractBehaviorTypeT<nGZSceneGraph::cIShape, cRefSingleThreaded>::cAbstractBehaviorTypeT();
template cAbstractBehaviorTypeT<nGZSceneGraph::cILightRefNode, cRefSingleThreaded>::cAbstractBehaviorTypeT();
template cAbstractBehaviorTypeT<nGZSceneGraph::cIViewerRefNode, cRefSingleThreaded>::cAbstractBehaviorTypeT();
template cAbstractBehaviorTypeT<nGZSceneGraph::cIViewerRefNodeRecursive, cRefSingleThreaded>::cAbstractBehaviorTypeT();
template cAbstractBehaviorTypeT<nGZSceneGraph::cIRenderableNode, cRefSingleThreaded>::cAbstractBehaviorTypeT();
}

template void nGZEvent::cAbstractBehaviorTypeT<nGZEvent::cIAbstractBehaviorType, nGZEvent::cRefMultiThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZEvent::cIAbstractBehaviorType, nGZEvent::cRefMultiThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIDraw2D, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIDraw2D, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIDeviceDX, nGZEvent::cRefMultiThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIDeviceDX, nGZEvent::cRefMultiThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nTSSG::cITSSGSystem, nGZEvent::cRefMultiThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nTSSG::cITSSGSystem, nGZEvent::cRefMultiThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nTSSG::cICameraEffectsSupport, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nTSSG::cICameraEffectsSupport, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILight, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILight, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIStandardLight, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIStandardLight, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cICompositionTreeNode, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cICompositionTreeNode, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cITransformNode, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cITransformNode, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIGeometryNode, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIGeometryNode, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIDrawStateLight, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIDrawStateLight, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILinearFogLight, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILinearFogLight, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cITextureLight, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cITextureLight, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIExplicitBoundNode, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIExplicitBoundNode, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cISceneNode, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cISceneNode, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIResourceNode, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIResourceNode, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILooseOctreePartitionNode, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILooseOctreePartitionNode, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIShapeRefNode, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIShapeRefNode, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIShape, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIShape, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILightRefNode, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILightRefNode, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIObjectGraphNode, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIObjectGraphNode, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIViewerRefNode, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIViewerRefNode, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIViewerRefNodeRecursive, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIViewerRefNodeRecursive, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIDisplayList, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIDisplayList, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIMaterialManager, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIMaterialManager, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cITextureManager, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cITextureManager, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<cITSCameraSmoothFirstPersonController, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<cITSCameraSmoothFirstPersonController, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<cITSConfigDeviceSettings, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<cITSConfigDeviceSettings, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIRenderableNode, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIRenderableNode, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<cITSCameraControllerManager, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<cITSCameraControllerManager, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<cITSConfigurationChangeManager, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<cITSConfigurationChangeManager, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cICanvasW32, nGZEvent::cRefMultiThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template void nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIGraphicSystemDX, nGZEvent::cRefMultiThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<nGZEvent::cIAbstractBehaviorType, nGZEvent::cRefMultiThreaded>::AttributeIDs();
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIDraw2D, nGZEvent::cRefSingleThreaded>::AttributeIDs();
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cICanvasW32, nGZEvent::cRefMultiThreaded>::AttributeIDs();
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIGraphicSystemDX, nGZEvent::cRefMultiThreaded>::AttributeIDs();
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIDeviceDX, nGZEvent::cRefMultiThreaded>::AttributeIDs();
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<nTSSG::cITSSGSystem, nGZEvent::cRefMultiThreaded>::AttributeIDs();
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<nTSSG::cICameraEffectsSupport, nGZEvent::cRefSingleThreaded>::AttributeIDs();
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILight, nGZEvent::cRefSingleThreaded>::AttributeIDs();
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIGeometryNode, nGZEvent::cRefSingleThreaded>::AttributeIDs();
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIGeometryBuilderV, nGZEvent::cRefSingleThreaded>::AttributeIDs();
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIStandardLight, nGZEvent::cRefSingleThreaded>::AttributeIDs();
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIShape, nGZEvent::cRefSingleThreaded>::AttributeIDs();
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIObjectGraphNode, nGZEvent::cRefSingleThreaded>::AttributeIDs();
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIDisplayList, nGZEvent::cRefSingleThreaded>::AttributeIDs();
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIMaterialManager, nGZEvent::cRefSingleThreaded>::AttributeIDs();
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cITextureManager, nGZEvent::cRefSingleThreaded>::AttributeIDs();
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<cITSConfigDeviceSettings, nGZEvent::cRefSingleThreaded>::AttributeIDs();
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<cITSCameraControllerManager, nGZEvent::cRefSingleThreaded>::AttributeIDs();
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<cITSConfigurationChangeManager, nGZEvent::cRefSingleThreaded>::AttributeIDs();
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<nGZEvent::cIAbstractBehaviorType, nGZEvent::cRefMultiThreaded>::AttributeInfo(unsigned long);
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZEvent::cIAbstractBehaviorType, nGZEvent::cRefMultiThreaded>::NumAttributes();
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIDraw2D, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIDraw2D, nGZEvent::cRefSingleThreaded>::NumAttributes();
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cICanvasW32, nGZEvent::cRefMultiThreaded>::AttributeInfo(unsigned long);
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cICanvasW32, nGZEvent::cRefMultiThreaded>::NumAttributes();
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIGraphicSystemDX, nGZEvent::cRefMultiThreaded>::AttributeInfo(unsigned long);
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIGraphicSystemDX, nGZEvent::cRefMultiThreaded>::NumAttributes();
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIDeviceDX, nGZEvent::cRefMultiThreaded>::AttributeInfo(unsigned long);
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIDeviceDX, nGZEvent::cRefMultiThreaded>::NumAttributes();
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<nTSSG::cITSSGSystem, nGZEvent::cRefMultiThreaded>::AttributeInfo(unsigned long);
template uint32 nGZEvent::cAbstractBehaviorTypeT<nTSSG::cITSSGSystem, nGZEvent::cRefMultiThreaded>::NumAttributes();
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<nTSSG::cICameraEffectsSupport, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
template uint32 nGZEvent::cAbstractBehaviorTypeT<nTSSG::cICameraEffectsSupport, nGZEvent::cRefSingleThreaded>::NumAttributes();
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILight, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILight, nGZEvent::cRefSingleThreaded>::NumAttributes();
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIGeometryNode, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIGeometryNode, nGZEvent::cRefSingleThreaded>::NumAttributes();
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIGeometryBuilderV, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIGeometryBuilderV, nGZEvent::cRefSingleThreaded>::NumAttributes();
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIStandardLight, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIStandardLight, nGZEvent::cRefSingleThreaded>::NumAttributes();
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIShape, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIShape, nGZEvent::cRefSingleThreaded>::NumAttributes();
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIObjectGraphNode, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIObjectGraphNode, nGZEvent::cRefSingleThreaded>::NumAttributes();
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIDisplayList, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIDisplayList, nGZEvent::cRefSingleThreaded>::NumAttributes();
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIMaterialManager, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIMaterialManager, nGZEvent::cRefSingleThreaded>::NumAttributes();
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cITextureManager, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cITextureManager, nGZEvent::cRefSingleThreaded>::NumAttributes();
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<cITSConfigDeviceSettings, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
template uint32 nGZEvent::cAbstractBehaviorTypeT<cITSConfigDeviceSettings, nGZEvent::cRefSingleThreaded>::NumAttributes();
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<cITSCameraControllerManager, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
template uint32 nGZEvent::cAbstractBehaviorTypeT<cITSCameraControllerManager, nGZEvent::cRefSingleThreaded>::NumAttributes();
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<cITSConfigurationChangeManager, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
template uint32 nGZEvent::cAbstractBehaviorTypeT<cITSConfigurationChangeManager, nGZEvent::cRefSingleThreaded>::NumAttributes();
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cICompositionTreeNode, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIResourceNode, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIShapeRefNode, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILightRefNode, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIViewerRefNode, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIDrawStateLight, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
