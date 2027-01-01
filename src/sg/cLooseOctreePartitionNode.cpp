// nGZSceneGraph::cLooseOctreePartitionNode: one cell of the loose octree that sorts scene members by place.
#include <vector>
#include "cRZString.h"
#include "cSGStream.h"
#include "cVector3.h"

namespace nGZSceneGraph {

struct cBoundingBox {  // guess
    cVector3 mMin;  // guess
    cVector3 mMax;  // guess
    int mState;     // guess
};

class cBoxTransform {  // guess
public:
// Not matching yet
    cBoxTransform(const cVector3& position) : mState(1), mPosition(position) {}
    void Scale(const cVector3& scale);  // guess

    int mState;            // guess
    char mUnknown04[0x24];  // guess
    cVector3 mPosition;    // guess
};

class cIShapeQuery {  // guess
public:
    virtual void Query00(); virtual void Query01(); virtual void Query02(); virtual void Query03();
    virtual void Query04(); virtual void Query05(); virtual void Query06(); virtual void Query07();
    virtual void Query08(); virtual void Query09(); virtual void Query10(); virtual void Query11();
    virtual void Query12(); virtual void Query13(); virtual void Query14(); virtual void Query15();
    virtual void Query16();
    virtual bool IntersectsBox(const cVector3& position, const cBoxTransform& box);                  // guess
    virtual void Query18();
    virtual bool IntersectsBoxAt(uint32 value, const cVector3& position, const cBoxTransform& box);  // guess
    virtual void Query20(); virtual void Query21(); virtual void Query22(); virtual void Query23();
    virtual void Query24(); virtual void Query25(); virtual void Query26(); virtual void Query27();
    virtual bool FirstHitBox(float* distance, const cVector3& position, const cBoxTransform& box);   // guess
};

class cISceneMember {  // guess
public:
    virtual void Member00(); virtual void Member01(); virtual void Member02(); virtual void Member03();
    virtual void Member04(); virtual void Member05(); virtual void Member06(); virtual void Member07();
    virtual void Member08(); virtual void Member09(); virtual void Member10(); virtual void Member11();
    virtual void Member12(); virtual void Member13(); virtual void Member14(); virtual void Member15();
    virtual void Member16(); virtual void Member17(); virtual void Member18(); virtual void Member19();
    virtual void Member20(); virtual void Member21(); virtual void Member22(); virtual void Member23();
    virtual void Member24(); virtual void Member25(); virtual void Member26(); virtual void Member27();
    virtual void Member28(); virtual void Member29(); virtual void Member30(); virtual void Member31();
    virtual void Member32(); virtual void Member33(); virtual void Member34(); virtual void Member35();
    virtual void Member36(); virtual void Member37(); virtual void Member38(); virtual void Member39();
    virtual void Member40(); virtual void Member41(); virtual void Member42(); virtual void Member43();
    virtual void Member44(); virtual void Member45(); virtual void Member46(); virtual void Member47();
    virtual void Member48(); virtual void Member49(); virtual void Member50(); virtual void Member51();
    virtual void Member52(); virtual void Member53(); virtual void Member54(); virtual void Member55();
    virtual void Member56(); virtual void Member57(); virtual void Member58(); virtual void Member59();
    virtual void Member60(); virtual void Member61(); virtual void Member62(); virtual void Member63();
    virtual void Member64(); virtual void Member65(); virtual void Member66();
    virtual void SetPartition(int partition, int index);  // guess
    virtual void Member68(); virtual void Member69(); virtual void Member70(); virtual void Member71();
    virtual void Member72();
    virtual bool IntersectsLinearValue(cIShapeQuery* query, uint32 value);  // guess
    virtual bool IntersectsLinear(cIShapeQuery* query);                     // guess
    virtual void Member75();
    virtual int GetPartitionIndex();  // guess
    virtual void Member77(); virtual void Member78(); virtual void Member79(); virtual void Member80();
    virtual void Member81(); virtual void Member82(); virtual void Member83();
    virtual int QueryShape(void* result, cIShapeQuery* query, uint32 value);  // guess
    virtual int QueryLinear(void* result, cIShapeQuery* query);              // guess
};

class cPartitionNodeBase {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Node03(); virtual void Node04(); virtual void Node05(); virtual void Node06();
    virtual void Node07(); virtual void Node08(); virtual void Node09(); virtual void Node10();
    virtual void Node11(); virtual void Node12(); virtual void Node13(); virtual void Node14();
    virtual void Node15(); virtual void Node16(); virtual void Node17(); virtual void Node18();
    virtual void Node19(); virtual void Node20(); virtual void Node21(); virtual void Node22();
    virtual void Node23(); virtual void Node24(); virtual void Node25(); virtual void Node26();
    virtual void Node27(); virtual void Node28(); virtual void Node29(); virtual void Node30();
    virtual void Node31(); virtual void Node32(); virtual void Node33(); virtual void Node34();
    virtual void Node35(); virtual void Node36(); virtual void Node37(); virtual void Node38();
    virtual void Node39(); virtual void Node40(); virtual void Node41(); virtual void Node42();
    virtual void Node43(); virtual void Node44(); virtual void Node45(); virtual void Node46();
    virtual void Node47(); virtual void Node48(); virtual void Node49(); virtual void Node50();
    virtual void Node51(); virtual void Node52(); virtual void Node53(); virtual void Node54();
    virtual void Node55(); virtual void Node56(); virtual void Node57(); virtual void Node58();
    virtual void Node59();
    virtual void Node60();
    virtual void Node61(); virtual void Node62(); virtual void Node63(); virtual void Node64();
    virtual void Node65(); virtual void Node66(); virtual void Node67(); virtual void Node68();
    virtual void Node69(); virtual void Node70();
    virtual cBoundingBox* GetBoundBox(cBoundingBox* out);             // guess
    virtual void Node72();
    virtual bool IntersectsLinearValue(cIShapeQuery* query, uint32 value);  // guess
    virtual bool IntersectsLinear(cIShapeQuery* query);                // guess
    virtual bool FirstHitLinear(float* best, cIShapeQuery* query);     // guess
    virtual void Node76();
    virtual void Clear();                                  // guess
    virtual void RemovePartition(cISceneMember* member);   // guess
    virtual void RemoveObject(cISceneMember* member);      // guess
    virtual bool RemovePartitionFalse(cISceneMember* member);  // guess
    virtual void Node81(); virtual void Node82(); virtual void Node83();
    virtual int QueryShape(void* result, cIShapeQuery* query, uint32 value);  // guess
    virtual int QueryLinear(void* result, cIShapeQuery* query);              // guess

