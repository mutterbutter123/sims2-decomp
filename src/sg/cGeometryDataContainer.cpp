// nGZSceneGraph::cGeometryDataContainer: the resource that holds a mesh as element, linkage and group arrays.
#include <string.h>
#include <algorithm>
#include <string>
#include <vector>

#include "cIGeometryNode.h"
#include "cSGResource.h"

template <class T>
class cRZMemPtrIterator : public cIGZRandomAccessIterator<T, cGZElementByValue<T> > {
public:
    // Not matching yet
    cRZMemPtrIterator(T* pointer) : mRefCount(0), mPointer(pointer), mElementSize(sizeof(T)) {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cIGZRandomAccessIterator<T, cGZElementByValue<T> >* Clone();
    virtual bool IsEqual(const cIGZForwardIterator<T, cGZElementByValue<T> >& other);
    virtual T Current();
    virtual void Next();
    virtual void Previous();
    virtual void Advance(int count);
    virtual T At(uint32 offset);

    uint32 mRefCount;     // guess
    T* mPointer;          // guess
    uint32 mElementSize;  // guess
};

namespace nGZSceneGraph {

struct cLinkageHeader {  // guess
    uint32 mUnknown00;       // guess
    uint32 mElementCount;    // guess
    uint32 mReferencedSize;  // guess
};

struct cTransform {  // guess
    tVector3 mPosition;  // guess
    tVector4 mRotation;  // guess
};

struct cSubsetMesh {  // guess
    std::vector<tVector3> mVertices;  // guess
    std::vector<uint16> mIndices;    // guess
};

// A simplified mesh that stands for the whole container or for one subset of it.
class cISubsetMesh : public cIGZUnknown {  // guess
public:
    virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22();
    virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot30(); virtual void Slot31(); virtual void Slot32();
    virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot40();
    virtual const cSubsetMesh* GetData();  // guess
};

struct cNameEntry {  // guess
    std::string mNameFirst;  // guess
    std::string mName;       // guess
};

struct cGroupInfo {  // guess
    uint32 mUnknown00;    // guess
    uint32 mUnknown04;    // guess
    uint32 mVertexCount;  // guess
    uint32 mUnknown0c;    // guess
    uint32 mDrawOrder;    // guess
    const char* mName;    // guess
    uint32 mBoneCount;    // guess
};

class cIGeometryDataContainer : public cIGZPersistSerializableReferent {
public:
    virtual void Slot06() = 0; virtual void Slot07() = 0; virtual void Slot08() = 0;
    virtual uint32 AddElement(uint32 a, uint32 b, uint32 c, uint32 d) = 0;
    virtual void Slot10() = 0; virtual void Slot11() = 0;
    virtual void SetElementData(uint32 index, uint32 type, const unsigned char* data, uint32 size,
                                const uint16* indices, uint32 indexCount) = 0;  // guess
    virtual void Slot13() = 0;
    virtual void AddLinkageElement(uint32 linkage, uint16 value) = 0;
    virtual void SetLinkageElement(uint32 linkage, uint32 element, uint16 value) = 0;  // guess
    virtual void SetLinkageReferencedSize(uint32 linkage, uint32 size) = 0;            // guess
    virtual void SetLinkageAliases(uint32 linkage, uint32 which, const uint16* aliases, uint32 count) = 0;
    virtual void ClearLinkageAliases(uint32 linkage, uint32 which) = 0;  // guess
    virtual void ReserveGroups(uint32 count) = 0;
    virtual void Slot20() = 0;
    virtual void SetGroupVertexIndices(uint32 group, const uint16* indices, uint32 count) = 0;
    virtual void SetGroupVertexIndicesAndDrawOrder(uint32 group, const uint16* indices, uint32 count,
                                                   uint32 order) = 0;  // guess
    virtual void SetGroupVertexIndicesAndBones(uint32 group, const uint16* indices, uint32 count, const uint16* bones,
                                               uint32 boneCount) = 0;
    virtual void AddTransform(const cTransform& transform) = 0;
    virtual void Slot25() = 0; virtual void Slot26() = 0;
    virtual void SetSubsetMesh(uint32 index, cIGZUnknown* mesh) = 0;
    virtual void ClearLinkages() = 0;
    virtual void ClearElements() = 0;
    virtual void ClearGroups() = 0;
    virtual void Slot31() = 0;
    virtual cElementHeader GetElementHeader(uint32 index) = 0;  // guess
    virtual void Slot33() = 0; virtual void Slot34() = 0; virtual void Slot35() = 0; virtual void Slot36() = 0;
    virtual void Slot37() = 0; virtual void Slot38() = 0; virtual void Slot39() = 0;
    virtual cLinkageHeader GetLinkageHeader(uint32 index) = 0;                  // guess
    virtual cElementRange<unsigned short> GetLinkageElements(uint32 index) = 0;
    virtual void Slot42() = 0;
    virtual bool LinkageHas(uint32 linkage, uint32 which) = 0;  // guess
    virtual void Slot44() = 0;
    virtual cGroupInfo GetGroupInfo(uint32 group) = 0;  // guess
    virtual cElementRange<unsigned short> GetGroupVertexIndices(uint32 group) = 0;
    virtual cElementRange<unsigned short> GetGroupBones(uint32 group) = 0;
    virtual void Slot48() = 0;
    virtual cTransform GetTransform(uint32 index) = 0;  // guess
    virtual void Slot50() = 0;
    virtual const char* GetNameFirst(uint32 index) = 0;  // guess
    virtual const char* GetNameSecond(uint32 index) = 0;  // guess
    virtual void Slot53() = 0;
    virtual cIGZUnknown* GetSubsetMesh(uint32 index) = 0;
    virtual void Compact() = 0;  // guess
    virtual void Slot56() = 0;
    virtual void CopyLinkageTo(uint32 linkage, cIGeometryDataContainer* other, uint32 destLinkage) = 0;
    virtual void CopyGroupTo(uint32 group, cIGeometryDataContainer* other, uint32 unknown) = 0;
};

class cGeometryDataContainer : public cSGResource, public cIGeometryDataContainer {
public:
    struct cElement {  // guess
        cElementHeader mHeader;
        std::vector<unsigned char> mData;
        std::vector<uint16> mIndices;

