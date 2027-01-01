// cFloorReflectionVisibilityQueryFilter: visibility filter for floor reflections.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour.

namespace nGZSceneGraph {

class cIVisibilityQueryFilter : public cIGZUnknown {  // guess
public:
    virtual bool Accept(void* node, void* unused) = 0;  // guess
};

}  // namespace nGZSceneGraph

namespace nTSSG {

class cFloorReflectionVisibilityQueryFilter : public nGZSceneGraph::cIVisibilityQueryFilter {
public:
    virtual uint32 Release();
    virtual bool Accept(void* node, void* unused);  // guess

    uint32 mUnknown04;  // guess
    uint32 mRefCount;   // +0x08, guess
};

uint32 cFloorReflectionVisibilityQueryFilter::Release() {
    uint32 count = mRefCount - 1;
    mRefCount = count;
    if (count == 0) {
        delete this;
        return 0;
    }
    return count;
}

}  // namespace nTSSG
