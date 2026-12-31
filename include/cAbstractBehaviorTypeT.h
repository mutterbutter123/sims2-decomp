// Event behavior template and the scene graph node interfaces that use it. The base classes of the
// interfaces come from the game's type information.
#pragma once

#include <map>

#include "IGZUnknown.h"
#include "cAttributeIDList.h"

namespace nGZEvent {
struct cIEventHeader {
    virtual ~cIEventHeader() {}
};

class cIAbstractBehaviorType : public cIGZUnknown {
public:
    virtual void Behavior03(uint32, uint32, uint32, uint32) = 0;  // guess
    virtual bool HandleRequest(unsigned long, unsigned long, const cIEventHeader&) = 0;
};

class cIEventManager;  // guess

class cRefSingleThreaded {};
class cRefMultiThreaded {};

// Slot 5 passes an event to every listener, slot 6 asks every listener.
template <class T, class Ref>
class cAbstractBehaviorTypeT : public T {
public:
    cAbstractBehaviorTypeT();
    ~cAbstractBehaviorTypeT();

    virtual void Behavior03(uint32, uint32, uint32, uint32);  // guess
    virtual bool HandleRequest(unsigned long, unsigned long, const cIEventHeader&);
    virtual void Behavior05(uint32 type, uint32 data, const cIEventHeader& header);  // guess
    virtual bool Behavior06(uint32 type, uint32 data, uint32 header);               // guess

    virtual uint32 NumAttributes();
    virtual cAttributeIDList AttributeIDs();
    virtual cAttributeInfo AttributeInfo(unsigned long id);

    typedef std::map<unsigned long, cAttributeInfo> tAttributeMap;  // guess
    static tAttributeMap& Attributes(unsigned long id, const cAttributeInfo& info);  // guess
    static tAttributeMap& Attributes() { return Attributes(0, cAttributeInfo()); }  // guess
    static cIEventManager* GetEventManager();  // guess

    static cAttributeInfo sDefaultAttributeInfo;  // guess

    int mRefCount;  // guess
};
}

namespace nGZSceneGraph {
class cIObjectGraphNode : public nGZEvent::cIAbstractBehaviorType {};
class cICompositionTreeNode : public cIObjectGraphNode {};
class cIResourceNode : public cICompositionTreeNode {};
class cITransformNode : public cICompositionTreeNode {};
class cIBoundedNode : public cITransformNode {};
class cIExplicitBoundNode : public cIBoundedNode {};
class cISceneNode : public cIBoundedNode {};
class cILooseOctreePartitionNode : public cIBoundedNode {};
class cIRenderableNode : public cIBoundedNode {};
class cIShapeRefNode : public cIRenderableNode {};
class cILightRefNode : public cIRenderableNode {};
class cIViewerRefNodeBase : public cIRenderableNode {};
class cIViewerRefNode : public cIViewerRefNodeBase {};
class cIViewerRefNodeRecursive : public cIViewerRefNodeBase {};
}
