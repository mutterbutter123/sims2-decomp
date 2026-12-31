// cTSAudioAmbienceGlobalPrimitiveBase: shared parts of the global ambience primitives.
#include "cTSAudioAmbiencePrimitive.h"

cTSAudioAmbienceGlobalPrimitiveBase::cTSAudioAmbienceGlobalPrimitiveBase(uint32 classId)
    : mRefCount(0), mClassId(classId) {}

bool cTSAudioAmbienceGlobalPrimitiveBase::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0xebbaa07d:
        *out = this;
        AddRef();
        break;
    case 1:
    case 0xcbba8c73:
        *out = this;
        AddRef();
        return true;
    default:
        return false;
    }
    return true;
}

uint32 cTSAudioAmbienceGlobalPrimitiveBase::Release() {
    mRefCount = mRefCount - 1;
    if (!mRefCount) {
        delete this;
        return 0;
    }
    return mRefCount;
}