    uint32 mUnknown04;  // guess
};

class cSGReader {  // guess
public:
    virtual void Reader00(); virtual void Reader01(); virtual void Reader02(); virtual void Reader03();
    virtual void Reader04(); virtual void Reader05(); virtual void Reader06(); virtual void Reader07();
    virtual void Reader08(); virtual void Reader09(); virtual void Reader10(); virtual void Reader11();
    virtual void Reader12(); virtual void Reader13(); virtual void Reader14(); virtual void Reader15();
    virtual void Reader16(); virtual void Reader17(); virtual void Reader18(); virtual void Reader19();
    virtual void Reader20(); virtual void Reader21(); virtual void Reader22(); virtual void Reader23();
    virtual void Reader24(); virtual void Reader25();
    virtual cResourceTypeInfo ReadTypeInfo();  // guess
};

class cExplicitBoundNodeBase {  // guess
public:
    virtual void Bound00();
    virtual void Bound01();
    virtual void Bound02();
    virtual void Read(cSGReader& reader);  // guess
// Not matching yet
    bool IsBoundDirty() const { return (mFlags >> 12) & 1; }  // guess

    char mUnknown0c[0x18];      // guess
    uint32 mFlags;              // 0x24, guess
    char mUnknown28[0x28];      // guess
    cBoundingBox mBounds;       // 0x50, guess
    char mUnknown6c[0x34];      // guess
};

class cOctreePosition : public cVector3 {  // guess
public:
    void Translate(cBoundingBox* out, const cBoundingBox& box) const;  // guess
};

class cLooseOctreePartitionNode : public cPartitionNodeBase, public cExplicitBoundNodeBase {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void Read(cSGReader& reader);
    virtual cBoundingBox* GetBoundBox(cBoundingBox* out);
    virtual bool IntersectsLinear(cIShapeQuery* query);
    virtual bool IntersectsLinearValue(cIShapeQuery* query, uint32 value);
    virtual void Clear();
    virtual void RemovePartition(cISceneMember* member);
    virtual bool RemovePartitionFalse(cISceneMember* member);  // guess
    virtual bool FirstHitLinear(float* best, cIShapeQuery* query);
    virtual int QueryShape(void* result, cIShapeQuery* query, uint32 value);
    virtual int QueryLinear(void* result, cIShapeQuery* query);

