// The viewer node's bound box: the bounds of the scene the viewer looks into.
//
// This translation unit deliberately does NOT include cSceneGraphNodeT.h. The game's binary
// contains an ODR violation: in the translation unit behind this function cBoundingBox is the
// 24-byte mMin/mMax pair, while other translation units (cBoundedNodeT.cpp) see a 28-byte box
// with an extra validity flag. The game's GetBoundBox here copies exactly 24 bytes (movups +
// movq) and never reads or writes a flag, so this file defines a local 24-byte version of the box. The
// mangled name encodes only the name, not the layout, so both versions mangle identically.
#include "cAbstractBehaviorTypeT.h"
#include "cVector3.h"

namespace nGZSceneGraph {

struct cBoundingBox {  // guess
    cVector3 mMin;  // guess
    cVector3 mMax;  // guess
};

// The bounded-node base of the viewer impl. Only the member the fallback call needs is
// declared; the layout mimics the real one so that the base call compiles.
class cBoundedNodeImpl {  // guess
public:
    cBoundingBox GetBoundBox(cITransformNode* node);  // guess
    char mUnknown00[0xac];  // guess: members up to the viewer's mSceneNode
};

class cViewerRefNodeBaseImpl : public cBoundedNodeImpl {  // guess
public:
    cBoundingBox GetBoundBox(cIViewerRefNodeBase* node);
    cIBoundedNode* mSceneNode;  // 0xac, guess
};

cBoundingBox cViewerRefNodeBaseImpl::GetBoundBox(cIViewerRefNodeBase* node) {
    // The viewer asks the scene it looks into for the bounds, or falls back to its own.
    // The game copies the 24-byte box by value (16+8 bytes) into the hidden return slot.
    return mSceneNode ? mSceneNode->GetBoundBox() : cBoundedNodeImpl::GetBoundBox(reinterpret_cast<cITransformNode*>(node));
}

}  // namespace nGZSceneGraph