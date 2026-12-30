// cTSAudioAmbiencePartitionPrimitiveIsTombstone: partition test for a tombstone primitive.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour.

class cITSAudioAmbienceScenePartition : public cIGZUnknown {
public:
    virtual bool IsIncluded(const void* point) = 0;
    virtual void AddNode(void* node, bool merge) = 0;
    virtual bool HasNodeType(uint32 types) = 0;
    virtual bool HasNodeSubType(uint32 types) = 0;
    virtual void RemoveNode(void* node) = 0;
    virtual void Clear() = 0;
    virtual uint32 GetSlot9();
};

void __stdcall TestTombstonePoint(uint32 point, uint32 value);  // guess

class cITSAudioAmbiencePrimitive : public cIGZUnknown {
public:
    virtual bool Init() = 0;
    virtual bool Shutdown() = 0;
};

class cITSAudioAmbiencePartitionPrimitive : public cITSAudioAmbiencePrimitive {
public:
    virtual uint32 GetClassId() = 0;
    virtual void Tick(uint32 time) = 0;
    virtual bool Test(cITSAudioAmbienceScenePartition* partition, const uint32* points) = 0;
};

class cTSAudioAmbiencePartitionPrimitiveBase : public cITSAudioAmbiencePartitionPrimitive {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSAudioAmbiencePartitionPrimitiveBase();

    uint32 mRefCount;  // guess
    uint32 mUnknown08;  // guess
};

class cTSAudioAmbiencePartitionPrimitiveIsTombstone : public cTSAudioAmbiencePartitionPrimitiveBase {
public:
    virtual ~cTSAudioAmbiencePartitionPrimitiveIsTombstone();
    virtual bool Test(cITSAudioAmbienceScenePartition* partition, const uint32* points);
};

// Not matching yet
cTSAudioAmbiencePartitionPrimitiveIsTombstone::~cTSAudioAmbiencePartitionPrimitiveIsTombstone() {}

bool cTSAudioAmbiencePartitionPrimitiveIsTombstone::Test(cITSAudioAmbienceScenePartition* partition, const uint32* points) {
    if (partition->HasNodeType(0x40) && partition->HasNodeSubType(1)) {
        TestTombstonePoint(*points, partition->GetSlot9());
        return true;
    }
    return false;
}
