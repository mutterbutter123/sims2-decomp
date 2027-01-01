#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: class and member names are inferred from behaviour.

class cRZRefCount {
public:
    virtual ~cRZRefCount();
    virtual uint32 Release();
};

class cHeightField : public cRZRefCount {
public:
    char mUnknown08[0x14];  // guess
};

namespace nGZSceneGraph {

class cGeometryNode {
public:
    virtual ~cGeometryNode();
    char mUnknown04[0x128];  // guess
};

}  // namespace nGZSceneGraph

namespace nTSSG {

class cPoolWaterGeometryNode : public nGZSceneGraph::cGeometryNode {
public:
    cPoolWaterGeometryNode();  // guess
    cRZAutoRefCount<cHeightField> mField;  // guess: +0x12c
    int mKind;                             // guess: +0x130
    uint32 mVtordisp;                      // guess: +0x134
    void* mVtableSGResource;               // guess: +0x138
};

// Not matching yet
cPoolWaterGeometryNode::cPoolWaterGeometryNode() {}

}  // namespace nTSSG