        ~cElement();  // guess: defined elsewhere
    };

    struct cLinkage {  // guess
        cLinkageHeader mHeader;
        std::vector<uint16> mElements;
        std::vector<uint16> mAliases0;
        std::vector<uint16> mAliases1;
        std::vector<uint16> mAliases2;

        ~cLinkage();  // guess: defined elsewhere
    };

    struct cGroup {  // guess
        cGroupInfo mInfo;
        std::string mName;
        std::vector<uint16> mVertexIndices;
        std::vector<uint16> mBones;

        ~cGroup();  // guess: defined elsewhere
    };

    virtual bool QueryInterface(uint32 id, void** out);
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
    virtual uint32 AddElement(uint32 a, uint32 b, uint32 c, uint32 d);
    virtual void SetElementData(uint32 index, uint32 type, const unsigned char* data, uint32 size,
                                const uint16* indices, uint32 indexCount);
    virtual void AddLinkageElement(uint32 linkage, uint16 value);
    virtual void SetLinkageElement(uint32 linkage, uint32 element, uint16 value);
    virtual void SetLinkageReferencedSize(uint32 linkage, uint32 size);
    virtual void SetLinkageAliases(uint32 linkage, uint32 which, const uint16* aliases, uint32 count);
    virtual void ClearLinkageAliases(uint32 linkage, uint32 which);
    virtual void ReserveGroups(uint32 count);
    virtual void SetGroupVertexIndices(uint32 group, const uint16* indices, uint32 count);
    virtual void SetGroupVertexIndicesAndDrawOrder(uint32 group, const uint16* indices, uint32 count, uint32 order);
    virtual void SetGroupVertexIndicesAndBones(uint32 group, const uint16* indices, uint32 count, const uint16* bones,
                                               uint32 boneCount);
    virtual void AddTransform(const cTransform& transform);
    virtual void SetSubsetMesh(uint32 index, cIGZUnknown* mesh);
    virtual void ClearLinkages();
    virtual void ClearElements();
    virtual void ClearGroups();
    virtual cElementHeader GetElementHeader(uint32 index);
    virtual cLinkageHeader GetLinkageHeader(uint32 index);
    virtual cElementRange<unsigned short> GetLinkageElements(uint32 index);
    virtual bool LinkageHas(uint32 linkage, uint32 which);
    virtual cGroupInfo GetGroupInfo(uint32 group);
    virtual cElementRange<unsigned short> GetGroupVertexIndices(uint32 group);
    virtual cElementRange<unsigned short> GetGroupBones(uint32 group);
    virtual cTransform GetTransform(uint32 index);
    virtual const char* GetNameFirst(uint32 index);  // guess
    virtual const char* GetNameSecond(uint32 index);  // guess
    virtual cIGZUnknown* GetSubsetMesh(uint32 index);
    virtual void CopyLinkageTo(uint32 linkage, cIGeometryDataContainer* other, uint32 destLinkage);
    virtual void CopyGroupTo(uint32 group, cIGeometryDataContainer* other, uint32 unknown);

