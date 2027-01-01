// Event behavior template and the scene graph node interfaces that use it. The base classes of the
// interfaces come from the game's type information.
#pragma once

#include <map>

#include "IGZUnknown.h"
#include "cAttributeIDList.h"

struct cVector3;
struct cQuaternion;

namespace nGZEvent {
struct cIEventHeader {
    virtual ~cIEventHeader() {}
};

class cIAbstractBehaviorType : public cIGZUnknown {
public:
    virtual void Behavior03(uint32, uint32, uint32, uint32) = 0;  // guess
    virtual bool HandleRequest(unsigned long, unsigned long, const cIEventHeader&) = 0;
    virtual void Behavior05(uint32 type, uint32 data, const cIEventHeader& header) = 0;  // guess
    virtual bool Behavior06(uint32 type, uint32 data, uint32 header) = 0;  // guess
    virtual void Behavior07() = 0;  // guess
    virtual void Connect(uint32 event, cIAbstractBehaviorType* target, uint32 targetEvent) = 0;  // guess
    virtual void Disconnect(uint32 event, cIAbstractBehaviorType* target, uint32 targetEvent) = 0;  // guess
    virtual void Behavior10() = 0;  // guess
    virtual void Behavior11() = 0;  // guess
    virtual uint32 NumAttributes() = 0;
    virtual cAttributeIDList AttributeIDs() = 0;
    virtual cAttributeInfo AttributeInfo(unsigned long id) = 0;
};

class cIEventManager;  // guess

// How a behavior changes its reference count. Add returns the new count. The top bit marks that it has listeners.
class cRefSingleThreaded {
public:
    template <class N>
    static inline int Add(N& count, int amount);  // guess
    template <class N>
    static inline void SetTopBit(N& count, bool set);  // guess
};
class cRefMultiThreaded {
public:
    template <class N>
    static inline int Add(N& count, int amount);  // guess
    template <class N>
    static inline void SetTopBit(N& count, bool set);  // guess
};

// Slot 5 passes an event to every listener, slot 6 asks every listener.
template <class T, class Ref>
class cAbstractBehaviorTypeT : public T {
public:
    virtual uint32 AddRef();
    virtual uint32 Release();
    cAbstractBehaviorTypeT();

    virtual void Behavior03(uint32, uint32, uint32, uint32);  // guess
    virtual bool HandleRequest(unsigned long, unsigned long, const cIEventHeader&);
    virtual void Behavior05(uint32 type, uint32 data, const cIEventHeader& header);  // guess
    virtual bool Behavior06(uint32 type, uint32 data, uint32 header);               // guess
    virtual void Behavior07();  // guess
    virtual void Connect(uint32 event, cIAbstractBehaviorType* target, uint32 targetEvent);     // guess
    virtual void Disconnect(uint32 event, cIAbstractBehaviorType* target, uint32 targetEvent);  // guess
    virtual void Behavior10();  // guess
    virtual void Behavior11();  // guess

    virtual uint32 NumAttributes();
    virtual cAttributeIDList AttributeIDs();
    virtual cAttributeInfo AttributeInfo(unsigned long id);

    virtual ~cAbstractBehaviorTypeT();  // comes after the methods of T

    typedef std::map<unsigned long, cAttributeInfo> tAttributeMap;  // guess
    static tAttributeMap& Attributes(unsigned long id, const cAttributeInfo& info);  // guess
    static tAttributeMap& Attributes() { return Attributes(0, cAttributeInfo()); }  // guess
    cIEventManager* GetEventManager();  // guess

    static cAttributeInfo sDefaultAttributeInfo;  // guess

    volatile int mRefCount;  // guess
};
}

