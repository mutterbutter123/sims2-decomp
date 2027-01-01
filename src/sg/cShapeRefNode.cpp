// Own file because the neighbouring unit src/sg/cRenderableNodeT.cpp is recorded with the
// cpp_ob1 profile, while this claim needs the cpp (/O2 + /EHsc) profile.
#include "cSceneGraphNodeT.h"
#include "cSGResource.h"
#include "cAbstractBehaviorTypeT.h"

// guess: declared elsewhere in the project as a free function taking a renderable pointer.
void SubmitRenderable(void* renderable);  // guess

// kHandleGeometryNodeUpdated event id used by the observed-attribute entries.
static const uint32 kHandleGeometryNodeUpdated = 0x2a7e3a48;

namespace nGZSceneGraph {

bool cShapeRefNodeImpl::HandleRequest(cIShapeRefNode* node, uint32 type, uint32 data, const nGZEvent::cIEventHeader& header)
{
    if (type != kHandleGeometryNodeUpdated)
        return cObjectGraphNodeImpl::HandleRequest(node, type, data, header);

    UpdateShapeStrings(node);
    BuildShapeEvent(node);
    SubmitRenderable(node);
    return true;
}

}  // namespace nGZSceneGraph