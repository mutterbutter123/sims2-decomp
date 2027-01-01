// Catalog pattern entries: one resource class per kind of pattern.
// The class declarations live in include/cTSPatternEntries.h so the
// out-of-line SetEffectName/SetTextureName definitions in
// src/TS/cTSPatternEntries_SetEffectName.cpp see the same class.
#include <string>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"
#include "cTSPatternEntries.h"

// Not matching yet
cTSCANHEntry::cTSCANHEntry() {}  // guess

// Not matching yet
cTSFenceEntry::cTSFenceEntry() {}  // guess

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