// guess: the numbered methods of these interfaces are placeholders. Their counts come from the game's virtual tables.
namespace nGZSceneGraph {
class cICloneContext;
struct cTransform;            // guess
struct cBoundingBox;          // guess
struct cViewport;             // guess
struct cNodeChain;            // guess
struct cNodeRange;            // guess
struct cAttributeEntryRange;  // guess
struct cLayerNameRange;       // guess

class cIObjectGraphNode : public nGZEvent::cIAbstractBehaviorType {
public:
    virtual void Clone(uint32 mode, uint32 id, void** out, cICloneContext* context);  // guess
    virtual void ObjectGraphNode16();
    virtual void ObjectGraphNode17();
    virtual void ObjectGraphNode18();
    virtual void ObjectGraphNode19();
    virtual void ObjectGraphNode20();
    virtual void ObjectGraphNode21();
    virtual void ObjectGraphNode22();
    virtual void ObjectGraphNode23();
    virtual void ObjectGraphNode24();
    virtual bool IsKindOf(uint32 id);  // guess
    virtual void ObjectGraphNode26(cIObjectGraphNode* node, uint32 flag);  // guess
    virtual void ObjectGraphNode27();
    virtual void ObjectGraphNode28();
};
// guess: which of the slots after 28 belong to this class is not known, they are declared in the classes below.
class cIReferentNode : public cIObjectGraphNode {};
class cILight : public cIReferentNode {
public:
    virtual void Light29();
    virtual void Light30();
    virtual void Light31();
    virtual void Light32();
    virtual void Light33();
    virtual void Light34();
    virtual void Light35();
    virtual void Light36();
    virtual void Light37();
    virtual void Light38();
    virtual void Light39();
};
class cIStandardLight : public cILight {
public:
    virtual void StandardLight40();
    virtual void StandardLight41();
    virtual void StandardLight42();
    virtual void StandardLight43();
    virtual void StandardLight44();
    virtual void StandardLight45();
    virtual void StandardLight46();
    virtual void StandardLight47();
    virtual void StandardLight48();
    virtual void StandardLight49();
    virtual void StandardLight50();
    virtual void StandardLight51();
    virtual void StandardLight52();
    virtual void StandardLight53();
    virtual void StandardLight54();
    virtual void StandardLight55();
    virtual void StandardLight56();
    virtual void StandardLight57();
};
class cIDrawStateLight : public cILight {
public:
    virtual void DrawStateLight40();
    virtual void DrawStateLight41();
    virtual void DrawStateLight42();
};
class cILinearFogLight : public cILight {
public:
    virtual void LinearFogLight40();
    virtual void LinearFogLight41();
    virtual void LinearFogLight42();
};
class cITextureLight : public cILight {
public:
    virtual void TextureLight40();
    virtual void TextureLight41();
    virtual void TextureLight42();
};
class cIShape : public cIReferentNode {
public:
    virtual void Shape29();
    virtual void Shape30();
    virtual void Shape31();
    virtual void Shape32();
    virtual void Shape33();
    virtual void Shape34();
    virtual void Shape35();
    virtual void Shape36();
    virtual void Shape37();
    virtual void Shape38();
    virtual void Shape39();
    virtual void Shape40();
    virtual void Shape41();
    virtual void Shape42();
    virtual void Shape43();
    virtual void Shape44();
    virtual void Shape45();
    virtual void Shape46();
    virtual void Shape47();
    virtual void Shape48();
    virtual void Shape49();
    virtual void Shape50();
    virtual void Shape51();
    virtual void Shape52();
    virtual void Shape53();
    virtual void Shape54();
    virtual void Shape55();
    virtual void Shape56();
    virtual void Shape57();
    virtual void Shape58();
    virtual void Shape59();
    virtual void Shape60();
};
class cICompositionTreeNode : public cIObjectGraphNode {
public:
    virtual void CompositionTreeNode29();
    virtual void CompositionTreeNode30();
    virtual void CompositionTreeNode31();
    virtual void CompositionTreeNode32();
    virtual void CompositionTreeNode33();
    virtual void CompositionTreeNode34();
    virtual void CompositionTreeNode35();
    virtual void CompositionTreeNode36();
    virtual void CompositionTreeNode37();
    virtual void CompositionTreeNode38();
    virtual void CompositionTreeNode39();
    virtual void CompositionTreeNode40();
    virtual cNodeChain Parents();  // guess
    virtual cNodeChain ConstParents();  // guess
    virtual cNodeRange ConstDescendants(uint32 order, uint32 filter);  // guess
    virtual cNodeRange Descendants(uint32 order, uint32 filter);  // guess
    virtual void CompositionTreeNode45();
    virtual void CompositionTreeNode46();
    virtual void SetNodeData(int which, void* data);  // guess
    virtual bool NodeFlag(int flag);  // guess
    virtual void CompositionTreeNode49();
    virtual void CompositionTreeNode50();
    virtual cAttributeEntryRange AttributeEntries(uint32 kind);  // guess
    virtual void CompositionTreeNode52();
    virtual cTransform GetTransform();  // guess
    virtual cBoundingBox GetBounds();  // guess
    virtual void CompositionTreeNode55();
    virtual void CompositionTreeNode56();
    virtual void CompositionTreeNode57();
    virtual void CompositionTreeNode58();
    virtual void CompositionTreeNode59();
    virtual void SetBounds(const cBoundingBox& bounds, uint32, uint32);  // guess
};
class cIResourceNode : public cICompositionTreeNode {
public:
    virtual void ResourceNode61();
    virtual void ResourceNode62();
    virtual void ResourceNode63();
    virtual void ResourceNode64();
};
class cITransformNode : public cICompositionTreeNode {
public:
    virtual void TransformNode61();
    virtual void SetPlacement(const cVector3& translation, const cQuaternion& orientation);  // guess
    virtual void TransformNode63();
    virtual void SetTranslation(const cVector3& translation);  // guess
    virtual void SetOrientation(const cQuaternion& orientation);  // guess
};
class cIBoundedNode : public cITransformNode {
public:
    virtual void BoundedNode66();
    virtual void BoundedNode67();
    virtual void BoundedNode68();
    virtual void BoundedNode69();
    virtual void BoundedNode70();
    virtual cBoundingBox GetBoundBoxIn(uint32 space);           // guess
    virtual cBoundingBox GetBoundBox();                         // guess
    virtual bool IntersectsBound(uint32 query, uint32 shape);   // guess
    virtual bool IntersectsLinear(uint32 query);                // guess
    virtual bool FirstHitLinear(float* distance, uint32 query);  // guess
};
class cIExplicitBoundNode : public cIBoundedNode {
public:
    virtual void ExplicitBoundNode76();
    virtual void ExplicitBoundNode77();
    virtual void ExplicitBoundNode78();
};
class cISceneNode : public cIBoundedNode {
public:
    virtual void SceneNode76();
    virtual void SceneNode77();
    virtual void SceneNode78();
    virtual void SceneNode79();
    virtual void SceneNode80();
    virtual void SceneNode81();
    virtual void SceneNode82();
    virtual void SceneNode83();
    virtual void SceneNode84();
    virtual void SceneNode85();
    virtual void SceneNode86();
    virtual void SceneNode87();
    virtual void SceneNode88();
    virtual void SceneNode89();
    virtual void SceneNode90();
    virtual void SceneNode91();
    virtual void SceneNode92();
    virtual void SceneNode93();
    virtual void SceneNode94();
    virtual void SceneNode95();
    virtual void SceneNode96();
};
class cILooseOctreePartitionNode : public cIBoundedNode {
public:
    virtual void LooseOctreePartitionNode76();
    virtual void LooseOctreePartitionNode77();
    virtual void LooseOctreePartitionNode78();
    virtual void LooseOctreePartitionNode79();
    virtual void LooseOctreePartitionNode80();
    virtual void LooseOctreePartitionNode81();
    virtual void LooseOctreePartitionNode82();
    virtual void LooseOctreePartitionNode83();
    virtual void LooseOctreePartitionNode84();
    virtual void LooseOctreePartitionNode85();
    virtual void LooseOctreePartitionNode86();
    virtual void LooseOctreePartitionNode87();
    virtual void LooseOctreePartitionNode88();
};
class cIRenderableNode : public cIBoundedNode {
public:
    virtual void RenderableNode76();
    virtual void RenderableNode77();
    virtual void RenderableNode78();
    virtual void RenderableNode79();
    virtual void RenderableNode80();
    virtual void RenderableNode81();
    virtual void Draw(uint32, uint32);  // guess
    virtual void Cull(uint32, uint32);  // guess
    virtual void RenderableNode84();
    virtual cLayerNameRange LayerNames();  // guess
    virtual void RenderableNode86();
    virtual void RenderableNode87();
    virtual void RenderableNode88();
    virtual void RenderableNode89();
    virtual void RenderableNode90();
};
class cIShapeRefNode : public cIRenderableNode {
public:
    virtual void ShapeRefNode91();
    virtual void ShapeRefNode92();
    virtual void ShapeRefNode93();
    virtual void ShapeRefNode94();
    virtual void ShapeRefNode95();
    virtual void ShapeRefNode96();
    virtual void ShapeRefNode97();
    virtual void ShapeRefNode98();
    virtual void ShapeRefNode99();
};
class cILightRefNode : public cIRenderableNode {
public:
    virtual void LightRefNode91();
    virtual void LightRefNode92();
    virtual void LightRefNode93();
    virtual void LightRefNode94();
    virtual void LightRefNode95();
    virtual void LightRefNode96();
    virtual void LightRefNode97();
};
class cIViewerRefNodeBase : public cIRenderableNode {};
class cIViewerRefNode : public cIViewerRefNodeBase {
public:
    virtual void ViewerRefNode91();
    virtual void ViewerRefNode92();
    virtual void ViewerRefNode93();
    virtual void ViewerRefNode94();
    virtual void ViewerRefNode95();
    virtual void ViewerRefNode96();
    virtual void ViewerRefNode97();
    virtual void ViewerRefNode98();
    virtual void ViewerRefNode99(cIGZUnknown* object);  // guess
    virtual void ViewerRefNode100(cIGZUnknown* object);  // guess
    virtual void SetBoundAndPlane(uint32, uint32, uint32);  // guess
    virtual void ViewerRefNode102();
    virtual void ViewerRefNode103();
    virtual void ViewerRefNode104();
    virtual void ViewerRefNode105();
    virtual void ViewerRefNode106();
    virtual void ViewerRefNode107();
    virtual void ViewerRefNode108();
    virtual void ViewerRefNode109();
    virtual void ViewerRefNode110();
    virtual void ViewerRefNode111();
    virtual void ViewerRefNode112();
    virtual void ViewerRefNode113();
    virtual void ViewerRefNode114();
    virtual void ViewerRefNode115();
    virtual void ViewerRefNode116();
    virtual void ViewerRefNode117();
    virtual void ViewerRefNode118();
    virtual void ViewerRefNode119();
    virtual void ViewerRefNode120();
    virtual void ViewerRefNode121();
    virtual void ViewerRefNode122();
    virtual void ViewerRefNode123();
    virtual void ViewerRefNode124();
    virtual void ViewerRefNode125();
    virtual void ViewerRefNode126();
    virtual void ViewerRefNode127();
    virtual void SetViewport(uint32 mode, float left, float top, float right, float bottom);  // guess
    virtual void SetSubrect(uint32 mode, float left, float top, float right, float bottom);  // guess
    virtual void ViewerRefNode130();
    virtual void SetPixelAspect(uint32 mode, float aspect);  // guess
    virtual void SetPerspective(uint32 mode, float amount);  // guess
    virtual void SetDepthRange(uint32 mode, float nearest, float farthest);  // guess
    virtual void SetNearFar(uint32 mode, float nearest, float farthest);  // guess
    virtual void SetOffsets(uint32 mode, float x, float y);  // guess
    virtual void ViewerRefNode136();
    virtual void ViewerRefNode137();
    virtual void ViewerRefNode138();
    virtual void ViewerRefNode139();
    virtual cTransform GetView(uint32 mode);  // guess
    virtual cViewport GetViewport(uint32 mode);  // guess
    virtual cVector3 WorldToScreen(uint32 mode, const cVector3& point);  // guess
    virtual cVector3 WorldToClip(uint32 mode, const cVector3& point);  // guess
    virtual cVector3 ScreenToWorld(uint32 mode, const cVector3& point);  // guess
    virtual cVector3 ClipToWorld(uint32 mode, const cVector3& point);  // guess
};
class cIViewerRefNodeRecursive : public cIViewerRefNodeBase {
public:
    virtual void ViewerRefNodeRecursive91();
    virtual void ViewerRefNodeRecursive92();
    virtual void ViewerRefNodeRecursive93();
    virtual void ViewerRefNodeRecursive94();
    virtual void ViewerRefNodeRecursive95();
    virtual void ViewerRefNodeRecursive96();
    virtual void ViewerRefNodeRecursive97();
    virtual void ViewerRefNodeRecursive98();
    virtual void ViewerRefNodeRecursive99();
    virtual void ViewerRefNodeRecursive100();
    virtual void ViewerRefNodeRecursive101();
    virtual void ViewerRefNodeRecursive102();
    virtual void ViewerRefNodeRecursive103();
    virtual void ViewerRefNodeRecursive104();
    virtual void ViewerRefNodeRecursive105();
    virtual void ViewerRefNodeRecursive106();
    virtual void ViewerRefNodeRecursive107();
    virtual void ViewerRefNodeRecursive108();
    virtual void ViewerRefNodeRecursive109();
    virtual void ViewerRefNodeRecursive110();
    virtual void ViewerRefNodeRecursive111();
    virtual void ViewerRefNodeRecursive112();
    virtual void ViewerRefNodeRecursive113();
    virtual void ViewerRefNodeRecursive114();
    virtual void ViewerRefNodeRecursive115();
    virtual void ViewerRefNodeRecursive116();
    virtual void ViewerRefNodeRecursive117();
    virtual void ViewerRefNodeRecursive118();
    virtual void ViewerRefNodeRecursive119();
    virtual void ViewerRefNodeRecursive120();
    virtual void ViewerRefNodeRecursive121();
    virtual void ViewerRefNodeRecursive122();
    virtual void ViewerRefNodeRecursive123();
    virtual void ViewerRefNodeRecursive124();
};
}
