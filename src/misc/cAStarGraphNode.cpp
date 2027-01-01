// cAStarGraphNode: node in the path planner's A* graph.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

#include <float.h>
#include <math.h>
#include <vector>

namespace nPathPlanner {
class cAStarGraphNode;
}

template <>
class cRZAutoRefCount<nPathPlanner::cAStarGraphNode> {  // guess
public:
// Not matching yet
    cRZAutoRefCount() : mPtr(0) {}
// Not matching yet
    cRZAutoRefCount(nPathPlanner::cAStarGraphNode* other);
// Not matching yet
    cRZAutoRefCount(const cRZAutoRefCount& other);
// Not matching yet
    ~cRZAutoRefCount();
// Not matching yet
    cRZAutoRefCount& operator=(const cRZAutoRefCount& other);
// Not matching yet
    cRZAutoRefCount& operator=(nPathPlanner::cAStarGraphNode* other);
// Not matching yet
    operator nPathPlanner::cAStarGraphNode*() const { return mPtr; }

    nPathPlanner::cAStarGraphNode* mPtr;
};

namespace nPathPlanner {

class cAStarSearch {  // guess
public:
    void Consider(cAStarGraphNode* goal, cAStarGraphNode* node, cAStarGraphNode* parent);  // guess
};

class cQuadTreeCell;

class cAStarGraphNode : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cAStarGraphNode();  // guess
    virtual void AddNeighbor(cAStarGraphNode* neighbor);  // guess
    virtual float CostTo(void* context, cAStarGraphNode* neighbor);  // guess
    virtual void UnlinkAll();  // guess
    virtual void RemoveNeighbor(cAStarGraphNode* neighbor);  // guess
    virtual bool IsStartNode();  // guess
    virtual bool Node09();       // guess
    virtual bool Node10();       // guess
    virtual bool Node11();       // guess
    virtual bool Node12();       // guess
    virtual bool Node13();       // guess
    virtual void Expand(cAStarGraphNode* goal, cAStarSearch* search);  // guess
    virtual float StepCost(void* context, cAStarGraphNode* from, void* data, float x, float y, float* outX,
                           float* outY, int a, int b, int c);  // guess
    virtual void Node16();                           // guess
    virtual cAStarGraphNode* GetPortal() = 0;        // guess
    virtual cQuadTreeCell* GetCell() = 0;            // guess
    virtual void ResetSearch();                      // guess

    int mRefCount;                                        // guess
    uint32 mUnknown08;                                    // guess
    float mX;                                             // guess
    float mY;                                             // guess
    uint32 mUnknown14;                                    // guess
    cRZAutoRefCount<cAStarGraphNode> mParent;             // guess
    std::vector<cRZAutoRefCount<cAStarGraphNode> > mNeighbors;  // guess
};

class cQuadTreeCell {  // guess
public:
    float PathCost(void* context, float x0, float y0, float x1, float y1, int a, int b);  // guess
    float PathCostVia(void* context, float x0, float y0, float x1, float y1, cAStarGraphNode* portal, int a,
                      int b);  // guess

    char mUnknown00[0xc];  // guess
    float mX;              // guess
    float mY;              // guess
};

}  // namespace nPathPlanner

// Not matching yet
inline cRZAutoRefCount<nPathPlanner::cAStarGraphNode>::cRZAutoRefCount(nPathPlanner::cAStarGraphNode* other)
    : mPtr(other) {
    if (mPtr) mPtr->AddRef();
}

// Not matching yet
inline cRZAutoRefCount<nPathPlanner::cAStarGraphNode>::cRZAutoRefCount(const cRZAutoRefCount& other)
    : mPtr(other.mPtr) {
    if (mPtr) mPtr->AddRef();
}

// Not matching yet
inline cRZAutoRefCount<nPathPlanner::cAStarGraphNode>::~cRZAutoRefCount() {
    if (mPtr) mPtr->Release();
}

// Not matching yet
inline cRZAutoRefCount<nPathPlanner::cAStarGraphNode>&
// Not matching yet
cRZAutoRefCount<nPathPlanner::cAStarGraphNode>::operator=(nPathPlanner::cAStarGraphNode* other) {
    if (other != mPtr) {
        nPathPlanner::cAStarGraphNode* old = mPtr;
        if (other) other->AddRef();
        mPtr = other;
        if (old) old->Release();
    }
    return *this;
}

// Not matching yet
inline cRZAutoRefCount<nPathPlanner::cAStarGraphNode>&
// Not matching yet
cRZAutoRefCount<nPathPlanner::cAStarGraphNode>::operator=(const cRZAutoRefCount& other) {
    if (&other != this) operator=(other.mPtr);
    return *this;
}

namespace nPathPlanner {

bool cAStarGraphNode::QueryInterface(uint32 id, void** out) {
    if (id != 1 && id != 0xca38442d) return false;
    *out = this;
    AddRef();
    return true;
}

void cAStarGraphNode::AddNeighbor(cAStarGraphNode* neighbor) {
    mNeighbors.push_back(neighbor);
}

float cAStarGraphNode::CostTo(void* context, cAStarGraphNode* neighbor) {
    cQuadTreeCell* cell = GetCell();
    if (cell) {
        for (std::vector<cRZAutoRefCount<cAStarGraphNode> >::iterator it = mNeighbors.begin(), end = mNeighbors.end();
             it != end; ++it) {
            if (*it == neighbor) {
                if (!neighbor->IsStartNode()) {
                    cAStarGraphNode* portal = neighbor->GetPortal();
                    if (portal) {
                        return cell->PathCostVia(context, cell->mX, cell->mY, portal->mX, portal->mY, portal, 0, 0);
                    }
                    break;
                }
                return cell->PathCost(context, cell->mX, cell->mY, neighbor->mX, neighbor->mY, 0, 0);
            }
        }
    }
    return FLT_MAX;
}

void cAStarGraphNode::RemoveNeighbor(cAStarGraphNode* neighbor) {
    for (std::vector<cRZAutoRefCount<cAStarGraphNode> >::iterator it = mNeighbors.begin(), end = mNeighbors.end();
         it != end; ++it) {
        if (*it == neighbor) {
            mNeighbors.erase(it);
            return;
        }
    }
}

void cAStarGraphNode::Expand(cAStarGraphNode* goal, cAStarSearch* search) {
    for (std::vector<cRZAutoRefCount<cAStarGraphNode> >::iterator it = mNeighbors.begin(), end = mNeighbors.end();
         it != end; ++it) {
        if (*it != mParent) search->Consider(goal, *it, this);
    }
}

float cAStarGraphNode::StepCost(void* context, cAStarGraphNode* from, void* data, float x, float y, float* outX,
                                float* outY, int a, int b, int c) {
    *outX = mX;
    *outY = mY;
    if (from) {
        float dx = mX - x;
        float dy = mY - y;
        return static_cast<float>(sqrt(static_cast<double>(dx * dx + dy * dy)));
    }
    return 0.0f;
}

}  // namespace nPathPlanner
