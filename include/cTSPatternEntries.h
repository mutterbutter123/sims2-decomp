// Shared declaration of the catalog pattern-entry resource classes, used by
// src/TS/cTSPatternEntries.cpp and src/TS/cTSPatternEntries_SetEffectName.cpp
// so both translation units see one class.
#pragma once

#include <string>

#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour.

// guess: mirrors the game's std::string. The layout matches the old
// MSVC std::string the game was built with (16-byte inline buffer / heap
// pointer at +0x00, size at +0x10, capacity at +0x14). assign is declared but
// never defined here so the compiler must emit an out-of-line call, matching
// the game's call to std::string::assign.
class cTSString {
public:
    cTSString& assign(const char* text, unsigned long length);

    char mBuffer[0x10];       // +0x00: inline buffer, or heap pointer
    unsigned long mSize;      // +0x10
    unsigned long mCapacity;  // +0x14
};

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

    cTSString mTextureName;  // guess
    cTSString mEffectName;   // guess
    long mPaintValue;        // guess
};

class cTSRoofPatternEntry : public cTSPatternBase, public cITSRoofPatternEntry {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual const char* GetRoofName();

    char mUnknown7C[0x60];   // guess
    std::string mRoofName;   // guess
};