    std::vector<cElement> mElements;                          // guess
    std::vector<cLinkage> mLinkages;                          // guess
    std::vector<cGroup> mGroups;                              // guess
    std::vector<cTransform> mTransforms;                      // guess
    std::vector<cNameEntry> mUnknown60;                       // guess
    std::vector<cRZAutoRefCount<cIGZUnknown> > mSubsetMeshes;  // guess
    cISubsetMesh* mMesh;                                      // guess
};

bool cGeometryDataContainer::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x5bafb147) return cSGResource::QueryInterface(id, out);
    *out = static_cast<cIGeometryDataContainer*>(this);
    static_cast<cISGResource&>(*this).AddRef();
    return true;
}

void cGeometryDataContainer::Write(cSGStream& stream) {
    Compact();
    stream.WriteTypeInfo(cGeometryDataContainer::GetTypeInfo());
    cSGResource::Write(stream);

    stream.SWriteUint32(mElements.size());
    for (uint32 i = 0; i < mElements.size(); ++i) {
        const cElement& element = mElements[i];
        stream.SWriteUint32(element.mHeader.mUnknown04[0]);
        stream.SWriteUint32(element.mHeader.mUnknown04[1]);
        stream.SWriteUint32(element.mHeader.mUnknown04[2]);
        stream.SWriteUint32(element.mHeader.mUnknown04[3]);
        stream.SWriteUint32(element.mHeader.mIndexSet);
        stream.SWriteUint32(element.mData.size());
        stream.SWriteUint8Array(element.mData.data(), element.mData.size());
        stream.SWriteUint32(element.mIndices.size());
        stream.SWriteUint16Array(element.mIndices.data(), element.mIndices.size());
    }

    stream.SWriteUint32(mLinkages.size());
    for (uint32 i = 0; i < mLinkages.size(); ++i) {
        const cLinkage& linkage = mLinkages[i];
        stream.SWriteUint32(linkage.mElements.size());
        stream.SWriteUint16Array(linkage.mElements.data(), linkage.mElements.size());
        stream.SWriteUint32(linkage.mHeader.mReferencedSize);
        stream.SWriteUint32(linkage.mHeader.mElementCount);
        stream.SWriteUint32(linkage.mAliases0.size());
        stream.SWriteUint16Array(linkage.mAliases0.data(), linkage.mAliases0.size());
        stream.SWriteUint32(linkage.mAliases1.size());
        stream.SWriteUint16Array(linkage.mAliases1.data(), linkage.mAliases1.size());
        stream.SWriteUint32(linkage.mAliases2.size());
        stream.SWriteUint16Array(linkage.mAliases2.data(), linkage.mAliases2.size());
    }

    stream.SWriteUint32(mGroups.size());
    for (uint32 i = 0; i < mGroups.size(); ++i) {
        const cGroup& group = mGroups[i];
        stream.SWriteUint32(group.mInfo.mUnknown04);
        stream.SWriteUint32(group.mInfo.mUnknown0c);
        stream.SWriteString(group.mName.c_str());
        stream.SWriteUint32(group.mVertexIndices.size());
        stream.SWriteUint16Array(group.mVertexIndices.data(), group.mVertexIndices.size());
        stream.SWriteSint32(group.mInfo.mDrawOrder);
        stream.SWriteUint32(group.mInfo.mBoneCount);
        if (group.mInfo.mBoneCount > 0)
            stream.SWriteUint16Array(group.mBones.data(), group.mBones.size());
    }

    stream.SWriteUint32(mTransforms.size());
    for (uint32 i = 0; i < mTransforms.size(); ++i) {
        tVector4 rotation = mTransforms[i].mRotation;
        stream.SWriteFloat32Array(rotation.mValues, 4);
        stream.SWriteFloat32Array(mTransforms[i].mPosition.mValues, 3);
    }

    stream.SWriteUint32(mUnknown60.size());
    for (uint32 i = 0; i < mUnknown60.size(); ++i) {
        const cNameEntry& entry = mUnknown60[i];
        stream.SWriteString(entry.mNameFirst.c_str());
        stream.SWriteString(entry.mName.c_str());
    }

    if (mMesh) {
        uint32 vertexCount = mMesh->GetData()->mVertices.size();
        stream.SWriteUint32(vertexCount);
        uint32 indexCount = mMesh->GetData()->mIndices.size();
        stream.SWriteUint32(indexCount);
        for (uint32 j = 0; j < vertexCount; ++j) {
            tVector3 vertex = mMesh->GetData()->mVertices[static_cast<uint16>(j)];
            stream.SWriteFloat32Array(vertex.mValues, 3);
        }
        for (uint32 j = 0; j < indexCount; ++j)
            stream.SWriteUint16(mMesh->GetData()->mIndices[j]);
    } else {
        stream.SWriteUint32(0);
    }

    stream.SWriteUint32(mSubsetMeshes.size());
    for (uint32 i = 0; i < mSubsetMeshes.size(); ++i) {
        if (mSubsetMeshes[i]) {
            uint32 vertexCount = static_cast<cISubsetMesh*>(mSubsetMeshes[i].mPtr)->GetData()->mVertices.size();
            stream.SWriteUint32(vertexCount);
            uint32 indexCount = static_cast<cISubsetMesh*>(mSubsetMeshes[i].mPtr)->GetData()->mIndices.size();
            stream.SWriteUint32(indexCount);
            for (uint32 j = 0; j < vertexCount; ++j) {
                tVector3 vertex = static_cast<cISubsetMesh*>(mSubsetMeshes[i].mPtr)->GetData()->mVertices[static_cast<uint16>(j)];
                stream.SWriteFloat32Array(vertex.mValues, 3);
            }
            for (uint32 j = 0; j < indexCount; ++j)
                stream.SWriteUint16(static_cast<cISubsetMesh*>(mSubsetMeshes[i].mPtr)->GetData()->mIndices[j]);
        } else {
            stream.SWriteUint32(0);
        }
    }
}

