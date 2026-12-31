// Base classes of the scene, animation and command parser classes. Names, bases and virtual inheritance come from
// the game's type information; sizes from the offsets of the next base and from the operator new arguments.
#pragma once

#include <stddef.h>

#include "cAbstractBehaviorTypeT.h"
#include "cIGeometryNode.h"
#include "cSGResource.h"
#include "cTSConfigTargets.h"


namespace nGZSceneGraph {

// The node templates keep their members in the implementation class.
template <class T, class Impl>
class cCompositionTreeNodeT : public cObjectGraphNodeT<T, Impl> {};

template <class T, class Impl>
class cTransformNodeT : public cCompositionTreeNodeT<T, Impl> {};

template <class T, class Impl>
class cBoundedNodeT : public cTransformNodeT<T, Impl> {};

class cBoundedNodeImpl {
public:
    char mUnknown00[0x60];  // guess: only the size is known
};

}  // namespace nGZSceneGraph

class cIEdithObjectAggregate : public cIGZUnknown {};

namespace nTSSG {

class cIObject : public virtual cIEdithObjectAggregate, public nGZSceneGraph::cIBoundedNode {};

class cIObjectV : public virtual cIObject {};

}  // namespace nTSSG

namespace nTSSim {

class cIPlaceable : public cIGZUnknown {};

class cISpatialDataSource : public cIGZUnknown {};

class cIIlluminationDataSource : public cIGZUnknown {};

}  // namespace nTSSim

namespace nTSSG {

class cObject :
    public nGZSceneGraph::cBoundedNodeT<cIObjectV, nGZSceneGraph::cBoundedNodeImpl>,
    public nTSSim::cIPlaceable,
    public nTSSim::cISpatialDataSource,
    public nTSSim::cIIlluminationDataSource {
public:
    cObject();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIObject* Create();  // guess

    char mUnknown[0xbc];  // guess: only the size is known
};

class cIAnimatable : public virtual cIObject {
public:
    virtual void AnimatableMethod();  // guess: it has methods of its own
};

class cAnimatable : public cObject, public virtual cIAnimatable {
public:
    cAnimatable();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIObject* Create();  // guess

    char mUnknown[0x70];  // guess: only the size is known
};

class cILocomotable : public virtual cIAnimatable {
public:
    virtual void LocomotableMethod();  // guess: it has methods of its own
};

class cLocomotable : public cAnimatable, public virtual cILocomotable {
public:
    cLocomotable();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIObject* Create();  // guess

    char mUnknown[0x1b0];  // guess: only the size is known
};

}  // namespace nTSSG

namespace nGZSceneDBAnim {

class cIAnimTimer : public virtual cIGZUnknown {
public:
    virtual void AnimTimerMethod();  // guess: it has methods of its own
};

class cIEventHandler : public virtual cIGZUnknown {
public:
    virtual void EventHandlerMethod();  // guess: it has methods of its own
};

}  // namespace nGZSceneDBAnim

namespace nTSSG {

class cICustomEventHandler : public virtual nGZSceneDBAnim::cIEventHandler {};

}  // namespace nTSSG

namespace nGZSceneDBAnim {

class cEventHandler : public virtual cIEventHandler {
public:
    cEventHandler();
    virtual ~cEventHandler();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void EventHandlerMethod();

    char mUnknown[0x4];  // guess: only the size is known
};

}  // namespace nGZSceneDBAnim

namespace nTSSG {

class cCustomEventHandler : public virtual cICustomEventHandler, public nGZSceneDBAnim::cEventHandler {
public:
    cCustomEventHandler();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cCustomEventHandler();
    static cIGZUnknown* Create();  // guess
};

class cICustomEventHandler2 : public virtual nGZSceneDBAnim::cIEventHandler {};

class cCustomEventHandler2 : public virtual cICustomEventHandler2, public nGZSceneDBAnim::cEventHandler {
public:
    cCustomEventHandler2();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cCustomEventHandler2();
    static cIGZUnknown* Create();  // guess
};

class cIEventHandlerReach : public virtual nGZSceneDBAnim::cIEventHandler {};

class cEventHandlerReach : public virtual cIEventHandlerReach, public cCustomEventHandler2 {
public:
    cEventHandlerReach();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cEventHandlerReach();
    static cIGZUnknown* Create();  // guess
};

class cIEventHandlerCinematics : public virtual nGZSceneDBAnim::cIEventHandler {};

class cEventHandlerCinematics : public virtual cIEventHandlerCinematics, public cCustomEventHandler2 {
public:
    cEventHandlerCinematics();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cEventHandlerCinematics();
    static cIGZUnknown* Create();  // guess
};

}  // namespace nTSSG

