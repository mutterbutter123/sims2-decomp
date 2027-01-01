// The transform node implementation: stores the new transform and updates the node's state.
#include "cSceneGraphNodeT.h"

namespace nGZSceneGraph {

// Checks the node's flag and refreshes its state when the flag is missing.
void UpdateTransform(cITransformNode* node);  // guess

void cTransformNodeImpl::SetTransform(cITransformNode* node, const cTransform& transform) {
    mTransform = transform;
    UpdateTransform(node);
}

}  // namespace nGZSceneGraph