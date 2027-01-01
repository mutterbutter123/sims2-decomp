// nRZSceneGraph::cTextureUpdateStrategy

#include "cTextureUpdateStrategy.h"

void* RZMemset(void* data, unsigned char value, uint32 size);  // guess

namespace nRZSceneGraph {

bool cTextureUpdateStrategy::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 1:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

void cTextureUpdateStrategy::Update(cIGZSurfaceLockTarget* surface, uint32 arg2, uint32 arg3) {
    cSurfaceLock lock;
    surface->Lock(&lock, 0);
    for (uint32 y = 0; y < lock.mHeight; ++y) {
        RZMemset(lock.mpBits + y * lock.mPitch, 0xff, lock.mRowBytes);
    }
    lock.Unlock();
}

cTextureUpdateStrategy::~cTextureUpdateStrategy() {}

}  // namespace nRZSceneGraph
