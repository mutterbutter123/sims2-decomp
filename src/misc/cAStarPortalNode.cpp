// cAStarPortalNode: portal node in the path planner's A* graph.
#include "IGZUnknown.h"

namespace nPathPlanner {

class cAStarGraphNode : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cAStarGraphNode();  // guess
    virtual void UnlinkAll();    // guess
    virtual void RemoveNeighbor(cAStarGraphNode* neighbor);  // guess
};

struct cAStarPortalInfo {  // guess
    char mPad00[0x3c];        // guess
    unsigned char mFlag3c;    // guess: +0x3c
};

class cAStarPortalNode : public cAStarGraphNode {
public:
    cAStarPortalNode();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cAStarPortalNode();
    virtual void UnlinkAll();
    virtual void RemoveNeighbor(cAStarGraphNode* neighbor);

    char mPad04[0x38];       // guess
    cAStarPortalInfo* mInfo;  // guess: +0x3c
    char mPad40[4];           // guess: only the size is known
};

// Not matching yet
cAStarPortalNode::cAStarPortalNode() {}

bool cAStarPortalNode::QueryInterface(uint32 id, void** out) {
    if (id != 0x8a3930fd)
        return cAStarGraphNode::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

void cAStarPortalNode::UnlinkAll() {
    cAStarGraphNode::UnlinkAll();
    if (mInfo)
        mInfo->mFlag3c = 1;
}

void cAStarPortalNode::RemoveNeighbor(cAStarGraphNode* neighbor) {
    cAStarGraphNode::RemoveNeighbor(neighbor);
    if (mInfo)
        mInfo->mFlag3c = 1;
}

}  // namespace nPathPlanner
