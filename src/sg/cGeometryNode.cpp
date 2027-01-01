// nGZSceneGraph::cGeometryNode: its interfaces and how it passes messages on to its listeners.
#include <vector>

#include "cIGeometryNode.h"
#include "cSGResource.h"

namespace nGZSceneGraph {

class cIGeometryRender : public cIGZUnknown {};

class cGeometryNode : public cObjectGraphNodeT<cIGeometryNode, cObjectGraphNodeImpl>,
                      public cSGResource,
                      public cIGeometryRender {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Behavior05(uint32 type, uint32 data, const nGZEvent::cIEventHeader& header);  // guess
    virtual bool Behavior06(uint32 type, uint32 data, uint32 header);                          // guess

    char mUnknown44[0x84];                                       // guess
    std::vector<nGZEvent::cIAbstractBehaviorType*> mListeners;  // 0xc8, guess
};

bool cGeometryNode::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    switch (id) {
    case 0x9ba38357:
        *out = this;
        return true;
    case 0x89d39f12:
        *out = static_cast<cIGeometryRender*>(this);
        AddRef();
        return true;
    case 0x5ba38381:
        *out = this;
        AddRef();
        return true;
    }
    return cObjectGraphNodeT<cIGeometryNode, cObjectGraphNodeImpl>::QueryInterface(id, out) ||
           cSGResource::QueryInterface(id, out);
}

// Not matching yet
void cGeometryNode::Behavior05(uint32 type, uint32 data, const nGZEvent::cIEventHeader& header) {
    for (std::vector<nGZEvent::cIAbstractBehaviorType*>::iterator it = mListeners.begin();
         it != mListeners.end(); ++it)
        (*it)->Behavior03(type, data, reinterpret_cast<uint32>(&header), reinterpret_cast<uint32>(this));
    cObjectGraphNodeT<cIGeometryNode, cObjectGraphNodeImpl>::Behavior05(type, 0, header);
}

// Not matching yet
bool cGeometryNode::Behavior06(uint32 type, uint32 data, uint32 header) {
    bool result = true;
    bool handled = false;
    for (std::vector<nGZEvent::cIAbstractBehaviorType*>::iterator it = mListeners.begin();
         it != mListeners.end(); ++it) {
        handled = result;
        result = (*it)->HandleRequest(type, data, *reinterpret_cast<const nGZEvent::cIEventHeader*>(header)) &&
                 result;
    }
    return cObjectGraphNodeT<cIGeometryNode, cObjectGraphNodeImpl>::Behavior06(type, data, header) && result &&
           handled;
}

}  // namespace nGZSceneGraph
