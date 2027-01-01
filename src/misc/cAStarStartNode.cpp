// cAStarStartNode: start node in the path planner's A* graph.
#include "IGZUnknown.h"

namespace nPathPlanner {

class cAStarStartNode;

class cAStarGraphNode : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cAStarGraphNode();  // guess
    virtual void UnlinkAll();    // guess
    virtual void RemoveNeighbor(cAStarGraphNode* neighbor);  // guess
};

class cAStarStartNode : public cAStarGraphNode {
public:
    cAStarStartNode();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cAStarStartNode();  // guess

    char mPad04[0x44];  // guess: only the size is known
};

// guess: stands in for the constructor, so the vtables are emitted here
// Not matching yet
cAStarStartNode::cAStarStartNode() {}

bool cAStarStartNode::QueryInterface(uint32 id, void** out) {
    if (id != 0x8dae1299)
        return cAStarGraphNode::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

}  // namespace nPathPlanner
