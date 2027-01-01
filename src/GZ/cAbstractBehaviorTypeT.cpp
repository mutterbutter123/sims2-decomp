#include "cAbstractBehaviorTypeTImpl.h"
#include "cIDeviceDX.h"
#include "cIGeometryNode.h"
#include "cIObjectV.h"

// guess: the numbered methods below are placeholders. Their counts come from the game's virtual tables.
#include "cAbstractBehaviorTypeTEntries.h"

namespace nGZGraphic4 {
class cIDraw2D : public nGZEvent::cIAbstractBehaviorType {
public:
    virtual void Draw2D15();
    virtual void Draw2D16();
    virtual void Draw2D17();
    virtual void Draw2D18();
    virtual void Draw2D19();
    virtual void Draw2D20();
    virtual void Draw2D21();
    virtual void Draw2D22();
    virtual void Draw2D23();
    virtual void Draw2D24();
    virtual void Draw2D25();
    virtual void Draw2D26();
    virtual void Draw2D27();
    virtual void Draw2D28();
    virtual void Draw2D29();
    virtual void Draw2D30();
    virtual void Draw2D31();
    virtual void Draw2D32();
    virtual void Draw2D33();
    virtual void Draw2D34();
    virtual void Draw2D35();
    virtual void Draw2D36();
    virtual void Draw2D37();
    virtual void Draw2D38();
    virtual void Draw2D39();
    virtual void Draw2D40();
    virtual void Draw2D41();
    virtual void Draw2D42();
};
class cICanvasW32 : public nGZEvent::cIAbstractBehaviorType {
public:
    virtual void CanvasW3215();
    virtual void CanvasW3216();
    virtual void CanvasW3217();
    virtual void CanvasW3218();
    virtual void CanvasW3219();
    virtual void CanvasW3220();
    virtual void CanvasW3221();
    virtual void CanvasW3222();
    virtual void CanvasW3223();
    virtual void CanvasW3224();
    virtual void CanvasW3225();
    virtual void CanvasW3226();
    virtual void CanvasW3227();
    virtual void CanvasW3228();
    virtual void CanvasW3229();
    virtual void CanvasW3230();
    virtual void CanvasW3231();
    virtual void CanvasW3232();
    virtual void CanvasW3233();
    virtual void CanvasW3234();
    virtual void CanvasW3235();
    virtual void CanvasW3236();
    virtual void CanvasW3237();
    virtual void CanvasW3238();
    virtual void CanvasW3239();
    virtual void CanvasW3240();
    virtual void CanvasW3241();
    virtual void CanvasW3242();
    virtual void CanvasW3243();
};
class cIGraphicSystemDX : public nGZEvent::cIAbstractBehaviorType {
public:
    virtual void GraphicSystemDX15();
    virtual void GraphicSystemDX16();
    virtual void GraphicSystemDX17();
    virtual void GraphicSystemDX18();
    virtual void GraphicSystemDX19();
    virtual void GraphicSystemDX20();
    virtual void GraphicSystemDX21();
    virtual void GraphicSystemDX22();
    virtual void GraphicSystemDX23();
    virtual void GraphicSystemDX24();
    virtual void GraphicSystemDX25();
    virtual void GraphicSystemDX26();
    virtual void GraphicSystemDX27();
    virtual void GraphicSystemDX28();
    virtual void GraphicSystemDX29();
    virtual void GraphicSystemDX30();
    virtual void GraphicSystemDX31();
    virtual void GraphicSystemDX32();
    virtual void GraphicSystemDX33();
};
}

