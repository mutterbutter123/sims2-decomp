// Shared declaration of the catalog pattern-entry resource classes, used by
// src/TS/cTSPatternEntries.cpp and src/TS/cTSPatternEntries_SetEffectName.cpp
// so both translation units see one class.
#pragma once

#include <string>

#include "IGZUnknown.h"

class cITSPropertySet;  // guess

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

struct cPersistKey;

class cIGZPersistResource : public cIGZUnknown {};

class cITSPatternEntryBase : public cIGZPersistResource {  // guess
public:
    virtual cPersistKey& GetKey(cPersistKey& key);  // guess
    virtual void SetKey(const cPersistKey& key);  // guess
    virtual void Entry05();
    virtual void Entry06();
    virtual void Entry07();
    virtual void Entry08();
    virtual void Entry09();
    virtual void Entry10();
    virtual void Entry11();
    virtual void Entry12();
    virtual int GetEntryType();  // guess
};

class cTSPatternBase : public cITSPatternEntryBase {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void CopyFrom(void* other);  // guess
    virtual void SaveToPropertySet(cITSPropertySet* set);  // guess
    virtual void LoadFromPropertySet(cITSPropertySet* set, uint32 version);  // guess
    virtual ~cTSPatternBase();  // guess

    char mUnknown04[0x74];  // guess
};

class cITSCANHEntry : public cIGZUnknown {  // guess
public:
    virtual cITSPatternEntryBase* AsPatternEntry();  // guess
    virtual const char* GetModelName();  // guess
    virtual uint32 IsAllowedInLot();  // guess
    virtual uint32 IsRemovedOnLotPlop();  // guess
    virtual uint32 GetPlacementSurface();  // guess
    virtual uint32 IsAllowedOnRoad();  // guess
    virtual const char* GetSort();  // guess
    virtual uint32 GetThumbnailGroupID();  // guess
    virtual uint32 GetThumbnailInstanceID();  // guess
};
class cITSFenceEntry : public cIGZUnknown {  // guess
public:
    virtual cITSPatternEntryBase* AsPatternEntry();  // guess
    virtual const char* GetRail();  // guess
    virtual const char* GetDiagonalRail();  // guess
    virtual const char* GetPost();  // guess
    virtual float GetHeight();  // guess
    virtual uint32 MayWalkOver();  // guess
    virtual uint32 GetPostTileSpacing();  // guess
    virtual uint32 IsHalfWall();  // guess
    virtual uint32 BearsLoad();  // guess
    virtual uint32 HasNoShadow();  // guess
    virtual uint32 IsGreenhouse();  // guess
};
class cITSProductPatternEntry : public cIGZUnknown {  // guess
public:
    virtual cITSPatternEntryBase* AsPatternEntry();  // guess
    virtual const char* GetMaterial();  // guess
    virtual const char* GetFileName();  // guess
    virtual const char* GetSubsort();  // guess
    virtual const char* GetSurfaceType();  // guess
    virtual uint32 GetBrightness();  // guess
    virtual float GetRoutingCost();  // guess
};
class cITSTerrainPaintEntry : public cIGZUnknown {  // guess
public:
    virtual cITSPatternEntryBase* AsPatternEntry();  // guess
    virtual const char* GetTextureName();  // guess
    virtual const char* GetEffectName();  // guess
    virtual long GetPaintValue();  // guess
};

class cITSRoofPatternEntry : public cIGZUnknown {  // guess
public:
    virtual cITSPatternEntryBase* AsPatternEntry();  // guess
    virtual uint32 MayUseBump();  // guess
    virtual const char* GetTextureTop();  // guess
    virtual const char* GetTextureTopBump();  // guess
    virtual const char* GetTextureUnder();  // guess
    virtual const char* GetTextureEdges();  // guess
    virtual const char* GetRoofName();  // guess
};

class cTSCANHEntry : public cTSPatternBase, public cITSCANHEntry {
public:
    cTSCANHEntry();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void SaveToPropertySet(cITSPropertySet* set);  // guess
    virtual void LoadFromPropertySet(cITSPropertySet* set, uint32 version);  // guess
    virtual ~cTSCANHEntry();  // guess

