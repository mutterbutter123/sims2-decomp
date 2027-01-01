// cTSDataTables: named tables of key/value data, saved as a persist resource.
#include <unordered_map>
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cRZUnknown : public cIGZUnknown {
public:
    virtual ~cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mRefCount;  // guess
};

class cIGZIStream : public cIGZUnknown {  // guess
public:
    virtual void InUnknown03();
    virtual void InUnknown04();
    virtual void InUnknown05();
    virtual void InUnknown06();
    virtual void InUnknown07();
    virtual bool ReadSint32(long* value);  // guess
    virtual void InUnknown09();
    virtual void InUnknown10();
    virtual void InUnknown11();
    virtual void InUnknown12();
    virtual void InUnknown13();
    virtual void InUnknown14();
    virtual bool ReadGZStr(cIGZString& value);  // guess
    virtual void InUnknown16();
    virtual void InUnknown17();
    virtual bool GetError();  // guess
};

class cIGZOStream : public cIGZUnknown {  // guess
public:
    virtual void OutUnknown03();
    virtual void OutUnknown04();
    virtual void OutUnknown05();
    virtual void OutUnknown06();
    virtual void OutUnknown07();
    virtual bool WriteSint32(long value);  // guess
    virtual void OutUnknown09();
    virtual void OutUnknown10();
    virtual void OutUnknown11();
    virtual void OutUnknown12();
    virtual void OutUnknown13();
    virtual void OutUnknown14();
    virtual bool WriteGZStr(const cIGZString& value);  // guess
    virtual void OutUnknown16();
    virtual void OutUnknown17();
    virtual bool GetError();  // guess
};

class cIGZPersistResource : public cIGZUnknown {};  // guess
class cITSPersistResource : public cIGZPersistResource {};  // guess

class cITSDataTables : public cITSPersistResource {  // guess
public:
    virtual void Tables03();  // guess
    virtual void Tables04();  // guess
    virtual void Tables05();  // guess
    virtual void Tables06();  // guess
    virtual void Tables07();  // guess
    virtual void Tables08();  // guess
    virtual void Tables09();  // guess
    virtual void Tables10();  // guess
    virtual void Tables11();  // guess
    virtual bool GetName(cIGZString& name) = 0;  // guess
};

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

struct cGenericData {  // guess
    cGenericData();
    cGenericData(const char* text);  // guess
    ~cGenericData();                 // guess
    bool operator==(const cGenericData& other) const;
    void Assign(const cGenericData& other);       // guess
    bool Equals(const cGenericData& other) const; // guess
    float AsFloat() const;                        // guess
    uint32 mType;   // guess
    union {
        uint32 mValue;  // guess
        float mFloat;   // guess
        bool mFlag;     // guess
    };
};

struct cGenericDataHash {  // guess
    size_t operator()(const cGenericData& data) const;
};

typedef std::unordered_map<cGenericData, cGenericData, cGenericDataHash> tDataMap;  // guess

struct cDataTable {  // guess
    cRZString mName;  // guess
    tDataMap mData;   // guess
};

uint32 HashKey(const long& key);  // guess

struct cTSGuidHash {  // guess
    // Not matching yet
    size_t operator()(const long& key) const { return HashKey(key); }
};

typedef std::unordered_map<long, cDataTable, cTSGuidHash> tTableMap;  // guess

class cTSDataTables : public cITSDataTables, public cIGZSerializable, public cRZUnknown {
public:
    cTSDataTables();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool GetName(cIGZString& name);
    virtual bool GetName(long id, cIGZString& name);  // guess
    virtual bool SetName(long id, const cIGZString& name);  // guess
    virtual bool HasTable(long id);  // guess
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual bool GetValue(long tableId, const cGenericData& key, cGenericData& value);  // guess
    virtual bool SetValue(long tableId, const cGenericData& key, const cGenericData& value);  // guess
    virtual bool GetFlagValue(long tableId, const char* key);   // guess
    virtual float GetFloatValue(long tableId, const char* key); // guess

