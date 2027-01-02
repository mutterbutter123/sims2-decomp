// nGZSceneGraph::cViewerRefNodeBaseImpl::GetBoundBoxIn.
//
// This function has to see nGZSceneGraph::cBoundingBox as a 24-byte type: the game copies exactly
// 24 bytes (16 + 8) from the call result into the caller's hidden return slot. The shared header
// declares cBoundingBox with a 28-byte layout, which is what the other scene-graph units need, so this
// translation unit defines its own 24-byte cBoundingBox instead of including that header. The node
// interfaces come from cAbstractBehaviorTypeT.h, where cBoundingBox is only forward-declared, so the
// vtable slot of cIBoundedNode::GetBoundBoxIn is fixed there independently of this file's definition.
#include "cAbstractBehaviorTypeT.h"
#include "cVector3.h"

namespace nGZSceneGraph {

// Two corners of an axis-aligned box; 24 bytes, which is what this function copies.
struct cBoundingBox {  // guess
    cVector3 mMin;  // guess
    cVector3 mMax;  // guess
};

// The bounded-node implementation base. The padding
// occupies the space of the real implementation chain's members so that the derived class's scene-node
// pointer lands at the offset the game reads it from. GetBoundBoxIn is declared but not defined in
// this translation unit, so the fallback below is a call to the game's own out-of-line copy, whose
// first parameter is the transform node the game's real signature names.
class cBoundedNodeImpl {  // guess
public:
    cBoundingBox GetBoundBox(cITransformNode* node);  // guess
    cBoundingBox GetBoundBoxIn(cITransformNode* node, uint32 space);  // guess

    char mPadding[0xac];  // guess: keeps the derived member at 0xac
};

// The viewer reference node implementation. mSceneNode is read at offset 0xac by GetBoundBoxIn.
class cViewerRefNodeBaseImpl : public cBoundedNodeImpl {  // guess
public:
    cBoundingBox GetBoundBox(cIViewerRefNodeBase* node);
    cBoundingBox GetBoundBoxIn(cIViewerRefNodeBase* node, uint32 space);

    cIBoundedNode* mSceneNode;  // 0xac, guess
};

cBoundingBox cViewerRefNodeBaseImpl::GetBoundBox(cIViewerRefNodeBase* node) {
    return mSceneNode ? mSceneNode->GetBoundBox() : cBoundedNodeImpl::GetBoundBox(node);
}

// The bounds come from the scene the viewer looks into; without one, from the node's own bounds.
// Each branch binds its result to a reference so the call materializes its own stack temporary; the
// single return then copies that temporary into the caller's return slot.
cBoundingBox cViewerRefNodeBaseImpl::GetBoundBoxIn(cIViewerRefNodeBase* node, uint32 space) {
    const cBoundingBox& box = mSceneNode
        ? mSceneNode->GetBoundBoxIn(space)
        : cBoundedNodeImpl::GetBoundBoxIn(node, space);
    return box;  // single copy of the temporary into the caller's return slot
}

}  // namespace nGZSceneGraph