namespace nGZSceneDBAnim {

class cIChannelFunction : public virtual cIGZUnknown {
public:
    virtual void ChannelFunctionMethod();  // guess: it has methods of its own
};

class cChannelFunction : public virtual cIChannelFunction {
public:
    virtual ~cChannelFunction();
};

}  // namespace nGZSceneDBAnim

namespace nGZSceneGraph {

class cIGeometryRender : public cIGZUnknown {};

class cGeometryNode :
    public cObjectGraphNodeT<cIGeometryNode, cObjectGraphNodeImpl>,
    public cSGResource,
    public cIGeometryRender {
public:
    virtual cElementHeader ElementHeader(uint32 index);
    virtual cElementRange<float> Floats(uint32 element);
    virtual cElementRange<tVector2> Vectors2(uint32 element);
    virtual cElementRange<tVector3> Vectors3(uint32 element);
    virtual cElementRange<tVector4> Vectors4(uint32 element);
    virtual cElementRange<unsigned long> Words(uint32 element);
    virtual cElementRange<unsigned short> GroupElements(uint32 group);
    virtual cElementRange<unsigned long> GroupIndices(uint32 group, uint32 indexSet);

    char mUnknown[0xe8];  // guess: only the size is known
};

}  // namespace nGZSceneGraph

namespace nTSSG {

class cIGeometryNode : public cIGZUnknown {};

class cBaseGeometryNode : public nGZSceneGraph::cGeometryNode {};

}  // namespace nTSSG

namespace nGZCommandParser {

class cState {
public:
    char mUnknown[0x4];  // guess: only the size is known
};

}  // namespace nGZCommandParser

namespace nGZSceneDBAnim {

class cISharedChannel : public cIGZPersistSerializableReferent {};

class cSharedChannel : public virtual cISharedChannel {
public:
    virtual ~cSharedChannel();
};

class cISharedChannelFunction : public virtual cISharedChannel {
public:
    virtual void SharedChannelFunctionMethod();  // guess: it has methods of its own
};

class cIPathData : public virtual cIGZUnknown {
public:
    virtual void PathDataMethod();  // guess: it has methods of its own
};

class cIPathDataLinear : public virtual cIPathData {};

class cPathData : public virtual cIPathData {
public:
    cPathData();
    virtual ~cPathData();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void PathDataMethod();

    char mUnknown[0x18];  // guess: only the size is known
};

class cPathDataLinear : public virtual cIPathDataLinear, public cPathData {
public:
    cPathDataLinear();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cPathDataLinear();
    static cIGZUnknown* Create();  // guess
};

class cIPathDataCubic : public virtual cIPathData {
public:
    virtual void PathDataCubicMethod();  // guess: it has methods of its own
};

class cPathDataCubic : public virtual cIPathDataCubic, public cPathData {
public:
    cPathDataCubic();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cPathDataCubic();
    virtual void PathDataCubicMethod();
    static void* operator new(size_t size);  // allocates from the pool of this class
    static void operator delete(void* object);
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x30];  // guess: only the size is known
};

class cIChoreoHandler : public virtual cIGZUnknown {
public:
    virtual void ChoreoHandlerMethod();  // guess: it has methods of its own
};

class cIChoreoHandlerAnim : public virtual cIChoreoHandler {};

class cChoreoHandler : public virtual cIChoreoHandler {
public:
    cChoreoHandler();
    virtual ~cChoreoHandler();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void ChoreoHandlerMethod();

    char mUnknown[0x24];  // guess: only the size is known
};

class cChoreoHandlerAnim : public virtual cIChoreoHandlerAnim, public cChoreoHandler {
public:
    cChoreoHandlerAnim();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cChoreoHandlerAnim();
    static cIGZUnknown* Create();  // guess
};

class cIChoreoHandlerIK : public virtual cIChoreoHandler {
public:
    virtual void ChoreoHandlerIKMethod();  // guess: it has methods of its own
};