namespace nTSSG {
class cITSSGSystem : public nGZEvent::cIAbstractBehaviorType {
public:
    virtual void TSSGSystem15();
    virtual void TSSGSystem16();
    virtual void TSSGSystem17();
    virtual void TSSGSystem18();
    virtual void TSSGSystem19();
    virtual void TSSGSystem20();
    virtual void TSSGSystem21();
    virtual void TSSGSystem22();
    virtual void TSSGSystem23();
    virtual void TSSGSystem24();
    virtual void TSSGSystem25();
    virtual void TSSGSystem26();
    virtual void TSSGSystem27();
    virtual void TSSGSystem28();
    virtual void TSSGSystem29();
    virtual void TSSGSystem30();
    virtual void TSSGSystem31();
    virtual void TSSGSystem32();
    virtual void TSSGSystem33();
    virtual void TSSGSystem34();
    virtual void TSSGSystem35();
    virtual void TSSGSystem36();
    virtual void TSSGSystem37();
    virtual void TSSGSystem38();
    virtual void TSSGSystem39();
    virtual void TSSGSystem40();
    virtual void TSSGSystem41();
    virtual void TSSGSystem42();
    virtual void TSSGSystem43();
    virtual void TSSGSystem44();
    virtual void TSSGSystem45();
    virtual void TSSGSystem46();
    virtual void TSSGSystem47();
    virtual void TSSGSystem48();
    virtual void TSSGSystem49();
    virtual void TSSGSystem50();
    virtual void TSSGSystem51();
    virtual void TSSGSystem52();
    virtual void TSSGSystem53();
    virtual void TSSGSystem54();
    virtual void TSSGSystem55();
    virtual void TSSGSystem56();
    virtual void TSSGSystem57();
    virtual void TSSGSystem58();
    virtual void TSSGSystem59();
    virtual void TSSGSystem60();
    virtual void TSSGSystem61();
    virtual void TSSGSystem62();
    virtual void TSSGSystem63();
    virtual void TSSGSystem64();
    virtual void TSSGSystem65();
    virtual void TSSGSystem66();
    virtual void TSSGSystem67();
    virtual void TSSGSystem68();
    virtual void TSSGSystem69();
    virtual void TSSGSystem70();
    virtual void TSSGSystem71();
    virtual void TSSGSystem72();
    virtual void TSSGSystem73();
    virtual void TSSGSystem74();
    virtual void TSSGSystem75();
    virtual void TSSGSystem76();
    virtual void TSSGSystem77();
    virtual void TSSGSystem78();
    virtual void TSSGSystem79();
    virtual void TSSGSystem80();
    virtual void TSSGSystem81();
    virtual void TSSGSystem82();
    virtual void TSSGSystem83();
    virtual void TSSGSystem84();
    virtual void TSSGSystem85();
    virtual void TSSGSystem86();
    virtual void TSSGSystem87();
};
class cICameraEffectsSupport : public nGZEvent::cIAbstractBehaviorType {
public:
    virtual void CameraEffectsSupport15();
    virtual void CameraEffectsSupport16();
    virtual void CameraEffectsSupport17();
    virtual void CameraEffectsSupport18();
};
}

namespace nGZSceneGraph {
class cIGeometryBuilder : public nGZEvent::cIAbstractBehaviorType {
public:
    virtual void GeometryBuilder15();
    virtual void GeometryBuilder16();
    virtual void GeometryBuilder17();
};
class cIGeometryBuilderV : public virtual cIGeometryBuilder {};
class cIExtension : public nGZEvent::cIAbstractBehaviorType {
public:
    virtual void Extension15();
    virtual void Extension16();
    virtual void Extension17();
    virtual void Extension18();
    virtual void Extension19();
    virtual void Extension20();
    virtual void Extension21();
    virtual void Extension22();
    virtual void Extension23();
    virtual void Extension24();
    virtual void Extension25();
    virtual void Extension26();
};
class cExtensionV : public virtual cIExtension {};
class cIDisplayList : public nGZEvent::cIAbstractBehaviorType {
public:
    virtual void DisplayList15();
    virtual void DisplayList16();
    virtual void DisplayList17();
    virtual void DisplayList18();
    virtual void DisplayList19();
    virtual void DisplayList20();
    virtual void DisplayList21();
    virtual void DisplayList22();
    virtual void DisplayList23();
    virtual void DisplayList24();
    virtual void DisplayList25();
    virtual void DisplayList26();
    virtual void DisplayList27();
    virtual void DisplayList28();
    virtual void DisplayList29();
    virtual void DisplayList30();
    virtual void DisplayList31();
    virtual void DisplayList32();
    virtual void DisplayList33();
    virtual void DisplayList34();
    virtual void DisplayList35();
    virtual void DisplayList36();
    virtual void DisplayList37();
    virtual void DisplayList38();
    virtual void DisplayList39();
    virtual void DisplayList40();
    virtual void DisplayList41();
    virtual void DisplayList42();
    virtual void DisplayList43();
    virtual void DisplayList44();
    virtual void DisplayList45();
    virtual void DisplayList46();
    virtual void DisplayList47();
};
class cIMaterialManager : public nGZEvent::cIAbstractBehaviorType {
public:
    virtual void MaterialManager15();
    virtual void MaterialManager16();
    virtual void MaterialManager17();
    virtual void MaterialManager18();
    virtual void MaterialManager19();
    virtual void MaterialManager20();
    virtual void MaterialManager21();
    virtual void MaterialManager22();
    virtual void MaterialManager23();
    virtual void MaterialManager24();
    virtual void MaterialManager25();
    virtual void MaterialManager26();
    virtual void MaterialManager27();
    virtual void MaterialManager28();
    virtual void MaterialManager29();
    virtual void MaterialManager30();
    virtual void MaterialManager31();
    virtual void MaterialManager32();
    virtual void MaterialManager33();
    virtual void MaterialManager34();
    virtual void MaterialManager35();
    virtual void MaterialManager36();
    virtual void MaterialManager37();
};
class cITextureManager : public nGZEvent::cIAbstractBehaviorType {
public:
    virtual void TextureManager15();
    virtual void TextureManager16();
    virtual void TextureManager17();
    virtual void TextureManager18();
    virtual void TextureManager19();
    virtual void TextureManager20();
    virtual void TextureManager21();
    virtual void TextureManager22();
    virtual void TextureManager23();
    virtual void TextureManager24();
    virtual void TextureManager25();
    virtual void TextureManager26();
    virtual void TextureManager27();
    virtual void TextureManager28();
};
}

