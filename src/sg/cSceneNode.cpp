// nGZSceneGraph::cSceneNode: a partition of the scene that keeps child partitions and the nodes placed in it.
#include <float.h>
#include <algorithm>
#include <vector>

#include "cSGResource.h"

namespace nGZSceneGraph {

class cISceneTree;
class cISceneRenderMember;

struct cBoundingBox {  // guess
    // Not matching yet
    cBoundingBox()
        : mX0(-FLT_MAX), mY0(-FLT_MAX), mZ0(-FLT_MAX), mX1(FLT_MAX), mY1(FLT_MAX), mZ1(FLT_MAX) {}

    float mX0, mY0, mZ0;  // guess
    float mX1, mY1, mZ1;  // guess
};

// What the scene node asks of anything placed in it.
class cISceneMember : public cIGZUnknown {  // guess
public:
    virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22();
    virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot30(); virtual void Slot31(); virtual void Slot32();
    virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
    virtual bool IsKindOf(uint32 kind);  // guess
    virtual uint32 GetFlags();           // guess
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59();
    virtual void Slot60(); virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65(); virtual void Slot66();
    virtual void SetScene(cISceneTree* scene, uint32 index);  // guess
    virtual void Slot68(); virtual void Slot69(); virtual void Slot70();
    virtual cBoundingBox GetBoundBoxIn(uint32 space);
    virtual cBoundingBox GetBoundBox();
    virtual bool IntersectsShape(uint32 shape, uint32 flags);  // guess
    virtual bool IntersectsLine(uint32 line);                  // guess
    virtual void Slot75();
    virtual uint32 GetSceneIndex();  // guess
};

struct cSceneCullContext;

class cISceneRenderMember : public cISceneMember {  // guess
public:
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot80(); virtual void Slot81();
    virtual void Cull(cSceneCullContext* context, uint32 unknown);  // guess
};

class cISceneCullFilter {  // guess
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02();
    virtual bool Accepts(cISceneRenderMember* node, cSceneCullContext* context);  // guess
};

struct cSceneCullContext {  // guess
    char mUnknown00[0x20];       // guess
    cISceneCullFilter* mFilter;  // guess
};

class cISceneShapeQuery {  // guess
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02();
    virtual int Test(cISceneRenderMember* node, uint32 shape, uint32 flags);  // guess
};

class cISceneLineQuery {  // guess
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual int Test(cISceneRenderMember* node, uint32 line);  // guess
};

class cISceneRayPicker {  // guess
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02();
    virtual void Test(cISceneRenderMember** hit, uint32 ray, cISceneRenderMember* node, uint32 flags);  // guess
};

class cISceneTree : public cISceneMember {  // guess
public:
    virtual void Clear();
    virtual void RemovePartition(cISceneTree* partition);
    virtual void RemoveNode(cISceneRenderMember* node);
    virtual void Slot80(); virtual void Slot81();
    virtual bool UpdateNode(cISceneRenderMember* node);
    virtual bool InsertNode(cISceneRenderMember* node);
    virtual int QueryShapeIn(cISceneShapeQuery* query, uint32 shape, uint32 flags);  // guess
    virtual int QueryLineIn(cISceneLineQuery* query, uint32 line);                   // guess
    virtual void RayCastIn(uint32 ray, cISceneRenderMember** hit, cISceneRayPicker* picker, uint32 flags);  // guess
    virtual void CullIn(cSceneCullContext* context);                                 // guess
    virtual void Slot88(); virtual void Slot89();
    virtual int SceneQueryShape(cISceneShapeQuery* query, uint32 shape, uint32 flags);
    virtual int SceneQueryLinear(cISceneLineQuery* query, uint32 line);
    virtual cISceneRenderMember* SceneRayCast(uint32 ray, cISceneRayPicker* picker, uint32 flags);
    virtual void SceneCull(cSceneCullContext* context);
    virtual void ProcessQueue();  // guess
    virtual void QueueNode(cISceneMember* node);
    virtual void UnqueueNode(cISceneMember* node);

    uint32 mRefCount;  // guess
};

// The partition node base of the scene node; only its size and QueryInterface are used here.
class cPartitionNodeBase : public cISceneTree, public cIGZPersistSerializableReferent {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Read(cSGReader& reader);
    virtual void Write(cSGStream& stream);

    char mUnknown0c[0x60];  // guess
};

void NodeBoundFlagChanged(cISceneMember* node);

class cSceneNode : public cPartitionNodeBase, public cSGResource {
public:
    virtual ~cSceneNode();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Read(cSGReader& reader);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);

