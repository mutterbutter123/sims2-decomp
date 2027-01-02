#include "cRZFixedPool.h"

// Pooled allocation of animation objects. Class names are from RTTI (of the classes
// whose factory functions call these); member names are guesses.

namespace nTSSG {

class cChannelFunction {
public:
    static void* PoolAlloc();    // guess
    static cRZFixedPool sPool;   // guess
};

void* cChannelFunction::PoolAlloc() {
    return sPool.Allocate();
}

}  // namespace nTSSG

namespace nGZSceneDBAnim {

class cChannelData {
public:
    static void* PoolAlloc();    // guess
    static cRZFixedPool sPool;   // guess
};

void* cChannelData::PoolAlloc() {
    return sPool.Allocate();
}

class cEventKey {
public:
    static void* PoolAlloc();    // guess
    static cRZFixedPool sPool;   // guess
};

void* cEventKey::PoolAlloc() {
    return sPool.Allocate();
}

class cChannelUberOutletQ {
public:
    static void* PoolAlloc();    // guess
    static cRZFixedPool sPool;   // guess
};

void* cChannelUberOutletQ::PoolAlloc() {
    return sPool.Allocate();
}

class cChannelUberOutletXYZ {
public:
    static void* PoolAlloc();    // guess
    static cRZFixedPool sPool;   // guess
};

void* cChannelUberOutletXYZ::PoolAlloc() {
    return sPool.Allocate();
}

class cChannelUberOutletAttribute {
public:
    static void* PoolAlloc();    // guess
    static cRZFixedPool sPool;   // guess
};

void* cChannelUberOutletAttribute::PoolAlloc() {
    return sPool.Allocate();
}

class cChannelUberQ {
public:
    static void* PoolAlloc();    // guess
    static void operator delete(void* p);  // guess
    static cRZFixedPool sPool;   // guess
};

void* cChannelUberQ::PoolAlloc() {
    return sPool.Allocate();
}

// Head of the free list of recycled cChannelUberQ blocks. // guess
static void* s_cChannelUberQFreeList;

void cChannelUberQ::operator delete(void* p) {
    if (p) {
        *(void**)p = s_cChannelUberQFreeList;
        s_cChannelUberQFreeList = p;
    }
}

class cChannelUberXYZ {
public:
    static void* PoolAlloc();    // guess
    static cRZFixedPool sPool;   // guess
};

void* cChannelUberXYZ::PoolAlloc() {
    return sPool.Allocate();
}

class cChannelUberAttribute {
public:
    static void* PoolAlloc();    // guess
    static cRZFixedPool sPool;   // guess
};

void* cChannelUberAttribute::PoolAlloc() {
    return sPool.Allocate();
}

class cChannelFunctionHair {
public:
    static void* PoolAlloc();    // guess
    static cRZFixedPool sPool;   // guess
};

void* cChannelFunctionHair::PoolAlloc() {
    return sPool.Allocate();
}

class cWayPoint {
public:
    static void* PoolAlloc();    // guess
    static cRZFixedPool sPool;   // guess
};

void* cWayPoint::PoolAlloc() {
    return sPool.Allocate();
}

class cPathDataCubic {
public:
    static void* PoolAlloc();    // guess
    static cRZFixedPool sPool;   // guess
};

void* cPathDataCubic::PoolAlloc() {
    return sPool.Allocate();
}

class cLocoCycle {
public:
    static void* PoolAlloc();    // guess
    static cRZFixedPool sPool;   // guess
};

void* cLocoCycle::PoolAlloc() {
    return sPool.Allocate();
}

class cBlendInterval {
public:
    static void* PoolAlloc();    // guess
    static cRZFixedPool sPool;   // guess
};

void* cBlendInterval::PoolAlloc() {
    return sPool.Allocate();
}

}  // namespace nGZSceneDBAnim