class cTSCameraControllerManager;
struct cTSCameraSpec;
struct cVector3;
struct cQuaternion;
class cIGZIStream;
class cIGZOStream;
class cIGZMessage2;
namespace nGZEvent {
class cIInputDeviceMap;
}

class cITSCameraGenericController : public virtual nGZEvent::cIAbstractBehaviorType {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
    virtual void SetManager(cTSCameraControllerManager* manager) = 0;
    virtual void SetName(const char* name) = 0;
    virtual void SetCameraSpec(const cTSCameraSpec& spec) = 0;
    virtual void SetActive(bool active, const nGZSceneGraph::cIViewerRefNode* viewer) = 0;
    virtual void SetFocus(bool focus) = 0;
    virtual void Reset() = 0;
    virtual void OnUpdateTargetSet(nGZSceneGraph::cIViewerRefNode* viewer) = 0;
    virtual void Update(unsigned long time, nGZSceneGraph::cIViewerRefNode* viewer) = 0;
    virtual bool SaveToStream(cIGZOStream* stream) = 0;
    virtual bool LoadFromStream(cIGZIStream* stream) = 0;
    virtual const char* Name() = 0;
    virtual void FillDeviceMap(nGZEvent::cIInputDeviceMap* map) = 0;
    virtual cVector3 Translation() = 0;
    virtual cQuaternion Orientation() = 0;
    virtual bool HasNamedParam(const char* name) = 0;
    virtual bool GetNamedParam(const char* name, float* value) = 0;
    virtual float FOV() = 0;
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cGenericControllerV : public virtual cITSCameraGenericController, public virtual cIGZMessageTarget2 {};

class cITSCameraSmoothFirstPersonController : public nGZEvent::cIAbstractBehaviorType {};
class cITSConfigDeviceSettings : public nGZEvent::cIAbstractBehaviorType {};
class cITSCameraControllerManager : public nGZEvent::cIAbstractBehaviorType {
public:
    virtual void TSCameraControllerManager15();
    virtual void TSCameraControllerManager16();
    virtual void TSCameraControllerManager17();
    virtual void TSCameraControllerManager18();
    virtual void TSCameraControllerManager19();
    virtual void TSCameraControllerManager20();
    virtual void TSCameraControllerManager21();
    virtual void TSCameraControllerManager22();
    virtual void TSCameraControllerManager23();
    virtual void TSCameraControllerManager24();
    virtual void TSCameraControllerManager25();
    virtual void TSCameraControllerManager26();
    virtual void TSCameraControllerManager27();
    virtual void TSCameraControllerManager28();
    virtual void TSCameraControllerManager29();
    virtual void TSCameraControllerManager30();
    virtual void TSCameraControllerManager31();
    virtual void TSCameraControllerManager32();
    virtual void TSCameraControllerManager33();
    virtual void TSCameraControllerManager34();
    virtual void TSCameraControllerManager35();
    virtual void TSCameraControllerManager36();
    virtual void TSCameraControllerManager37();
    virtual void TSCameraControllerManager38();
    virtual void TSCameraControllerManager39();
    virtual void TSCameraControllerManager40();
};
class cITSConfigurationChangeManager : public nGZEvent::cIAbstractBehaviorType {
public:
    virtual void TSConfigurationChangeManager15();
    virtual void TSConfigurationChangeManager16();
    virtual void TSConfigurationChangeManager17();
    virtual void TSConfigurationChangeManager18();
    virtual void TSConfigurationChangeManager19();
    virtual void TSConfigurationChangeManager20();
    virtual void TSConfigurationChangeManager21();
    virtual void TSConfigurationChangeManager22();
    virtual void TSConfigurationChangeManager23();
    virtual void TSConfigurationChangeManager24();
    virtual void TSConfigurationChangeManager25();
    virtual void TSConfigurationChangeManager26();
};

namespace nGZEvent {

template <class Behavior>
struct cBehaviorEntries {  // guess
    typedef cBehaviorAttributes<Behavior> tEntries;
};
template <class Behavior>
typename Behavior::tAttributeMap& InheritedAttributes();  // guess

template <class T, class Ref>
typename cAbstractBehaviorTypeT<T, Ref>::tAttributeMap& cAbstractBehaviorTypeT<T, Ref>::Attributes(
    unsigned long id, const cAttributeInfo& info) {
    typedef cAbstractBehaviorTypeT<T, Ref> tBehavior;
    RegisterAttributes<typename cBehaviorEntries<tBehavior>::tEntries>();
    static tAttributeMap sAttributes(InheritedAttributes<tBehavior>());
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

extern const cAttributeInfo kSceneGraphSystemCurrentDeviceEvent;  // guess
extern const cAttributeInfo kSceneGraphSystemCurrentDeviceRenderSceneEvent;  // guess

struct cSceneGraphSystemAttributes : public nGZSceneGraph::cEventAttributes {  // guess
    nGZSceneGraph::cObservedAttributeEntry<cAbstractBehaviorTypeT<nTSSG::cITSSGSystem, cRefMultiThreaded>, 0xca7ccbbc, kSceneGraphSystemCurrentDeviceEvent> mCurrentDeviceEvent;  // guess
    nGZSceneGraph::cObservedAttributeEntry<cAbstractBehaviorTypeT<nTSSG::cITSSGSystem, cRefMultiThreaded>, 0x2b5745f8, kSceneGraphSystemCurrentDeviceRenderSceneEvent> mCurrentDeviceRenderSceneEvent;  // guess
};

extern const cAttributeInfo kCameraEffectsMouseEvent;  // guess
extern const cAttributeInfo kCameraEffectsKeyEvent;  // guess
extern const cAttributeInfo kCameraEffectsCurrentDeviceRenderSceneEvent;  // guess

struct cCameraEffectsSupportAttributes : public nGZSceneGraph::cEventAttributes {  // guess
    nGZSceneGraph::cObservedAttributeEntry<cAbstractBehaviorTypeT<nTSSG::cICameraEffectsSupport, cRefSingleThreaded>, 0x1b637482, kCameraEffectsMouseEvent> mMouseEvent;  // guess
    nGZSceneGraph::cObservedAttributeEntry<cAbstractBehaviorTypeT<nTSSG::cICameraEffectsSupport, cRefSingleThreaded>, 0x5b63748b, kCameraEffectsKeyEvent> mKeyEvent;  // guess
    nGZSceneGraph::cObservedAttributeEntry<cAbstractBehaviorTypeT<nTSSG::cICameraEffectsSupport, cRefSingleThreaded>, 0x2b5745f8, kCameraEffectsCurrentDeviceRenderSceneEvent> mCurrentDeviceRenderSceneEvent;  // guess
};

extern const cAttributeInfo kCameraManagerViewerUpdated;  // guess
extern const cAttributeInfo kCameraManagerCanvasEvent;  // guess

struct cCameraControllerManagerAttributes : public nGZSceneGraph::cEventAttributes {  // guess
    nGZSceneGraph::cObservedAttributeEntry<cAbstractBehaviorTypeT<cITSCameraControllerManager, cRefSingleThreaded>, 0xeb0ec49a, kCameraManagerViewerUpdated, 0xc> mViewerUpdated;  // guess
    nGZSceneGraph::cObservedAttributeEntry<cAbstractBehaviorTypeT<cITSCameraControllerManager, cRefSingleThreaded>, 0x1b637474, kCameraManagerCanvasEvent> mCanvasEvent;  // guess
};

extern const cAttributeInfo kLightBoundsUpdated;  // guess

struct cLightBoundsAttributes : public nGZSceneGraph::cObjectGraphNodeAttributes {  // guess
    nGZSceneGraph::cAttributeEntry<cAbstractBehaviorTypeT<nGZSceneGraph::cILight, cRefSingleThreaded>, 0xdd041f30, kLightBoundsUpdated> mBoundsUpdated;  // guess
};

extern const cAttributeInfo kStandardLightBoundsUpdated;  // guess

struct cStandardLightBoundsAttributes : public nGZSceneGraph::cObjectGraphNodeAttributes {  // guess
    nGZSceneGraph::cAttributeEntry<cAbstractBehaviorTypeT<nGZSceneGraph::cILight, cRefSingleThreaded>, 0xdd041f30, kStandardLightBoundsUpdated> mBoundsUpdated;  // guess
};

extern const cAttributeInfo kStandardLightLightDependentAttributesChanged;  // guess

struct cStandardLightAttributes : public cStandardLightBoundsAttributes {  // guess
    nGZSceneGraph::cAttributeEntry<cAbstractBehaviorTypeT<nGZSceneGraph::cIStandardLight, cRefSingleThreaded>, 0x69f75eba, kStandardLightLightDependentAttributesChanged> mLightDependentAttributesChanged;  // guess
};

extern const cAttributeInfo kShapeBoundsUpdated;  // guess

struct cShapeBoundsAttributes : public nGZSceneGraph::cObjectGraphNodeAttributes {  // guess
    nGZSceneGraph::cAttributeEntry<cAbstractBehaviorTypeT<nGZSceneGraph::cILight, cRefSingleThreaded>, 0xdd041f30, kShapeBoundsUpdated> mBoundsUpdated;  // guess
};

extern const cAttributeInfo kShapeGeometryNodeUpdated;  // guess
extern const cAttributeInfo kShapeHandleGeometryNodeUpdated;  // guess
extern const cAttributeInfo kShapeMaterialBindingsUpdated;  // guess
extern const cAttributeInfo kShapePartCountUpdated;  // guess

struct cShapeAttributes : public cShapeBoundsAttributes {  // guess
    nGZSceneGraph::cObservedAttributeEntry<cAbstractBehaviorTypeT<nGZSceneGraph::cIShape, cRefSingleThreaded>, 0x9bb24282, kShapeGeometryNodeUpdated> mGeometryNodeUpdated;  // guess
    nGZSceneGraph::cObservedAttributeEntry<cAbstractBehaviorTypeT<nGZSceneGraph::cIShape, cRefSingleThreaded>, 0x2a7e3a48, kShapeHandleGeometryNodeUpdated, 0xc> mHandleGeometryNodeUpdated;  // guess
    nGZSceneGraph::cAttributeEntry<cAbstractBehaviorTypeT<nGZSceneGraph::cIShape, cRefSingleThreaded>, 0x3d44b140, kShapeMaterialBindingsUpdated> mMaterialBindingsUpdated;  // guess
    nGZSceneGraph::cAttributeEntry<cAbstractBehaviorTypeT<nGZSceneGraph::cIShape, cRefSingleThreaded>, 0xedf79966, kShapePartCountUpdated> mPartCountUpdated;  // guess
};

// Types without entries of their own only have the ones that every behavior type has.
template <>
struct cBehaviorEntries<cAbstractBehaviorTypeT<nTSSG::cITSSGSystem, cRefMultiThreaded> > {
    typedef cSceneGraphSystemAttributes tEntries;
};
template <>
struct cBehaviorEntries<cAbstractBehaviorTypeT<nTSSG::cICameraEffectsSupport, cRefSingleThreaded> > {
    typedef cCameraEffectsSupportAttributes tEntries;
};
template <>
struct cBehaviorEntries<cAbstractBehaviorTypeT<cITSCameraControllerManager, cRefSingleThreaded> > {
    typedef cCameraControllerManagerAttributes tEntries;
};
template <>
struct cBehaviorEntries<cAbstractBehaviorTypeT<nGZSceneGraph::cIDisplayList, cRefSingleThreaded> > {
    typedef cDisplayListAttributes tEntries;
};
template <>
struct cBehaviorEntries<cAbstractBehaviorTypeT<nGZSceneGraph::cIMaterialManager, cRefSingleThreaded> > {
    typedef cMaterialManagerAttributes tEntries;
};
template <>
struct cBehaviorEntries<cAbstractBehaviorTypeT<nGZSceneGraph::cITextureManager, cRefSingleThreaded> > {
    typedef cTextureManagerAttributes tEntries;
};
template <>
struct cBehaviorEntries<cAbstractBehaviorTypeT<cITSConfigDeviceSettings, cRefSingleThreaded> > {
    typedef cConfigDeviceSettingsAttributes tEntries;
};
template <>
struct cBehaviorEntries<cAbstractBehaviorTypeT<cITSConfigurationChangeManager, cRefSingleThreaded> > {
    typedef cConfigurationChangeManagerAttributes tEntries;
};
template <>
struct cBehaviorEntries<cAbstractBehaviorTypeT<nGZSceneGraph::cIStandardLight, cRefSingleThreaded> > {
    typedef cStandardLightAttributes tEntries;
};
template <>
struct cBehaviorEntries<cAbstractBehaviorTypeT<nGZSceneGraph::cIShape, cRefSingleThreaded> > {
    typedef cShapeAttributes tEntries;
};
template <>
struct cBehaviorEntries<cAbstractBehaviorTypeT<nGZSceneGraph::cILight, cRefSingleThreaded> > {
    typedef cLightBoundsAttributes tEntries;
};

// The attributes of the base interface, which a behavior type starts from.
// Not matching yet
template <class Behavior>
typename Behavior::tAttributeMap& InheritedAttributes() {  // guess
    return cEventBehaviorTraits::Attributes();
}
template <>
cAbstractBehaviorTypeT<nGZSceneGraph::cILight, cRefSingleThreaded>::tAttributeMap& InheritedAttributes<cAbstractBehaviorTypeT<nGZSceneGraph::cILight, cRefSingleThreaded> >() {
    return cAbstractBehaviorTypeT<nGZSceneGraph::cIObjectGraphNode, cRefSingleThreaded>::Attributes();
}
template <>
cAbstractBehaviorTypeT<nGZSceneGraph::cIStandardLight, cRefSingleThreaded>::tAttributeMap& InheritedAttributes<cAbstractBehaviorTypeT<nGZSceneGraph::cIStandardLight, cRefSingleThreaded> >() {
    return cAbstractBehaviorTypeT<nGZSceneGraph::cILight, cRefSingleThreaded>::Attributes();
}
template <>
cAbstractBehaviorTypeT<nGZSceneGraph::cIShape, cRefSingleThreaded>::tAttributeMap& InheritedAttributes<cAbstractBehaviorTypeT<nGZSceneGraph::cIShape, cRefSingleThreaded> >() {
    return cAbstractBehaviorTypeT<nGZSceneGraph::cILight, cRefSingleThreaded>::Attributes();
}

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

template void nGZEvent::cAbstractBehaviorTypeT<nGZEvent::cIAbstractBehaviorType, nGZEvent::cRefMultiThreaded>::Connect(
    uint32, nGZEvent::cIAbstractBehaviorType*, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZEvent::cIAbstractBehaviorType, nGZEvent::cRefMultiThreaded>::Disconnect(
    uint32, nGZEvent::cIAbstractBehaviorType*, uint32);
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZEvent::cIAbstractBehaviorType, nGZEvent::cRefMultiThreaded>::GetEventManager();
template void nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIDraw2D, nGZEvent::cRefSingleThreaded>::Connect(
    uint32, nGZEvent::cIAbstractBehaviorType*, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIDraw2D, nGZEvent::cRefSingleThreaded>::Disconnect(
    uint32, nGZEvent::cIAbstractBehaviorType*, uint32);
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIDraw2D, nGZEvent::cRefSingleThreaded>::GetEventManager();
template void nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cICanvasW32, nGZEvent::cRefMultiThreaded>::Connect(
    uint32, nGZEvent::cIAbstractBehaviorType*, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cICanvasW32, nGZEvent::cRefMultiThreaded>::Disconnect(
    uint32, nGZEvent::cIAbstractBehaviorType*, uint32);
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cICanvasW32, nGZEvent::cRefMultiThreaded>::GetEventManager();
template void nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIGraphicSystemDX, nGZEvent::cRefMultiThreaded>::Connect(
    uint32, nGZEvent::cIAbstractBehaviorType*, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIGraphicSystemDX, nGZEvent::cRefMultiThreaded>::Disconnect(
    uint32, nGZEvent::cIAbstractBehaviorType*, uint32);
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIGraphicSystemDX, nGZEvent::cRefMultiThreaded>::GetEventManager();
template void nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIDeviceDX, nGZEvent::cRefMultiThreaded>::Connect(
    uint32, nGZEvent::cIAbstractBehaviorType*, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIDeviceDX, nGZEvent::cRefMultiThreaded>::Disconnect(
    uint32, nGZEvent::cIAbstractBehaviorType*, uint32);
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIDeviceDX, nGZEvent::cRefMultiThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nTSSG::cICameraEffectsSupport, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cICompositionTreeNode, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIDisplayList, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIDrawStateLight, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIExplicitBoundNode, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIGeometryNode, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILight, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILightRefNode, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILinearFogLight, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILooseOctreePartitionNode, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIMaterialManager, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIObjectGraphNode, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIRenderableNode, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIResourceNode, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cISceneNode, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIShape, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIShapeRefNode, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIStandardLight, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<cITSCameraControllerManager, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<cITSCameraSmoothFirstPersonController, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<cITSConfigDeviceSettings, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<cITSConfigurationChangeManager, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nTSSG::cITSSGSystem, nGZEvent::cRefMultiThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cITextureLight, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cITextureManager, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cITransformNode, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIViewerRefNode, nGZEvent::cRefSingleThreaded>::GetEventManager();
template nGZEvent::cIEventManager* nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIViewerRefNodeRecursive, nGZEvent::cRefSingleThreaded>::GetEventManager();
// Not matching yet
template bool nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cICanvasW32, nGZEvent::cRefMultiThreaded>::Behavior06(
    uint32, uint32, uint32);
// Not matching yet
template bool nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIGraphicSystemDX, nGZEvent::cRefMultiThreaded>::Behavior06(
    uint32, uint32, uint32);

// The bases ending in V inherit their interface virtually.
template void nGZEvent::cAbstractBehaviorTypeT<nTSSG::cIObjectV, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nTSSG::cIObjectV, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<nTSSG::cIObjectV, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<nTSSG::cIObjectV, nGZEvent::cRefSingleThreaded>::AttributeIDs();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nTSSG::cIObjectV, nGZEvent::cRefSingleThreaded>::NumAttributes();
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cExtensionV, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cExtensionV, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cExtensionV, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cExtensionV, nGZEvent::cRefSingleThreaded>::AttributeIDs();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cExtensionV, nGZEvent::cRefSingleThreaded>::NumAttributes();
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIGeometryBuilderV, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIGeometryBuilderV, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<cGenericControllerV, nGZEvent::cRefSingleThreaded>::Behavior05(
    uint32, uint32, const nGZEvent::cIEventHeader&);
template bool nGZEvent::cAbstractBehaviorTypeT<cGenericControllerV, nGZEvent::cRefSingleThreaded>::Behavior06(
    uint32, uint32, uint32);
template nGZEvent::cAttributeInfo nGZEvent::cAbstractBehaviorTypeT<cGenericControllerV, nGZEvent::cRefSingleThreaded>::AttributeInfo(unsigned long);
template nGZEvent::cAttributeIDList nGZEvent::cAbstractBehaviorTypeT<cGenericControllerV, nGZEvent::cRefSingleThreaded>::AttributeIDs();
template uint32 nGZEvent::cAbstractBehaviorTypeT<cGenericControllerV, nGZEvent::cRefSingleThreaded>::NumAttributes();

template void nGZEvent::cAbstractBehaviorTypeT<nGZEvent::cIAbstractBehaviorType, nGZEvent::cRefMultiThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIDraw2D, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cICanvasW32, nGZEvent::cRefMultiThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIGraphicSystemDX, nGZEvent::cRefMultiThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIDeviceDX, nGZEvent::cRefMultiThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nTSSG::cITSSGSystem, nGZEvent::cRefMultiThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nTSSG::cICameraEffectsSupport, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILight, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIStandardLight, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cICompositionTreeNode, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cITransformNode, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cExtensionV, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIGeometryNode, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIGeometryBuilderV, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIDrawStateLight, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILinearFogLight, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cITextureLight, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIExplicitBoundNode, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cISceneNode, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIResourceNode, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILooseOctreePartitionNode, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIShapeRefNode, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIShape, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILightRefNode, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIObjectGraphNode, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIViewerRefNode, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIViewerRefNodeRecursive, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIDisplayList, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIMaterialManager, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cITextureManager, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<cGenericControllerV, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<cITSCameraSmoothFirstPersonController, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<cITSConfigDeviceSettings, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIRenderableNode, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<cITSCameraControllerManager, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<cITSConfigurationChangeManager, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);
template void nGZEvent::cAbstractBehaviorTypeT<nTSSG::cIObjectV, nGZEvent::cRefSingleThreaded>::Behavior03(
    uint32, uint32, uint32, uint32);

template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIDraw2D, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nTSSG::cICameraEffectsSupport, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILight, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIStandardLight, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cICompositionTreeNode, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cITransformNode, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIGeometryNode, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIDrawStateLight, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILinearFogLight, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cITextureLight, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIExplicitBoundNode, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cISceneNode, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIResourceNode, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILooseOctreePartitionNode, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIShapeRefNode, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIShape, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cILightRefNode, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIObjectGraphNode, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIViewerRefNode, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIViewerRefNodeRecursive, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIDisplayList, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIMaterialManager, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cITextureManager, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<cITSCameraSmoothFirstPersonController, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<cITSConfigDeviceSettings, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIRenderableNode, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<cITSCameraControllerManager, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<cITSConfigurationChangeManager, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZEvent::cIAbstractBehaviorType, nGZEvent::cRefMultiThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cICanvasW32, nGZEvent::cRefMultiThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIGraphicSystemDX, nGZEvent::cRefMultiThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIDeviceDX, nGZEvent::cRefMultiThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nTSSG::cITSSGSystem, nGZEvent::cRefMultiThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cExtensionV, nGZEvent::cRefSingleThreaded>::Release();
template uint32 nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIGeometryBuilderV, nGZEvent::cRefSingleThreaded>::Release();
template nGZEvent::cAbstractBehaviorTypeT<nTSSG::cITSSGSystem,nGZEvent::cRefMultiThreaded>::cAbstractBehaviorTypeT();
template nGZEvent::cAbstractBehaviorTypeT<nTSSG::cICameraEffectsSupport,nGZEvent::cRefSingleThreaded>::cAbstractBehaviorTypeT();
template nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIGeometryNode,nGZEvent::cRefSingleThreaded>::cAbstractBehaviorTypeT();
template nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIExplicitBoundNode,nGZEvent::cRefSingleThreaded>::cAbstractBehaviorTypeT();
template nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIObjectGraphNode,nGZEvent::cRefSingleThreaded>::cAbstractBehaviorTypeT();
template nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIDisplayList,nGZEvent::cRefSingleThreaded>::cAbstractBehaviorTypeT();
template nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIMaterialManager,nGZEvent::cRefSingleThreaded>::cAbstractBehaviorTypeT();
template nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cITextureManager,nGZEvent::cRefSingleThreaded>::cAbstractBehaviorTypeT();
template nGZEvent::cAbstractBehaviorTypeT<cITSCameraSmoothFirstPersonController,nGZEvent::cRefSingleThreaded>::cAbstractBehaviorTypeT();
template nGZEvent::cAbstractBehaviorTypeT<cITSConfigDeviceSettings,nGZEvent::cRefSingleThreaded>::cAbstractBehaviorTypeT();
template nGZEvent::cAbstractBehaviorTypeT<cITSCameraControllerManager,nGZEvent::cRefSingleThreaded>::cAbstractBehaviorTypeT();
template nGZEvent::cAbstractBehaviorTypeT<cGenericControllerV,nGZEvent::cRefSingleThreaded>::cAbstractBehaviorTypeT();
template nGZEvent::cAbstractBehaviorTypeT<nTSSG::cIObjectV,nGZEvent::cRefSingleThreaded>::cAbstractBehaviorTypeT();
template nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cExtensionV,nGZEvent::cRefSingleThreaded>::cAbstractBehaviorTypeT();
template nGZEvent::cAbstractBehaviorTypeT<nGZSceneGraph::cIGeometryBuilderV,nGZEvent::cRefSingleThreaded>::cAbstractBehaviorTypeT();
template bool nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cICanvasW32, nGZEvent::cRefMultiThreaded>::Behavior06(uint32, uint32, uint32);
template bool nGZEvent::cAbstractBehaviorTypeT<nGZGraphic4::cIGraphicSystemDX, nGZEvent::cRefMultiThreaded>::Behavior06(uint32, uint32, uint32);