    virtual cBoundingBox GetBoundBoxIn(uint32 space);
    virtual cBoundingBox GetBoundBox();
    virtual void Clear();
    virtual void RemovePartition(cISceneTree* partition);
    virtual void RemoveNode(cISceneRenderMember* node);
    virtual bool UpdateNode(cISceneRenderMember* node);
    virtual bool InsertNode(cISceneRenderMember* node);
    virtual int QueryShapeIn(cISceneShapeQuery* query, uint32 shape, uint32 flags);
    virtual int QueryLineIn(cISceneLineQuery* query, uint32 line);
    virtual void RayCastIn(uint32 ray, cISceneRenderMember** hit, cISceneRayPicker* picker, uint32 flags);
    virtual void CullIn(cSceneCullContext* context);
    virtual int SceneQueryShape(cISceneShapeQuery* query, uint32 shape, uint32 flags);
    virtual int SceneQueryLinear(cISceneLineQuery* query, uint32 line);
    virtual cISceneRenderMember* SceneRayCast(uint32 ray, cISceneRayPicker* picker, uint32 flags);
    virtual void SceneCull(cSceneCullContext* context);
    virtual void QueueNode(cISceneMember* node);
    virtual void UnqueueNode(cISceneMember* node);

    bool mIterating;                                  // guess
    std::vector<cISceneTree*> mPartitions;            // guess
    std::vector<int> mFreePartitions;                 // guess
    std::vector<cISceneRenderMember*> mNodes;         // guess
    std::vector<int> mFreeNodes;                      // guess
    std::vector<cISceneTree*> mQueuedPartitions;     // guess
    std::vector<cISceneMember*> mQueuedNodes;         // guess
};

bool cSceneNode::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x516c708) {
        return cPartitionNodeBase::QueryInterface(id, out) || cSGResource::QueryInterface(id, out);
    }
    *out = this;
    AddRef();
    return true;
}

void cSceneNode::Read(cSGReader& reader) {
    cResourceTypeInfo info = reader.ReadTypeInfo();
    cSGResource::Read(reader);
    cPartitionNodeBase::Read(reader);
}

void cSceneNode::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cSceneNode::GetTypeInfo());
    cSGResource::Write(stream);
    cPartitionNodeBase::Write(stream);
}

cBoundingBox cSceneNode::GetBoundBoxIn(uint32 space) {
    return cBoundingBox();
}

cBoundingBox cSceneNode::GetBoundBox() {
    return cBoundingBox();
}

// Not matching yet
cSceneNode::~cSceneNode() {
}

void cSceneNode::Clear() {
    for (std::vector<cISceneTree*>::iterator it = mPartitions.begin(); it != mPartitions.end(); ++it) {
        cISceneTree* partition = *it;
        if (partition) {
            RemovePartition(partition);
            NodeBoundFlagChanged(partition);
        }
    }
    for (std::vector<cISceneRenderMember*>::iterator it = mNodes.begin(); it != mNodes.end(); ++it) {
        cISceneRenderMember* node = *it;
        if (node) {
            RemoveNode(node);
            NodeBoundFlagChanged(node);
        }
    }
}

void cSceneNode::RemovePartition(cISceneTree* partition) {
    int index = partition->GetSceneIndex();
    mFreePartitions.push_back(index);
    mPartitions[index] = 0;
    partition->SetScene(0, 0);
}

void cSceneNode::RemoveNode(cISceneRenderMember* node) {
    int index = node->GetSceneIndex();
    mFreeNodes.push_back(index);
    mNodes[index] = 0;
    node->SetScene(0, 0);
}

// Not matching yet
bool cSceneNode::UpdateNode(cISceneRenderMember* node) {
    int index = node->GetSceneIndex();
    node->SetScene(0, 0);
    for (std::vector<cISceneTree*>::iterator it = mPartitions.begin(); it != mPartitions.end(); ++it) {
        if (*it && (*it)->InsertNode(node)) {
            mFreeNodes.push_back(index);
            mNodes[index] = 0;
            return true;
        }
    }
    node->SetScene(this, index);
    return true;
}

bool cSceneNode::InsertNode(cISceneRenderMember* node) {
    for (std::vector<cISceneTree*>::iterator it = mPartitions.begin(); it != mPartitions.end(); ++it) {
        if (*it && (*it)->InsertNode(node)) return true;
    }
    if (mFreeNodes.empty()) {
        mNodes.push_back(node);
        node->SetScene(this, mNodes.size() - 1);
    } else {
        mNodes[mFreeNodes.back()] = node;
        node->SetScene(this, mFreeNodes.back());
        mFreeNodes.pop_back();
    }
    return true;
}

