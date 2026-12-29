#include <list>
#include <vector>
#include "IGZUnknown.h"

struct Vector3 {
    float x, y, z;
};

class cITSAudioAmbienceSceneNode : public cIGZUnknown {  // guess
public:
    virtual void Node03();
    virtual void Node04();
    virtual void Node05();
    virtual const Vector3& GetPosition();  // guess
};

class cITSAudioAmbienceScenePartition : public cIGZUnknown {
public:
    virtual void Partition03();
    virtual void AddNode(cITSAudioAmbienceSceneNode* node, bool unknown);  // guess
    virtual void Partition05();
    virtual void Partition06();
    virtual void RemoveNode(cITSAudioAmbienceSceneNode* node);  // guess
    virtual void RemoveAllNodes();                              // guess
};

class cLogStream {  // guess
public:
    cLogStream(int level, const char* file, int line);
    virtual void Stream00();
    virtual void Stream04();
    virtual void Printf(uint32 category, int level, const char* format, ...);  // guess
    uint32 mData[3];
};
extern uint32 gAudioLogCategory;  // guess

class cITSAudioAmbienceSceneCache : public cIGZUnknown {
public:
    virtual bool Init() = 0;      // guess
    virtual bool Shutdown() = 0;  // guess
    virtual void CreatePartitionedSpace(const float* box, float size) = 0;
    virtual void ReleasePartitions() = 0;
    virtual void AddNode(cITSAudioAmbienceSceneNode* node, bool unknown) = 0;
    virtual void RemoveNode(cITSAudioAmbienceSceneNode* node) = 0;
};

class cTSAudioAmbienceSceneCache : public cITSAudioAmbienceSceneCache {
public:
    cTSAudioAmbienceSceneCache();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void CreatePartitionedSpace(const float* box, float size);
    virtual void ReleasePartitions();
    virtual void AddNode(cITSAudioAmbienceSceneNode* node, bool unknown);
    virtual void RemoveNode(cITSAudioAmbienceSceneNode* node);
    virtual void Cache09();
    virtual void Cache10();
    virtual ~cTSAudioAmbienceSceneCache();

    cITSAudioAmbienceScenePartition* FindPartitionContainingPosition(const Vector3& position);
    cITSAudioAmbienceScenePartition* FindPartitionContainingNode(cITSAudioAmbienceSceneNode* node);

    long mRefCount;                                            // 0x04  guess
    Vector3 mPosition;                                        // 0x08  guess (not initialized by the game)
    float mMinZ;                                              // 0x14  guess
    float mMaxZ;                                              // 0x18  guess
    std::vector<cITSAudioAmbienceScenePartition*> mPartitions;  // 0x1c  guess
    std::list<cITSAudioAmbienceSceneNode*> mNodes;             // 0x28  guess
    float mBounds[6];                                          // 0x30  guess (not initialized by the game)
    float mPartitionSize;                                      // 0x48  guess
    uint32 mCountX;                                            // 0x4c  guess
    uint32 mCountY;                                            // 0x50  guess
    uint32 mCountZ;                                            // 0x54  guess
    uint32 mCount;                                             // 0x58  guess
};

cTSAudioAmbienceSceneCache::cTSAudioAmbienceSceneCache()
    : mRefCount(0), mMinZ(0.0f), mMaxZ(0.0f), mPartitionSize(0.0f),
      mCountX(0), mCountY(0), mCountZ(0), mCount(0) {
}

cTSAudioAmbienceSceneCache::~cTSAudioAmbienceSceneCache() {}

bool cTSAudioAmbienceSceneCache::Shutdown() {
    ReleasePartitions();
    return true;
}

void cTSAudioAmbienceSceneCache::ReleasePartitions() {
    for (uint32 i = 0; i < mPartitions.size(); i++) {
        cITSAudioAmbienceScenePartition* partition = mPartitions[i];
        partition->RemoveAllNodes();
        partition->Release();
        mPartitions[i] = 0;
    }
    mPartitions.clear();
    mNodes.clear();
    mCountX = 0;
    mCountY = 0;
    mCountZ = 0;
    mCount = 0;
}

void cTSAudioAmbienceSceneCache::AddNode(cITSAudioAmbienceSceneNode* node, bool unknown) {
    cITSAudioAmbienceScenePartition* partition = FindPartitionContainingPosition(node->GetPosition());
    if (!partition) {
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioAmbienceSceneCache.cpp", 0xb4)
            .Printf(gAudioLogCategory, 2,
                    "cTSAudioAmbienceSceneCache::AddNode\nFindPartitionContainingPosition failed.\nA node whose position was outside of the coverage area was\nused or perhaps the partitions are not set up, or corrupted.\n\n");
    } else {
        partition->AddNode(node, unknown);
    }
}

void cTSAudioAmbienceSceneCache::RemoveNode(cITSAudioAmbienceSceneNode* node) {
    cITSAudioAmbienceScenePartition* partition = FindPartitionContainingNode(node);
    if (!partition) {
        cLogStream(8, "C:\\dev\\sims2remaster\\DL\\TS\\TSAudioD\\source\\TSAudioAmbienceSceneCache.cpp", 0xc8)
            .Printf(gAudioLogCategory, 2,
                    "cTSAudioAmbienceSceneCache::RemoveNode\nFindPartitionContainingNode failed.\nThe node does not exist in any of the partitions.\n\n");
    } else {
        partition->RemoveNode(node);
    }
}
