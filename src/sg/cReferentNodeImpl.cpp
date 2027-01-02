// Event handling for the referent node implementation. The listener list lives at offset 0x8 of the
// object (right after the 8-byte cObjectGraphNodeImpl base), so it is a std::vector of behavior
// pointers. Notify forwards each event to every listener through vtable slot 3 (Behavior03) and then
// chains to the base cObjectGraphNodeImpl::Notify, which is empty.
#include <vector>

#include "cSGResource.h"

namespace nGZSceneGraph {

void cReferentNodeImpl::Notify(cIObjectGraphNode* node, uint32 type, uint32 data,
                               const nGZEvent::cIEventHeader& header) {
    for (std::vector<nGZEvent::cIAbstractBehaviorType*>::iterator it = mListeners.begin();
         it != mListeners.end(); ++it)
        (*it)->Behavior03(type, data, reinterpret_cast<uint32>(&header), reinterpret_cast<uint32>(node));
    cObjectGraphNodeImpl::Notify(node, type, data, header);  // empty base
}

}  // namespace nGZSceneGraph