    cOctreePosition mPosition;                // 0xa0, guess
    std::vector<unsigned long> mFreeIndices;            // 0xac, guess
    std::vector<cISceneMember*> mMembers;     // 0xb8, guess
    uint32 mUnknownc4;                        // guess
    float mSize;                              // 0xc8, guess
    uint32 mUnknowncc[2];                     // guess
    cISceneMember** mObjectsBegin;            // 0xd4, guess
    uint32 mUnknownd8;                        // guess
    cISceneMember* mObjects[4];               // 0xdc, guess
};

void UpdateBounds(cPartitionNodeBase* node);            // guess
int QueryOctreeShape(uint32 tree, float size, const cBoxTransform& box, void* result, cIShapeQuery* query,
                     uint32 value);                                                                   // guess
int QueryOctreeLinear(uint32 tree, float size, const cBoxTransform& box, void* result, cIShapeQuery* query);  // guess
void NodeBoundFlagChanged(cISceneMember* member);

bool cLooseOctreePartitionNode::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0xebfda963:
            *out = this;
            AddRef();
            return true;
    }
    return cPartitionNodeBase::QueryInterface(id, out);
}

void cLooseOctreePartitionNode::Read(cSGReader& reader) {
    cResourceTypeInfo info = reader.ReadTypeInfo();
    cExplicitBoundNodeBase::Read(reader);
}

cBoundingBox* cLooseOctreePartitionNode::GetBoundBox(cBoundingBox* out) {
    if (IsBoundDirty()) UpdateBounds(this);
    cBoundingBox bounds = mBounds;
    mPosition.Translate(out, bounds);
    return out;
}

bool cLooseOctreePartitionNode::IntersectsLinear(cIShapeQuery* query) {
    if (IsBoundDirty()) UpdateBounds(this);
    cBoundingBox bounds = mBounds;
    cBoxTransform box(bounds.mMin);
    box.Scale(bounds.mMax);
    return query->IntersectsBox(mPosition, box);
}

bool cLooseOctreePartitionNode::IntersectsLinearValue(cIShapeQuery* query, uint32 value) {
    if (IsBoundDirty()) UpdateBounds(this);
    cBoundingBox bounds = mBounds;
    cBoxTransform box(bounds.mMin);
    box.Scale(bounds.mMax);
    return query->IntersectsBoxAt(value, mPosition, box);
}

bool cLooseOctreePartitionNode::FirstHitLinear(float* best, cIShapeQuery* query) {
    if (IsBoundDirty()) UpdateBounds(this);
    cBoundingBox bounds = mBounds;
    cBoxTransform box(bounds.mMin);
    box.Scale(bounds.mMax);
    float distance;
    if (query->FirstHitBox(&distance, mPosition, box) && *best > distance) {
        *best = distance;
        return true;
    }
    return false;
}

int cLooseOctreePartitionNode::QueryShape(void* result, cIShapeQuery* query, uint32 value) {
    for (std::vector<cISceneMember*>::iterator it = mMembers.begin(); it != mMembers.end(); ++it) {
        if (*it && (*it)->IntersectsLinearValue(query, value)) {
            if ((*it)->QueryShape(result, query, value) == 1) return 1;
        }
    }
    if (IsBoundDirty()) UpdateBounds(this);
    cBoundingBox bounds = mBounds;
    cBoxTransform box(bounds.mMin);
    box.Scale(bounds.mMax);
    return QueryOctreeShape(mUnknownc4, mSize * 2.0f, box, result, query, value);
}

int cLooseOctreePartitionNode::QueryLinear(void* result, cIShapeQuery* query) {
    for (std::vector<cISceneMember*>::iterator it = mMembers.begin(); it != mMembers.end(); ++it) {
        if (*it && (*it)->IntersectsLinear(query)) {
            if ((*it)->QueryLinear(result, query) == 1) return 1;
        }
    }
    if (IsBoundDirty()) UpdateBounds(this);
    cBoundingBox bounds = mBounds;
    cBoxTransform box(bounds.mMin);
    box.Scale(bounds.mMax);
    return QueryOctreeLinear(mUnknownc4, mSize * 2.0f, box, result, query);
}

void cLooseOctreePartitionNode::Clear() {
    for (std::vector<cISceneMember*>::iterator it = mMembers.begin(); it != mMembers.end(); ++it) {
        cISceneMember* member = *it;
        if (member) {
            RemovePartition(member);
            NodeBoundFlagChanged(member);
        }
    }
    for (cISceneMember** object = mObjectsBegin; object != mObjects; object = mObjectsBegin) {
        NodeBoundFlagChanged(*object);
        RemoveObject(*object);
    }
}

void cLooseOctreePartitionNode::RemovePartition(cISceneMember* member) {
    unsigned long index = member->GetPartitionIndex();
    mFreeIndices.push_back(index);
    mMembers[index] = 0;
    member->SetPartition(0, 0);
}

bool cLooseOctreePartitionNode::RemovePartitionFalse(cISceneMember* member) {
    RemovePartition(member);
    return false;
}

}  // namespace nGZSceneGraph