class cChoreoHandlerIK : public virtual cIChoreoHandlerIK, public cChoreoHandler {
public:
    cChoreoHandlerIK();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cChoreoHandlerIK();
    virtual void ChoreoHandlerIKMethod();
    static cIGZUnknown* Create();  // guess
};

class cIChoreoHandlerEvent : public virtual cIChoreoHandler {};

class cChoreoHandlerEvent : public virtual cIChoreoHandlerEvent, public cChoreoHandler {
public:
    cChoreoHandlerEvent();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cChoreoHandlerEvent();
    static cIGZUnknown* Create();  // guess
};

}  // namespace nGZSceneDBAnim

namespace nGZCommandParser {

class cParserIsState : public cState {};

class cIBaseParser : public virtual cIGZUnknown {
public:
    virtual void BaseParserMethod();  // guess: it has methods of its own
};

class cBaseParser : public cParserIsState, public virtual cIBaseParser {
public:
    cBaseParser();
    virtual ~cBaseParser();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x1a4];  // guess: only the size is known
};

}  // namespace nGZCommandParser

namespace nGZSceneGraph {

class cIExtension : public nGZEvent::cIAbstractBehaviorType {};

}  // namespace nGZSceneGraph

namespace nGZSceneDBAnim {

class cIChoreoQueue : public virtual nGZSceneGraph::cIExtension {
public:
    virtual void ChoreoQueueMethod();  // guess: it has methods of its own
};

}  // namespace nGZSceneDBAnim

namespace nGZSceneGraph {

class cExtensionV : public virtual cIExtension {};

class cExtension :
    public nGZEvent::cAbstractBehaviorTypeT<cExtensionV, nGZEvent::cRefSingleThreaded>,
    public cIGZPersistSerializableReferent {};

}  // namespace nGZSceneGraph

namespace nGZSceneDBAnim {

class cChoreoQueue : public nGZSceneGraph::cExtension, public virtual cIChoreoQueue {
public:
    cChoreoQueue();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x134];  // guess: only the size is known
};

class cIChoreoRequest : public virtual cIGZUnknown {
public:
    virtual void ChoreoRequestMethod();  // guess: it has methods of its own
};

class cIChoreoRequestAnim : public virtual cIChoreoRequest {
public:
    virtual void ChoreoRequestAnimMethod();  // guess: it has methods of its own
};

class cChoreoRequest : public virtual cIChoreoRequest {
public:
    virtual ~cChoreoRequest();
};

class cChoreoRequestAnim : public virtual cIChoreoRequestAnim, public cChoreoRequest {
public:
    cChoreoRequestAnim();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIGZUnknown* Create();  // guess

    char mUnknown[0xec];  // guess: only the size is known
};

class cIChannelUberOutlet : public virtual cIGZUnknown {
public:
    virtual void ChannelUberOutletMethod();  // guess: it has methods of its own
};

class cChannelUberOutlet : public virtual cIChannelUberOutlet, public nGZSceneGraph::cExtension {};

class cIActiveAnim : public virtual cIGZUnknown {
public:
    virtual void ActiveAnimMethod();  // guess: it has methods of its own
};

class cActiveAnim : public virtual cIActiveAnim {
public:
    virtual ~cActiveAnim();
};

class cIActiveAnimSkeletal : public virtual cIActiveAnim {};

class cIActiveAnimIK : public virtual cIActiveAnimSkeletal {
public:
    virtual void ActiveAnimIKMethod();  // guess: it has methods of its own
};

class cActiveAnimSkeletal : public virtual cIActiveAnimSkeletal, public cActiveAnim {};

class cActiveAnimIK : public virtual cIActiveAnimIK, public cActiveAnimSkeletal {
public:
    cActiveAnimIK();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIGZUnknown* Create();  // guess

    char mUnknown[0x8c];  // guess: only the size is known
};

}  // namespace nGZSceneDBAnim

namespace nGZSceneGraph {

class cIGeometryBuilder : public nGZEvent::cIAbstractBehaviorType {};

class cIGeometryBuilderV : public virtual cIGeometryBuilder {};

class cGeometryBuilder :
    public nGZEvent::cAbstractBehaviorTypeT<cIGeometryBuilderV, nGZEvent::cRefSingleThreaded>,
    public cIGZPersistSerializable2 {};

}  // namespace nGZSceneGraph
