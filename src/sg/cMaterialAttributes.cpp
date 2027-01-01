// nGZSceneGraph::cMaterialAttributes: named attributes of a material, grouped by a type id.
#include <map>
#include <string>
#include <vector>

#include "IGZUnknown.h"

namespace nGZSceneGraph {

struct cMaterialAttribute {  // guess
    std::string mName;
    uint32 mElementCount;  // guess
    uint32 mValue;         // guess
    uint32 mUnknown20[2];  // guess
};

struct cMaterialAttributeInfo {  // guess
    const char* mName;
    uint32 mIndex;
    uint32 mElementCount;
    uint32 mOffset;
};

class cIMaterialAttributeReader {  // guess
public:
    virtual void Unidentified00() = 0;
    virtual void Unidentified04() = 0;
    virtual bool SetValue(uint32 value) = 0;  // guess
    virtual uint32 GetType() = 0;             // guess
};

class cMaterialAttributes : public cIGZUnknown {
public:
    cMaterialAttributes();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Unidentified0C();
    virtual void Unidentified10();
    virtual const char* GetName();
    virtual void Unidentified18();
    virtual void Unidentified1C();
    virtual uint32 GetType(uint32 index);                              // guess
    virtual uint32 GetAttributeCount(uint32 type);
    virtual uint32 GetTypeSize(uint32 type);                           // guess
    virtual uint32 GetTotalSize();                                     // guess
    virtual cMaterialAttributeInfo FindAttribute(const char* name, uint32 type);
    virtual cMaterialAttributeInfo GetAttribute(uint32 index, uint32 type);
    virtual bool ReadAttribute(cIMaterialAttributeReader* reader, uint32 index);
    virtual ~cMaterialAttributes();

    uint32 mRefCount;
    std::string mName;  // guess
    std::map<uint32, std::vector<cMaterialAttribute> > mAttributes;
};

cMaterialAttributes::cMaterialAttributes() : mRefCount(0) {}

cMaterialAttributes::~cMaterialAttributes() {}

const char* cMaterialAttributes::GetName() {
    if (mName.size()) return mName.c_str();
    return 0;
}

uint32 cMaterialAttributes::GetType(uint32 index) {
    std::map<uint32, std::vector<cMaterialAttribute> >::const_iterator it = mAttributes.begin();
    for (; index; --index)
        ++it;
    return it->first;
}

uint32 cMaterialAttributes::GetTotalSize() {
    uint32 size = 0;
    for (std::map<uint32, std::vector<cMaterialAttribute> >::iterator it = mAttributes.begin();
         it != mAttributes.end(); ++it)
        size += it->second.size() * it->second[0].mElementCount;
    return size;
}

cMaterialAttributeInfo cMaterialAttributes::GetAttribute(uint32 index, uint32 type) {
    uint32 offset = 0;
    std::map<uint32, std::vector<cMaterialAttribute> >::iterator it = mAttributes.begin();
    for (; it != mAttributes.end(); ++it) {
        if (it->first == type)
            break;
        offset += it->second.size() * it->second[0].mElementCount;
    }
    const cMaterialAttribute& attribute = it->second[index];
    cMaterialAttributeInfo info;
    info.mName = attribute.mName.c_str();
    info.mIndex = index;
    info.mElementCount = attribute.mElementCount;
    info.mOffset = attribute.mElementCount * index + offset;
    return info;
}

}  // namespace nGZSceneGraph
