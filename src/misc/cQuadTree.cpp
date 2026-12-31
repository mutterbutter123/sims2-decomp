// cQuadTree: path planner quadtree interface dispatch and summary mode.
#include "IGZUnknown.h"

// guess: class and method names here are inferred from behaviour.
namespace nPathPlanner {

class cIQuadTree : public cIGZUnknown {
public:
    virtual void QuadTree03() = 0;
    virtual void SetSummaryMode(bool first, bool second) = 0;
    virtual void QuadTree05() = 0;
};

class cQuadTree : public cIQuadTree {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 Release();
    virtual void SetSummaryMode(bool first, bool second);
    ~cQuadTree();

    void Reset();                         // guess
    void Setup(void* arg, void* field);   // guess

    void* mUnknown04;          // guess
    char mUnknown08[0x54];     // guess
    bool mSummary;             // guess
    bool mOther;               // guess
    char mUnknown5e[2];        // guess
    char mField60[0x20];       // guess
    uint32 mRefCount;          // guess
};

bool cQuadTree::QueryInterface(uint32 id, void** out) {
    if (id == 1 || id == 0x5cd6bfe7 || id == 0xbcd6bfec) {
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cQuadTree::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

void cQuadTree::SetSummaryMode(bool first, bool second) {
    if (mSummary == first && mOther == second)
        return;
    Reset();
    mSummary = first;
    mOther = second;
    if (first)
        Setup(mUnknown04, &mField60);
}

}  // namespace nPathPlanner
