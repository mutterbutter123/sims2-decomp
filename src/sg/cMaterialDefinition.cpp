// nGZSceneGraph::cMaterialDefinition: a material's name, type, properties and textures.
#include <string.h>
#include <algorithm>
#include <utility>
#include <vector>
#include "cMaterialName.h"
#include "cSGResource.h"
#include "cSGStream.h"
#include "cSceneHandle.h"

cMaterialName GetMaterialName(const char* name);  // guess
cMaterialName GetMaterialTypeName(const char* name);  // guess
bool ResolveResourceName(cRZString* out, const char* name, uint32 group, uint32 type);  // guess

namespace nGZSceneGraph {

struct cTextureInfo {  // guess
    const char* mName;  // guess
    uint32 mUnknown04;  // guess
};

class cTextureManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03(); virtual void Manager04(); virtual void Manager05(); virtual void Manager06();
    virtual void Manager07(); virtual void Manager08(); virtual void Manager09(); virtual void Manager10();
    virtual void Manager11(); virtual void Manager12(); virtual void Manager13(); virtual void Manager14();
    virtual void Manager15(); virtual void Manager16(); virtual void Manager17(); virtual void Manager18();
    virtual void Manager19(); virtual void Manager20(); virtual void Manager21(); virtual void Manager22();
    virtual void Manager23();
    virtual cTextureInfo GetTextureInfo(uint32 id);  // guess
};

cTextureManager* GetTextureManager();

typedef std::pair<cMaterialName, cMaterialName> cMaterialProperty;  // guess
typedef std::pair<cMaterialName, cSceneHandle> cMaterialTexture;    // guess

template <class T>
struct cMaterialEntryLess {  // guess
// Not matching yet
    bool operator()(const T& entry, const cMaterialName& name) const { return entry.first.mPtr < name.mPtr; }
// Not matching yet
    bool operator()(const cMaterialName& name, const T& entry) const { return name.mPtr < entry.first.mPtr; }
};

class cIMaterialDefinition : public cIGZPersistSerializableReferent {  // guess
public:
    virtual void Definition06();
    virtual cIMaterialDefinition* Clone();                                // guess
    virtual void Definition08();
    virtual void Definition09();
    virtual void SetMaterialName(const char* name);                       // guess
    virtual void ClearProperties();                                       // guess
    virtual void SetMaterialType(const char* type);                       // guess
    virtual void Definition13();
    virtual void Definition14();
    virtual void AddTextureById(uint32 id);                               // guess
    virtual void AddTextureByName(const char* name);                      // guess
    virtual bool IsEqual(cIMaterialDefinition* other);                    // guess
    virtual bool IsEqualProperties(cIMaterialDefinition* other);          // guess
    virtual const char* GetMaterialName();                                // guess
    virtual const char* GetMaterialType();                                // guess
    virtual void Definition21();
    virtual std::pair<const char*, const char*> GetProperty(uint32 index);  // guess
    virtual const char* FindProperty(const char* name);                   // guess
    virtual const char* FindPropertyNoCase(const char* name);             // guess
    virtual void Definition25();
    virtual const char* GetTextureName(uint32 index);                     // guess
};

class cMaterialDefinition : public cSGResource, public cIMaterialDefinition {
public:
    cMaterialDefinition();
    virtual ~cMaterialDefinition();
    static void* operator new(size_t size);
    static void operator delete(void* p);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual cResourceTypeInfo GetTypeInfo();
    virtual void Write(cSGStream& stream);
    virtual cIMaterialDefinition* Clone();
    virtual void SetMaterialName(const char* name);
    virtual void ClearProperties();
    virtual void SetMaterialType(const char* type);
    virtual void AddTextureById(uint32 id);
    virtual void AddTextureByName(const char* name);
    virtual bool IsEqual(cIMaterialDefinition* other);
    virtual bool IsEqualProperties(cIMaterialDefinition* other);
    virtual const char* GetMaterialName();
    virtual const char* GetMaterialType();
    virtual std::pair<const char*, const char*> GetProperty(uint32 index);
    virtual const char* FindProperty(const char* name);
    virtual const char* FindPropertyNoCase(const char* name);
    virtual const char* GetTextureName(uint32 index);

    cMaterialName mName;                          // 0x30, guess
    cMaterialName mType;                          // 0x34, guess
    std::vector<cMaterialProperty> mProperties;   // 0x38, guess
    std::vector<cMaterialTexture> mTextures;      // 0x44, guess
};

cMaterialDefinition::cMaterialDefinition() {}

bool cMaterialDefinition::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0x49596972:
            *out = static_cast<cIMaterialDefinition*>(this);
            static_cast<cISGResource&>(*this).AddRef();
            return true;
        case 0x4db89b60:
            *out = this;
            return true;
    }
    return cSGResource::QueryInterface(id, out);
}