    void SetModelName(const char* value);  // guess
    void SetSort(const char* value);  // guess
    void SetPlacementSurface(uint32 value);  // guess
    void SetAllowedInLot(uint32 value);  // guess
    void SetAllowedOnRoad(uint32 value);  // guess
    void SetRemovedOnLotPlop(uint32 value);  // guess
    void SetThumbnailGroupID(uint32 value);  // guess
    void SetThumbnailInstanceID(uint32 value);  // guess

    std::string mModelName;  // guess
    std::string mSort;  // guess
    uint32 mPlacementSurface;  // guess
    uint32 mAllowedInLot;  // guess
    uint32 mAllowedOnRoad;  // guess
    uint32 mRemovedOnLotPlop;  // guess
    uint32 mThumbnailGroupID;  // guess
    uint32 mThumbnailInstanceID;  // guess
};

class cTSFenceEntry : public cTSPatternBase, public cITSFenceEntry {
public:
    cTSFenceEntry();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void SaveToPropertySet(cITSPropertySet* set);  // guess
    virtual void LoadFromPropertySet(cITSPropertySet* set, uint32 version);  // guess
    virtual ~cTSFenceEntry();  // guess

    void SetRail(const char* value);  // guess
    void SetDiagonalRail(const char* value);  // guess
    void SetPost(const char* value);  // guess
    void SetMayWalkOver(uint32 value);  // guess
    void SetHalfWall(uint32 value);  // guess
    void SetPostTileSpacing(uint32 value);  // guess
    void SetBearsLoad(uint32 value);  // guess
    void SetNoShadow(uint32 value);  // guess
    void SetGreenhouse(uint32 value);  // guess
    void SetHeight(float value);  // guess

    std::string mRail;  // guess
    std::string mDiagonalRail;  // guess
    std::string mPost;  // guess
    uint32 mMayWalkOver;  // guess
    uint32 mIsHalfWall;  // guess
    uint32 mPostTileSpacing;  // guess
    uint32 mBearsLoad;  // guess
    uint32 mNoShadow;  // guess
    uint32 mIsGreenhouse;  // guess
    float mHeight;  // guess
};

class cTSProductPatternEntry : public cTSPatternBase, public cITSProductPatternEntry {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void SaveToPropertySet(cITSPropertySet* set);  // guess
    virtual void LoadFromPropertySet(cITSPropertySet* set, uint32 version);  // guess

    void SetMaterial(const char* value);  // guess
    void SetSurfaceType(const char* value);  // guess
    void SetSubsort(const char* value);  // guess
    void SetFileName(const char* value);  // guess
    void SetBrightness(uint32 value);  // guess
    void SetRoutingCost(float value);  // guess

    std::string mMaterial;  // guess
    std::string mSurfaceType;  // guess
    std::string mSubsort;  // guess
    std::string mFileName;  // guess
    uint32 mBrightness;  // guess
    float mRoutingCost;  // guess
};

class cTSTerrainPaintEntry : public cTSPatternBase, public cITSTerrainPaintEntry {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void SaveToPropertySet(cITSPropertySet* set);  // guess
    virtual void LoadFromPropertySet(cITSPropertySet* set, uint32 version);  // guess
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
    virtual void SaveToPropertySet(cITSPropertySet* set);  // guess
    virtual void LoadFromPropertySet(cITSPropertySet* set, uint32 version);  // guess
    virtual const char* GetRoofName();

    void SetTextureTop(const char* value);  // guess
    void SetTextureTopBump(const char* value);  // guess
    void SetTextureUnder(const char* value);  // guess
    void SetTextureEdges(const char* value);  // guess
    void SetRoofName(const char* value);  // guess
    void SetMayUseBump(uint32 value);  // guess

    std::string mTextureTop;  // guess
    std::string mTextureTopBump;  // guess
    std::string mTextureUnder;  // guess
    std::string mTextureEdges;  // guess
    std::string mRoofName;  // guess
    uint32 mMayUseBump;  // guess
};