void cGeometryDataContainer::SetLinkageElement(uint32 linkage, uint32 element, uint16 value) {
    mLinkages[linkage].mElements[element] = value;
}

void cGeometryDataContainer::SetLinkageReferencedSize(uint32 linkage, uint32 size) {
    cLinkage& entry = mLinkages[linkage];
    entry.mHeader.mReferencedSize = size;
    entry.mAliases0.clear();
    entry.mAliases1.clear();
    entry.mAliases2.clear();
}

void cGeometryDataContainer::SetLinkageAliases(uint32 linkage, uint32 which, const uint16* aliases, uint32 count) {
    switch (which) {
        case 0:
            mLinkages[linkage].mAliases0.resize(count);
            std::copy(aliases, aliases + count, mLinkages[linkage].mAliases0.begin());
            break;
        case 1:
            mLinkages[linkage].mAliases1.resize(count);
            std::copy(aliases, aliases + count, mLinkages[linkage].mAliases1.begin());
            break;
        case 2:
            mLinkages[linkage].mAliases2.resize(count);
            std::copy(aliases, aliases + count, mLinkages[linkage].mAliases2.begin());
            break;
    }
}

void cGeometryDataContainer::ClearLinkageAliases(uint32 linkage, uint32 which) {
    switch (which) {
        case 0:
            mLinkages[linkage].mAliases0.clear();
            break;
        case 1:
            mLinkages[linkage].mAliases1.clear();
            break;
        case 2:
            mLinkages[linkage].mAliases2.clear();
            break;
    }
}

