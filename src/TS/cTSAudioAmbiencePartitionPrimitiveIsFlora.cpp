// cTSAudioAmbiencePartitionPrimitiveIsFlora: partition test for a flora primitive.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour.

class cTSAudioAmbiencePartitionNode {
public:
    uint32 mUnknown00;  // guess
    uint32 mUnknown04;  // guess
};

class cITSAudioAmbienceScenePartition : public cIGZUnknown {
public:
    virtual bool IsIncluded(const void* point) = 0;
    virtual void AddNode(void* node, bool merge) = 0;
    virtual bool HasNodeType(uint32 types) = 0;
    virtual bool HasNodeSubType(uint32 types) = 0;
    virtual void RemoveNode(void* node) = 0;
    virtual void Clear() = 0;
    virtual uint32 GetSlot9();
    virtual void Partition10();
    virtual cTSAudioAmbiencePartitionNode* Partition11();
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
    bool AddMiddleOfNodes(cITSAudioAmbienceScenePartition* partition, uint32 type, const uint32* points);  // guess

    uint32 mRefCount;  // guess
    uint32 mUnknown08;  // guess
};

class cTSAudioAmbiencePartitionPrimitiveIsFlora : public cTSAudioAmbiencePartitionPrimitiveBase {
public:
    virtual ~cTSAudioAmbiencePartitionPrimitiveIsFlora();
    virtual bool Test(cITSAudioAmbienceScenePartition* partition, const uint32* points);
};

// Not matching yet
cTSAudioAmbiencePartitionPrimitiveIsFlora::~cTSAudioAmbiencePartitionPrimitiveIsFlora() {}

bool cTSAudioAmbiencePartitionPrimitiveIsFlora::Test(cITSAudioAmbienceScenePartition* partition, const uint32* points) {
    return AddMiddleOfNodes(partition, 2, points);
}
