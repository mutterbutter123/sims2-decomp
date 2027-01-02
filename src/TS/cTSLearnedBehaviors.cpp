// cTSLearnedBehaviors: the commands a pet has learned.
#include "cRZAutoRefCountAssign.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cRZUnknown : public cIGZUnknown {
public:
    cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cTSNeighbor : public cIGZUnknown {
};

class cTSLearnedBehaviors : public cRZUnknown {
public:
    cTSLearnedBehaviors();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cTSLearnedBehaviors();

    void SetNeighbor(cTSNeighbor* neighbor);  // guess

    cRZAutoRefCount<cTSNeighbor> mNeighbor;  // guess
};

cTSLearnedBehaviors::cTSLearnedBehaviors() : mNeighbor(0) {}

cTSLearnedBehaviors::~cTSLearnedBehaviors() {}

void cTSLearnedBehaviors::SetNeighbor(cTSNeighbor* neighbor) {
    mNeighbor = neighbor;
}

bool cTSLearnedBehaviors::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    return cRZUnknown::QueryInterface(id, out);
}