void cGeometryDataContainer::ReserveGroups(uint32 count) {
    mGroups.reserve(count);
}

void cGeometryDataContainer::SetGroupVertexIndicesAndDrawOrder(uint32 group, const uint16* indices, uint32 count,
                                                               uint32 order) {
    SetGroupVertexIndices(group, indices, count);
    mGroups[group].mInfo.mDrawOrder = order;
}

void cGeometryDataContainer::SetGroupVertexIndicesAndBones(uint32 group, const uint16* indices, uint32 count,
                                                           const uint16* bones, uint32 boneCount) {
    SetGroupVertexIndices(group, indices, count);
    mGroups[group].mInfo.mBoneCount = boneCount;
    mGroups[group].mBones.resize(boneCount);
    memmove(&*mGroups[group].mBones.begin(), bones, boneCount * sizeof(uint16));
}

void cGeometryDataContainer::AddTransform(const cTransform& transform) {
    mTransforms.push_back(transform);
}

void cGeometryDataContainer::ClearLinkages() {
    mLinkages.clear();
}

void cGeometryDataContainer::ClearElements() {
    mElements.clear();
}

void cGeometryDataContainer::ClearGroups() {
    mGroups.clear();
}

cElementHeader cGeometryDataContainer::GetElementHeader(uint32 index) {
    return mElements[index].mHeader;
}

cLinkageHeader cGeometryDataContainer::GetLinkageHeader(uint32 index) {
    return mLinkages[index].mHeader;
}

cElementRange<unsigned short> cGeometryDataContainer::GetLinkageElements(uint32 index) {
    std::vector<uint16>& elements = mLinkages[index].mElements;
    uint16* begin = 0;
    if (!elements.empty()) begin = &elements[0];
    uint16* end = begin + elements.size();
    return cElementRange<unsigned short>(new cRZMemPtrIterator<unsigned short>(begin),
                                         new cRZMemPtrIterator<unsigned short>(end));
}

cGroupInfo cGeometryDataContainer::GetGroupInfo(uint32 group) {
    cGroupInfo info = mGroups[group].mInfo;
    info.mName = mGroups[group].mName.c_str();
    return info;
}

cElementRange<unsigned short> cGeometryDataContainer::GetGroupVertexIndices(uint32 group) {
    std::vector<uint16>& indices = mGroups[group].mVertexIndices;
    uint16* begin = 0;
    if (!indices.empty()) begin = &indices[0];
    uint16* end = begin + indices.size();
    return cElementRange<unsigned short>(new cRZMemPtrIterator<unsigned short>(begin),
                                         new cRZMemPtrIterator<unsigned short>(end));
}

cElementRange<unsigned short> cGeometryDataContainer::GetGroupBones(uint32 group) {
    std::vector<uint16>& bones = mGroups[group].mBones;
    uint16* begin = 0;
    if (!bones.empty()) begin = &bones[0];
    uint16* end = begin + bones.size();
    return cElementRange<unsigned short>(new cRZMemPtrIterator<unsigned short>(begin),
                                         new cRZMemPtrIterator<unsigned short>(end));
}

cTransform cGeometryDataContainer::GetTransform(uint32 index) {
    return mTransforms[index];
}

const char* cGeometryDataContainer::GetNameFirst(uint32 index) {
    return mUnknown60[index].mNameFirst.c_str();
}

const char* cGeometryDataContainer::GetNameSecond(uint32 index) {
    return mUnknown60[index].mName.c_str();
}

void cGeometryDataContainer::CopyLinkageTo(uint32 linkage, cIGeometryDataContainer* other, uint32 destLinkage) {
    cGeometryDataContainer* container = static_cast<cGeometryDataContainer*>(other);
    container->mLinkages[destLinkage] = mLinkages[linkage];
}

}  // namespace nGZSceneGraph
