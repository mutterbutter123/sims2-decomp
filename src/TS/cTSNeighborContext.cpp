// cTSNeighborDataImportExportContext: what a neighbor export or import carries.
#include <algorithm>
#include <list>
#include <set>
#include <unordered_map>
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cITSTerrainPaintEntry : public cIGZUnknown {  // guess
};

class cTSOverlayRef {  // guess
public:
    // Not matching yet
    cTSOverlayRef(const cITSTerrainPaintEntry* object) : mObject(object) {
        if (mObject) const_cast<cITSTerrainPaintEntry*>(mObject)->AddRef();
    }
    // Not matching yet
    cTSOverlayRef(const cTSOverlayRef& other) : mObject(other.mObject) {
        if (mObject) const_cast<cITSTerrainPaintEntry*>(mObject)->AddRef();
    }
    // Not matching yet
    ~cTSOverlayRef() {
        if (mObject) const_cast<cITSTerrainPaintEntry*>(mObject)->Release();
    }
    operator const cITSTerrainPaintEntry*() const { return mObject; }
    const cITSTerrainPaintEntry* mObject;
};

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
    virtual void AddObject(const cITSTerrainPaintEntry* object);  // guess
    virtual void RemoveObject(const cITSTerrainPaintEntry* object);  // guess
    virtual void ClearObjects();
    virtual void CopyObjects(std::vector<const cITSTerrainPaintEntry*>& objects);
    virtual void Context20();  // guess
    virtual void Context21();  // guess
    virtual void AddListedId(unsigned int id);
    virtual void Context23();  // guess
    virtual void AddFamilyId(long id);  // guess
    virtual void AddNeighborId(long id);  // guess
    virtual void RemoveId(long id);  // guess
    virtual bool IsResolved(long id);
    virtual bool HasExportId(long id);  // guess
    virtual void CopyResolved(std::vector<long>& ids);  // guess
    virtual void CopyAll(std::vector<long>& ids);  // guess
    virtual void Context31();  // guess
    virtual void Context32();  // guess
    virtual long GetRemappedId(long id);  // guess
    virtual bool AddMapC(long id, long value);  // guess
    virtual bool RemapGUID(long original, long replacement);  // guess
    virtual bool GetRemappedGUID(long guid, long& replacement);  // guess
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
    virtual void AddObject(const cITSTerrainPaintEntry* object);  // guess
    virtual void ClearObjects();
    virtual void CopyObjects(std::vector<const cITSTerrainPaintEntry*>& objects);
    virtual void AddListedId(unsigned int id);
    virtual void AddFamilyId(long id);  // guess
    virtual void AddNeighborId(long id);  // guess
    virtual void RemoveId(long id);  // guess
    virtual bool IsResolved(long id);
    virtual bool HasExportId(long id);  // guess
    virtual void CopyResolved(std::vector<long>& ids);  // guess
    virtual void CopyAll(std::vector<long>& ids);  // guess
    virtual long GetRemappedId(long id);  // guess
    virtual bool AddMapC(long id, long value);  // guess
    virtual bool RemapGUID(long original, long replacement);  // guess
    virtual void RemoveObject(const cITSTerrainPaintEntry* object);  // guess
    virtual bool GetRemappedGUID(long guid, long& replacement);  // guess
    virtual ~cTSNeighborDataImportExportContext();

    uint32 mRefCount;                                  // guess
    std::vector<unsigned int> mListedIds;              // guess
    cGZPersistResourceKey mKey;                        // guess
    std::list<cTSOverlayRef> mObjects;                 // guess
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

void cTSNeighborDataImportExportContext::AddObject(const cITSTerrainPaintEntry* object) {
    mObjects.push_back(cTSOverlayRef(object));
}

void cTSNeighborDataImportExportContext::ClearObjects() {
    mObjects.clear();
}

void cTSNeighborDataImportExportContext::CopyObjects(std::vector<const cITSTerrainPaintEntry*>& objects) {
    for (std::list<cTSOverlayRef>::iterator it = mObjects.begin(), end = mObjects.end(); it != end; ++it)
        objects.push_back(*it);
}

void cTSNeighborDataImportExportContext::AddListedId(unsigned int id) {
    if (std::find(mListedIds.begin(), mListedIds.end(), id) == mListedIds.end())
        mListedIds.push_back(id);
}

bool cTSNeighborDataImportExportContext::IsResolved(long id) {
    return mFamilyIds.find(id) != mFamilyIds.end();
}

void cTSNeighborDataImportExportContext::RemoveId(long id) {
    mFamilyIds.erase(id);
    mNeighborIds.erase(id);
}

void cTSNeighborDataImportExportContext::CopyResolved(std::vector<long>& ids) {
    for (std::set<long>::const_iterator it = mFamilyIds.begin(), end = mFamilyIds.end(); it != end; ++it)
        ids.push_back(*it);
}

void cTSNeighborDataImportExportContext::CopyAll(std::vector<long>& ids) {
    CopyResolved(ids);
    for (std::set<long>::const_iterator it = mNeighborIds.begin(), end = mNeighborIds.end(); it != end; ++it)
        ids.push_back(*it);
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

bool cTSNeighborDataImportExportContext::AddMapC(long id, long value) {
    if (mNeighborIds.find(id) == mNeighborIds.end() &&
        mFamilyIds.find(id) == mFamilyIds.end())
        return false;
    if (mRemappedIds.find(id) != mRemappedIds.end())
        return false;
    mRemappedIds[id] = value;
    return true;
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

long cTSNeighborDataImportExportContext::GetRemappedId(long id) {
    auto it = mRemappedIds.find(id);
    if (it != mRemappedIds.end())
        return it->second;
    return -1;
}

bool cTSNeighborDataImportExportContext::GetRemappedGUID(long guid, long& replacement) {
    auto it = mRemappedGUIDs.find(guid);
    if (it != mRemappedGUIDs.end()) {
        replacement = it->second;
        return true;
    }
    return false;
}

void cTSNeighborDataImportExportContext::RemoveObject(const cITSTerrainPaintEntry* object) {
    for (auto it = mObjects.begin(); it != mObjects.end(); ++it) {
        if (*it == object) {
            mObjects.erase(it);
            return;
        }
    }
}
