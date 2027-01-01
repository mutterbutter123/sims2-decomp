// cTSAudioAmbiencePartitionPrimitiveBase: shared parts of the partition ambience primitives.
#include "cTSAudioAmbiencePrimitive.h"

cTSAudioAmbiencePartitionPrimitiveBase::cTSAudioAmbiencePartitionPrimitiveBase(uint32 classId)
    : mRefCount(0), mClassId(classId) {}