cIMaterialDefinition* cMaterialDefinition::Clone() {
    cMaterialDefinition* copy = new cMaterialDefinition;
    copy->mName = mName;
    copy->mType = mType;
    copy->mProperties = mProperties;
    copy->mTextures = mTextures;
    return copy;
}

void cMaterialDefinition::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cMaterialDefinition::GetTypeInfo());
    cSGResource::Write(stream);
    const char* name = mName.GetName();
    stream.SWriteString(name);
    const char* type = mType.GetName();
    stream.SWriteString(type);
    stream.SWriteUint32(mProperties.size());
    for (std::vector<cMaterialProperty>::iterator it = mProperties.begin(); it != mProperties.end(); ++it) {
        const char* property = it->first.GetName();
        stream.SWriteString(property);
        cRZString value;
        ResolveResourceName(&value, it->second.GetName(), 0, 0);
        stream.SWriteString(value.c_str());
    }
    stream.SWriteUint32(mTextures.size());
    for (std::vector<cMaterialTexture>::iterator it = mTextures.begin(); it != mTextures.end(); ++it) {
        const char* texture = it->first.GetName();
        stream.SWriteString(texture);
    }
}

void cMaterialDefinition::SetMaterialName(const char* name) {
    mName = ::GetMaterialName(name);
}

void cMaterialDefinition::ClearProperties() {
    mType.Clear();
    mProperties.clear();
}

void cMaterialDefinition::SetMaterialType(const char* type) {
    mType = GetMaterialTypeName(type);
}

void cMaterialDefinition::AddTextureById(uint32 id) {
    cMaterialTexture texture;
    texture.first = ::GetMaterialName(GetTextureManager()->GetTextureInfo(id).mName);
    texture.second = cSceneHandle(id);
    std::pair<std::vector<cMaterialTexture>::iterator, std::vector<cMaterialTexture>::iterator> range =
        std::equal_range(mTextures.begin(), mTextures.end(), texture.first, cMaterialEntryLess<cMaterialTexture>());
    if (range.first == range.second) {
        mTextures.insert(range.first, texture);
    } else {
        *range.first = texture;
    }
}

void cMaterialDefinition::AddTextureByName(const char* name) {
    cMaterialTexture texture;
    texture.first = ::GetMaterialName(name);
    std::pair<std::vector<cMaterialTexture>::iterator, std::vector<cMaterialTexture>::iterator> range =
        std::equal_range(mTextures.begin(), mTextures.end(), texture.first, cMaterialEntryLess<cMaterialTexture>());
    if (range.first == range.second) {
        mTextures.insert(range.first, texture);
    } else {
        range.first->second.Clear();
    }
}

bool cMaterialDefinition::IsEqual(cIMaterialDefinition* other) {
    if (!IsEqualProperties(other)) return false;
    cMaterialDefinition* definition;
    other->QueryInterface(0x4db89b60, reinterpret_cast<void**>(&definition));
    uint32 count = mTextures.size();
    if (count != definition->mTextures.size()) return false;
    for (uint32 i = 0; i < count; i++) {
        if (mTextures[i] != definition->mTextures[i]) return false;
    }
    return true;
}

// Not matching yet
bool cMaterialDefinition::IsEqualProperties(cIMaterialDefinition* other) {
    cMaterialDefinition* definition;
    if (!other->QueryInterface(0x4db89b60, reinterpret_cast<void**>(&definition))) return false;
    if (mName != definition->mName) return false;
    if (mType != definition->mType) return false;
    uint32 count = mProperties.size();
    if (count != definition->mProperties.size()) return false;
    for (uint32 i = 0; i < count; i++) {
        if (mProperties[i].first != definition->mProperties[i].first) return false;
        if (mProperties[i].second != definition->mProperties[i].second) return false;
    }
    return true;
}

const char* cMaterialDefinition::GetMaterialName() {
    if (!mName.IsBusy()) return mName.GetName();
    return 0;
}

const char* cMaterialDefinition::GetMaterialType() {
    if (!mType.IsBusy()) return mType.GetName();
    return 0;
}

std::pair<const char*, const char*> cMaterialDefinition::GetProperty(uint32 index) {
    return std::make_pair(mProperties[index].first.GetName(), mProperties[index].second.GetName());
}

const char* cMaterialDefinition::FindPropertyNoCase(const char* name) {
    for (std::vector<cMaterialProperty>::iterator it = mProperties.begin(); it != mProperties.end(); ++it) {
        if (_stricmp(it->first.GetName(), name) == 0) return it->second.GetName();
    }
    return 0;
}

const char* cMaterialDefinition::GetTextureName(uint32 index) {
    return mTextures[index].first.GetName();
}

}  // namespace nGZSceneGraph
