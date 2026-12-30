// Catalog pattern entries: one resource class per kind of pattern.
#include <string>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// guess: member and method names here are inferred from behaviour.

class cIGZPersistResource : public cIGZUnknown {};
class cITSPatternEntryBase : public cIGZPersistResource {};  // guess

class cTSPatternBase : public cITSPatternEntryBase {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void CopyFrom(void* other);  // guess
    virtual ~cTSPatternBase();  // guess

    char mUnknown04[0x74];  // guess
};

class cITSCANHEntry : public cIGZUnknown {};
class cITSFenceEntry : public cIGZUnknown {};
class cITSProductPatternEntry : public cIGZUnknown {};
class cITSTerrainPaintEntry : public cIGZUnknown {
public:
    virtual void Paint03();                    // guess
    virtual const char* GetTextureName();      // guess
    virtual const char* GetEffectName();       // guess
    virtual long GetPaintValue();              // guess
};

class cITSRoofPatternEntry : public cIGZUnknown {
public:
    virtual void RoofEntry03();
    virtual void RoofEntry04();
    virtual void RoofEntry05();
    virtual void RoofEntry06();
    virtual void RoofEntry07();
    virtual void RoofEntry08();
    virtual const char* GetRoofName();  // guess
};

class cTSCANHEntry : public cTSPatternBase, public cITSCANHEntry {
public:
    cTSCANHEntry();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cTSCANHEntry();  // guess

    std::string mUnknown7C;  // guess
    std::string mUnknown94;  // guess
    char mUnknownAC[0x18];   // guess
};

class cTSFenceEntry : public cTSPatternBase, public cITSFenceEntry {
public:
    cTSFenceEntry();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cTSFenceEntry();  // guess

    char mUnknown7C[0x64];  // guess
};

class cTSProductPatternEntry : public cTSPatternBase, public cITSProductPatternEntry {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cTSTerrainPaintEntry : public cTSPatternBase, public cITSTerrainPaintEntry {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cTSTerrainPaintEntry();  // guess
    virtual void CopyFrom(void* other);  // guess

    void SetTextureName(const char* name);  // guess
    void SetEffectName(const char* name);   // guess
    void SetPaintValue(long value);         // guess

    std::string mTextureName;  // guess
    std::string mEffectName;   // guess
    long mPaintValue;          // guess
};

class cTSRoofPatternEntry : public cTSPatternBase, public cITSRoofPatternEntry {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual const char* GetRoofName();

    char mUnknown7C[0x60];   // guess
    std::string mRoofName;   // guess
};

// Not matching yet
cTSCANHEntry::cTSCANHEntry() {}  // guess

// Not matching yet
cTSFenceEntry::cTSFenceEntry() {}  // guess: table emission only

bool cTSCANHEntry::QueryInterface(uint32 id, void** out) {
    if (id != 0x6d619371) {
        return cTSPatternBase::QueryInterface(id, out);
    }
    *out = static_cast<cITSCANHEntry*>(this);
    static_cast<cIGZPersistResource*>(this)->AddRef();
    return true;
}

bool cTSFenceEntry::QueryInterface(uint32 id, void** out) {
    if (id != 0x2cb230aa) {
        return cTSPatternBase::QueryInterface(id, out);
    }
    *out = static_cast<cITSFenceEntry*>(this);
    static_cast<cIGZPersistResource*>(this)->AddRef();
    return true;
}

bool cTSProductPatternEntry::QueryInterface(uint32 id, void** out) {
    if (id != 0xcca8e918) {
        return cTSPatternBase::QueryInterface(id, out);
    }
    *out = static_cast<cITSProductPatternEntry*>(this);
    static_cast<cIGZPersistResource*>(this)->AddRef();
    return true;
}

bool cTSTerrainPaintEntry::QueryInterface(uint32 id, void** out) {
    if (id != 0x4dcadb79) {
        return cTSPatternBase::QueryInterface(id, out);
    }
    *out = static_cast<cITSTerrainPaintEntry*>(this);
    static_cast<cIGZPersistResource*>(this)->AddRef();
    return true;
}

void cTSTerrainPaintEntry::CopyFrom(void* other) {
    cTSPatternBase::CopyFrom(other);
    cRZAutoRefCount<cITSTerrainPaintEntry> source;
    static_cast<cIGZUnknown*>(other)->QueryInterface(
        0x4dcadb79, reinterpret_cast<void**>(source.AsPPObj()));
    if (source) {
        SetTextureName(source->GetTextureName());
        SetEffectName(source->GetEffectName());
        SetPaintValue(source->GetPaintValue());
    }
}

bool cTSRoofPatternEntry::QueryInterface(uint32 id, void** out) {
    if (id != 0xaca8ea02) {
        return cTSPatternBase::QueryInterface(id, out);
    }
    *out = static_cast<cITSRoofPatternEntry*>(this);
    static_cast<cIGZPersistResource*>(this)->AddRef();
    return true;
}

const char* cTSRoofPatternEntry::GetRoofName() {
    return mRoofName.c_str();
}