    bool ReadTable(cIGZIStream& stream, tDataMap& data);          // guess
    bool WriteTable(cIGZOStream& stream, const tDataMap& data);  // guess

    tTableMap mTables;     // guess
    char mUnknown30[0x10];  // guess
    bool mDirty;            // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSDataTables::cTSDataTables() {}

bool cTSDataTables::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x3053cf67:
    case 0x456b8543:
    case 0x456b8f1d:
        *out = static_cast<cITSDataTables*>(this);
        cRZUnknown::AddRef();
        return true;
    case 0xe4fda3d4:
        *out = static_cast<cIGZSerializable*>(this);
        cRZUnknown::AddRef();
        return true;
    }
    return cRZUnknown::QueryInterface(id, out);
}

bool cTSDataTables::GetName(cIGZString& name) {
    name.FromChar("cTSDataTables");
    return true;
}

bool cTSDataTables::GetName(long id, cIGZString& name) {
    tTableMap::iterator it = mTables.find(id);
    if (it != mTables.end()) {
        name = it->second.mName;
        return true;
    }
    return false;
}

bool cTSDataTables::SetName(long id, const cIGZString& name) {
    tTableMap::iterator it = mTables.find(id);
    if (it != mTables.end()) {
        it->second.mName = name;
        mDirty = true;
        return true;
    }
    return false;
}

bool cTSDataTables::HasTable(long id) {
    return mTables.find(id) != mTables.end();
}

bool cTSDataTables::Write(cIGZOStream& stream) {
    stream.WriteSint32(1);
    stream.WriteSint32(mTables.size());
    for (std::pair<const long, cDataTable>& entry : mTables) {
        cDataTable& table = entry.second;
        stream.WriteSint32(entry.first);
        stream.WriteGZStr(table.mName);
        WriteTable(stream, table.mData);
    }
    return !stream.GetError();
}

bool cTSDataTables::Read(cIGZIStream& stream) {
    long version = 0;
    stream.ReadSint32(&version);
    mTables.clear();
    long count = 0;
    stream.ReadSint32(&count);
    for (long i = 0; i < count; i++) {
        long id = 0;
        stream.ReadSint32(&id);
        cDataTable& table = mTables[id];
        stream.ReadGZStr(table.mName);
        ReadTable(stream, table.mData);
    }
    mDirty = false;
    return !stream.GetError();
}

uint32 cTSDataTables::GetGZCLSID() { return 0x3053cf74; }

bool cTSDataTables::GetValue(long tableId, const cGenericData& key, cGenericData& value) {
    tTableMap::iterator table = mTables.find(tableId);
    if (table == mTables.end())
        return false;
    tDataMap::iterator it = table->second.mData.find(key);
    if (it == table->second.mData.end())
        return false;
    value.Assign(it->second);
    return true;
}

bool cTSDataTables::SetValue(long tableId, const cGenericData& key, const cGenericData& value) {
    tTableMap::iterator table = mTables.find(tableId);
    if (table != mTables.end()) {
        if (!table->second.mData[key].Equals(value)) {
            table->second.mData[key].Assign(value);
            mDirty = true;
        }
        return true;
    }
    return false;
}

bool cTSDataTables::GetFlagValue(long tableId, const char* key) {
    tTableMap::iterator table = mTables.find(tableId);
    if (table != mTables.end()) {
        cGenericData& found = table->second.mData[cGenericData(key)];
        return found.mFlag;
    }
    return false;
}

// Not matching yet
float cTSDataTables::GetFloatValue(long tableId, const char* key) {
    tTableMap::iterator table = mTables.find(tableId);
    if (table != mTables.end()) {
        cGenericData& found = table->second.mData[cGenericData(key)];
        return found.AsFloat();
    }
    return 0.0f;
}