int cSceneNode::QueryShapeIn(cISceneShapeQuery* query, uint32 shape, uint32 flags) {
    for (std::vector<cISceneTree*>::iterator it = mPartitions.begin(); it != mPartitions.end(); ++it) {
        if (*it && (*it)->IntersectsShape(shape, flags)) {
            if ((*it)->QueryShapeIn(query, shape, flags) == 1) return 1;
        }
    }
    for (std::vector<cISceneRenderMember*>::iterator it = mNodes.begin(); it != mNodes.end(); ++it) {
        if (*it) {
            if (query->Test(*it, shape, flags) == 1) return 1;
        }
    }
    return 1;
}

int cSceneNode::QueryLineIn(cISceneLineQuery* query, uint32 line) {
    for (std::vector<cISceneTree*>::iterator it = mPartitions.begin(); it != mPartitions.end(); ++it) {
        if (*it && (*it)->IntersectsLine(line)) {
            if ((*it)->QueryLineIn(query, line) == 1) return 1;
        }
    }
    for (std::vector<cISceneRenderMember*>::iterator it = mNodes.begin(); it != mNodes.end(); ++it) {
        if (*it) {
            if (query->Test(*it, line) == 1) return 1;
        }
    }
    return 1;
}

void cSceneNode::RayCastIn(uint32 ray, cISceneRenderMember** hit, cISceneRayPicker* picker, uint32 flags) {
    for (std::vector<cISceneTree*>::iterator it = mPartitions.begin(); it != mPartitions.end(); ++it) {
        if (*it && (*it)->IntersectsLine(flags)) {
            (*it)->RayCastIn(ray, hit, picker, flags);
        }
    }
    for (std::vector<cISceneRenderMember*>::iterator it = mNodes.begin(); it != mNodes.end(); ++it) {
        if (*it) {
            picker->Test(hit, ray, *it, flags);
        }
    }
}

// Not matching yet
void cSceneNode::CullIn(cSceneCullContext* context) {
    for (std::vector<cISceneTree*>::iterator it = mPartitions.begin(); it != mPartitions.end(); ++it) {
        if (*it) {
            (*it)->CullIn(context);
        }
    }
    for (std::vector<cISceneRenderMember*>::iterator it = mNodes.begin(); it != mNodes.end(); ++it) {
        if (*it && ((*it)->GetFlags() & 0x420) == 0x420 && !((*it)->GetFlags() & 0x4000)) {
            if (context->mFilter && !context->mFilter->Accepts(*it, context)) continue;
            (*it)->Cull(context, 0);
        }
    }
}

int cSceneNode::SceneQueryShape(cISceneShapeQuery* query, uint32 shape, uint32 flags) {
    if (!mQueuedPartitions.empty() || !mQueuedNodes.empty()) ProcessQueue();
    mIterating = true;
    int result = QueryShapeIn(query, shape, flags);
    mIterating = false;
    return result;
}

int cSceneNode::SceneQueryLinear(cISceneLineQuery* query, uint32 line) {
    if (!mQueuedPartitions.empty() || !mQueuedNodes.empty()) ProcessQueue();
    mIterating = true;
    int result = QueryLineIn(query, line);
    mIterating = false;
    return result;
}

cISceneRenderMember* cSceneNode::SceneRayCast(uint32 ray, cISceneRayPicker* picker, uint32 flags) {
    if (!mQueuedPartitions.empty() || !mQueuedNodes.empty()) ProcessQueue();
    mIterating = true;
    cISceneRenderMember* hit = 0;
    RayCastIn(ray, &hit, picker, flags);
    mIterating = false;
    return hit;
}

void cSceneNode::SceneCull(cSceneCullContext* context) {
    if (!mQueuedPartitions.empty() || !mQueuedNodes.empty()) ProcessQueue();
    mIterating = true;
    CullIn(context);
    mIterating = false;
}

void cSceneNode::QueueNode(cISceneMember* node) {
    if (node->IsKindOf(6)) {
        mQueuedPartitions.push_back(static_cast<cISceneTree*>(node));
    } else {
        mQueuedNodes.push_back(node);
    }
}

void cSceneNode::UnqueueNode(cISceneMember* node) {
    if (node->IsKindOf(6)) {
        mQueuedPartitions.erase(std::find(mQueuedPartitions.begin(), mQueuedPartitions.end(), static_cast<cISceneTree*>(node)));
    } else {
        mQueuedNodes.erase(std::find(mQueuedNodes.begin(), mQueuedNodes.end(), node));
    }
}

}  // namespace nGZSceneGraph
