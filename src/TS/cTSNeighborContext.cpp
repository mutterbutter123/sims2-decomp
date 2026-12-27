// cTSNeighborDataImportExportContext: what a neighbor export or import carries.
#include <set>
#include <unordered_map>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;  // guess
};

class cIGZOStream {
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual bool SetSint32(long value);  // guess
    virtual bool SetUint32(uint32 value);  // guess
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Unknown14();
    virtual void Unknown15();
    virtual void Unknown16();
    virtual void Unknown17();
    virtual bool HasError();  // guess
};

class cIGZIStream;

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void GetKey(cGZPersistResourceKey& key) const;
    virtual bool SetKey(const cGZPersistResourceKey& key);
    virtual uint32 GetType() const;
};

class cITSDataImportExportContext : public cIGZPersistResource {
public:
    virtual void Context06();  // guess
    virtual void Context07();  // guess
    virtual void Context08();  // guess
    virtual void Context09();  // guess
    virtual void Context10();  // guess
    virtual void Context11();  // guess
    virtual bool QueryContext(uint32 id, void** out);  // guess
    virtual void SetContext(cIGZUnknown* context);  // guess
    virtual void Context14();  // guess
    virtual void Context15();  // guess
    virtual void Context16();  // guess
    virtual void Context17();  // guess
    virtual void Context18();  // guess
    virtual void Context19();  // guess
    virtual void Context20();  // guess
    virtual void Context21();  // guess
    virtual void Context22();  // guess
    virtual void Context23();  // guess
    virtual void AddFamilyId(long id);  // guess
    virtual void AddNeighborId(long id);  // guess
    virtual void Context26();  // guess
    virtual void Context27();  // guess
    virtual bool HasExportId(long id);  // guess
    virtual void Context29();  // guess
    virtual void Context30();  // guess
    virtual void Context31();  // guess
    virtual void Context32();  // guess
    virtual void Context33();  // guess
    virtual void Context34();  // guess
    virtual bool RemapGUID(long original, long replacement);  // guess
    virtual void Context36();  // guess
};

class cITSNeighborDataImportExportContext : public cITSDataImportExportContext {};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
};

class cTSNeighborDataImportExportContext : public cITSNeighborDataImportExportContext,
                                           public cIGZSerializable {
public:
    cTSNeighborDataImportExportContext();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool SetKey(const cGZPersistResourceKey& key);
    virtual bool Write(cIGZOStream& stream);
    virtual bool QueryContext(uint32 id, void** out);  // guess
    virtual void SetContext(cIGZUnknown* context);  // guess
    virtual void AddFamilyId(long id);  // guess
    virtual void AddNeighborId(long id);  // guess
    virtual bool HasExportId(long id);  // guess
    virtual bool RemapGUID(long original, long replacement);  // guess
    virtual ~cTSNeighborDataImportExportContext();

    uint32 mRefCount;                                  // guess
    uint32 mUnknown0C[3];                              // guess
    cGZPersistResourceKey mKey;                        // guess
    uint32 mUnknown28[2];                              // guess
    std::set<long> mFamilyIds;                         // guess
    std::set<long> mNeighborIds;                       // guess
    std::unordered_map<long, long> mNeighborGUIDs;     // guess
    std::unordered_map<long, long> mRemappedGUIDs;     // guess
    std::unordered_map<long, long> mRemappedIds;       // guess
    cIGZUnknown* mContext;                             // guess
};

// guess
cTSNeighborDataImportExportContext::cTSNeighborDataImportExportContext() {}

bool cTSNeighborDataImportExportContext::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cITSNeighborDataImportExportContext*>(this));
        AddRef();
        return true;
    case 0x0db5c0c2:
        *out = static_cast<cIGZPersistResource*>(this);
        AddRef();
        return true;
    case 0x456b8f1d:
        *out = static_cast<cITSDataImportExportContext*>(this);
        AddRef();
        return true;
    case 0x6db5bf2e:
        *out = static_cast<cITSNeighborDataImportExportContext*>(this);
        AddRef();
        return true;
    case 0xe4fda3d4:
        *out = static_cast<cIGZSerializable*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 cTSNeighborDataImportExportContext::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}

bool cTSNeighborDataImportExportContext::SetKey(const cGZPersistResourceKey& key) {
    mKey = key;
    return true;
}

void cTSNeighborDataImportExportContext::AddFamilyId(long id) {
    mFamilyIds.insert(id);
    auto current = mNeighborIds.find(id);
    if (current != mNeighborIds.end())
        mNeighborIds.erase(current);
}

void cTSNeighborDataImportExportContext::AddNeighborId(long id) {
    if (mFamilyIds.find(id) == mFamilyIds.end())
        mNeighborIds.insert(id);
}

bool cTSNeighborDataImportExportContext::HasExportId(long id) {
    return mNeighborIds.find(id) != mNeighborIds.end() || mFamilyIds.find(id) != mFamilyIds.end();
}

bool cTSNeighborDataImportExportContext::RemapGUID(long original, long replacement) {
    for (const auto& remap : mRemappedIds) {
        if (remap.second == original) {
            mRemappedGUIDs[original] = replacement;
            return true;
        }
    }
    return false;
}

// Not matching yet
bool cTSNeighborDataImportExportContext::Write(cIGZOStream& stream) {
    stream.SetUint32(2);
    stream.SetUint32(mFamilyIds.size());
    for (std::set<long>::iterator it = mFamilyIds.begin(); it != mFamilyIds.end(); ++it)
        stream.SetSint32(*it);
    stream.SetUint32(mNeighborIds.size());
    for (std::set<long>::iterator it = mNeighborIds.begin(); it != mNeighborIds.end(); ++it)
        stream.SetSint32(*it);
    stream.SetUint32(mRemappedIds.size());
    for (std::unordered_map<long, long>::iterator it = mRemappedIds.begin(); it != mRemappedIds.end(); ++it) {
        stream.SetSint32(it->first);
        stream.SetSint32(it->second);
    }
    stream.SetUint32(mNeighborGUIDs.size());
    for (std::unordered_map<long, long>::iterator it = mNeighborGUIDs.begin(); it != mNeighborGUIDs.end(); ++it) {
        stream.SetSint32(it->first);
        stream.SetSint32(it->second);
    }
    stream.SetUint32(mRemappedGUIDs.size());
    for (std::unordered_map<long, long>::iterator it = mRemappedGUIDs.begin(); it != mRemappedGUIDs.end(); ++it) {
        stream.SetSint32(it->first);
        stream.SetSint32(it->second);
    }
    return !stream.HasError();
}

bool cTSNeighborDataImportExportContext::QueryContext(uint32 id, void** out) {
    if (mContext) return mContext->QueryInterface(id, out);
    return false;
}

void cTSNeighborDataImportExportContext::SetContext(cIGZUnknown* context) {
    cIGZUnknown* old = mContext;
    if (context != old) {
        if (context) context->AddRef();
        mContext = context;
        if (old) old->Release();
    }
}
