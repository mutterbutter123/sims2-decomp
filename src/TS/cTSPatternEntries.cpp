// Catalog pattern entries: one resource class per kind of pattern.
// The class declarations live in include/cTSPatternEntries.h so the
// out-of-line SetEffectName/SetTextureName definitions in
// src/TS/cTSPatternEntries_SetEffectName.cpp see the same class.
#include <string>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"
#include "cITSPropertySet.h"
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

void cTSCANHEntry::SaveToPropertySet(cITSPropertySet* set) {
    cTSPatternBase::SaveToPropertySet(set);
    set->SetProperty("modelname", cPropertyString(GetModelName()));
    set->SetProperty("placementsurface", cPropertyUint32(GetPlacementSurface()));
    set->SetProperty("allowedinlot", cPropertyUint32(IsAllowedInLot()));
    set->SetProperty("removeonlotplop", cPropertyUint32(IsRemovedOnLotPlop()));
    set->SetProperty("allowedonroad", cPropertyUint32(IsAllowedOnRoad()));
    set->SetProperty("sort", cPropertyString(GetSort()));
    set->SetProperty("thumbnailgroupid", cPropertyUint32(GetThumbnailGroupID()));
    set->SetProperty("thumbnailinstanceid", cPropertyUint32(GetThumbnailInstanceID()));
}

void cTSFenceEntry::SaveToPropertySet(cITSPropertySet* set) {
    cTSPatternBase::SaveToPropertySet(set);
    set->SetProperty("rail", cPropertyString(GetRail()));
    set->SetProperty("diagrail", cPropertyString(GetDiagonalRail()));
    set->SetProperty("post", cPropertyString(GetPost()));
    set->SetProperty("height", cPropertyFloat32(GetHeight()));
    set->SetProperty("maywalkover", cPropertyUint32(MayWalkOver()));
    set->SetProperty("posttilespacing", cPropertyUint32(GetPostTileSpacing()));
    set->SetProperty("ishalfwall", cPropertyUint32(IsHalfWall()));
    set->SetProperty("bearsload", cPropertyUint32(BearsLoad()));
    set->SetProperty("noshadow", cPropertyUint32(HasNoShadow()));
    set->SetProperty("isgreenhouse", cPropertyUint32(IsGreenhouse()));
}

void cTSProductPatternEntry::SaveToPropertySet(cITSPropertySet* set) {
    cTSPatternBase::SaveToPropertySet(set);
    set->SetProperty("material", cPropertyString(GetMaterial()));
    set->SetProperty("subsort", cPropertyString(GetSubsort()));
    set->SetProperty("surfacetype", cPropertyString(GetSurfaceType()));
    set->SetProperty("routingcost", cPropertyFloat32(GetRoutingCost()));
    set->SetProperty("brightness", cPropertyUint32(GetBrightness()));
    set->SetProperty("filename", cPropertyString(GetFileName()));
}

void cTSRoofPatternEntry::SaveToPropertySet(cITSPropertySet* set) {
    cTSPatternBase::SaveToPropertySet(set);
    set->SetProperty("texturetop", cPropertyString(GetTextureTop()));
    set->SetProperty("texturetopbump", cPropertyString(GetTextureTopBump()));
    set->SetProperty("textureunder", cPropertyString(GetTextureUnder()));
    set->SetProperty("textureedges", cPropertyString(GetTextureEdges()));
    set->SetProperty("texturetrim", cPropertyString(GetRoofName()));
    set->SetProperty("mayusebump", cPropertyUint32(MayUseBump()));
}

void cTSTerrainPaintEntry::SaveToPropertySet(cITSPropertySet* set) {
    cTSPatternBase::SaveToPropertySet(set);
    set->SetProperty("texturetname", cPropertyString(GetTextureName()));
    set->SetProperty("soundsuffix", cPropertyString(GetEffectName()));
    set->SetProperty("brushwidth", cPropertyUint32(GetPaintValue()));
}

void cTSCANHEntry::SetModelName(const char* value) {
    if (!value)
        mModelName.clear();
    else
        mModelName.assign(value);
}

void cTSCANHEntry::SetSort(const char* value) {
    if (!value)
        mSort.clear();
    else
        mSort.assign(value);
}

void cTSCANHEntry::SetPlacementSurface(uint32 value) {
    mPlacementSurface = value;
}

void cTSCANHEntry::SetAllowedInLot(uint32 value) {
    mAllowedInLot = value;
}

void cTSCANHEntry::SetAllowedOnRoad(uint32 value) {
    mAllowedOnRoad = value;
}

void cTSCANHEntry::SetRemovedOnLotPlop(uint32 value) {
    mRemovedOnLotPlop = value;
}

void cTSCANHEntry::SetThumbnailGroupID(uint32 value) {
    mThumbnailGroupID = value;
}

void cTSCANHEntry::SetThumbnailInstanceID(uint32 value) {
    mThumbnailInstanceID = value;
}

void cTSFenceEntry::SetRail(const char* value) {
    if (!value)
        mRail.clear();
    else
        mRail.assign(value);
}

void cTSFenceEntry::SetDiagonalRail(const char* value) {
    if (!value)
        mDiagonalRail.clear();
    else
        mDiagonalRail.assign(value);
}

void cTSFenceEntry::SetPost(const char* value) {
    if (!value)
        mPost.clear();
    else
        mPost.assign(value);
}

void cTSFenceEntry::SetMayWalkOver(uint32 value) {
    mMayWalkOver = value;
}

void cTSFenceEntry::SetHalfWall(uint32 value) {
    mIsHalfWall = value;
}

void cTSFenceEntry::SetPostTileSpacing(uint32 value) {
    mPostTileSpacing = value;
}

void cTSFenceEntry::SetBearsLoad(uint32 value) {
    mBearsLoad = value;
}

void cTSFenceEntry::SetNoShadow(uint32 value) {
    mNoShadow = value;
}

void cTSFenceEntry::SetGreenhouse(uint32 value) {
    mIsGreenhouse = value;
}

void cTSFenceEntry::SetHeight(float value) {
    mHeight = value;
}

void cTSProductPatternEntry::SetMaterial(const char* value) {
    if (!value)
        mMaterial.clear();
    else
        mMaterial.assign(value);
}

void cTSProductPatternEntry::SetSurfaceType(const char* value) {
    if (!value)
        mSurfaceType.clear();
    else
        mSurfaceType.assign(value);
}

void cTSProductPatternEntry::SetSubsort(const char* value) {
    if (!value)
        mSubsort.clear();
    else
        mSubsort.assign(value);
}

void cTSProductPatternEntry::SetFileName(const char* value) {
    if (!value)
        mFileName.clear();
    else
        mFileName.assign(value);
}

void cTSProductPatternEntry::SetBrightness(uint32 value) {
    mBrightness = value;
}

void cTSProductPatternEntry::SetRoutingCost(float value) {
    mRoutingCost = value;
}

void cTSRoofPatternEntry::SetTextureTop(const char* value) {
    mTextureTop.assign(value);
}

void cTSRoofPatternEntry::SetTextureTopBump(const char* value) {
    mTextureTopBump.assign(value);
}

void cTSRoofPatternEntry::SetTextureUnder(const char* value) {
    mTextureUnder.assign(value);
}

void cTSRoofPatternEntry::SetTextureEdges(const char* value) {
    mTextureEdges.assign(value);
}

void cTSRoofPatternEntry::SetRoofName(const char* value) {
    mRoofName.assign(value);
}

void cTSRoofPatternEntry::SetMayUseBump(uint32 value) {
    mMayUseBump = value;
}

void cTSTerrainPaintEntry::SetPaintValue(long value) {
    mPaintValue = value;
}

void cTSCANHEntry::LoadFromPropertySet(cITSPropertySet* set, uint32 version) {
    cPropertyUint32 number;
    cPropertyFloat32 real;
    cPropertyString text;
    cVariantBool flag;
    cTSPatternBase::LoadFromPropertySet(set, version);
    if (set->GetProperty("modelname", text)) SetModelName(text.mValue->ToChar());
    if (set->GetProperty("sort", text)) SetSort(text.mValue->ToChar());
    if (set->GetProperty("placementSurface", number)) SetPlacementSurface(number.mValue);
    if (set->GetProperty("allowedinlot", number)) SetAllowedInLot(number.mValue);
    if (set->GetProperty("removeonlotplop", number)) SetRemovedOnLotPlop(number.mValue);
    if (set->GetProperty("thumbnailinstanceid", number)) SetThumbnailInstanceID(number.mValue);
    if (set->GetProperty("thumbnailgroupid", number)) SetThumbnailGroupID(number.mValue);
    if (set->GetProperty("allowedonroad", number))
        SetAllowedOnRoad(number.mValue);
    else
        SetAllowedOnRoad(0);
}

void cTSFenceEntry::LoadFromPropertySet(cITSPropertySet* set, uint32 version) {
    cPropertyUint32 number;
    cPropertyFloat32 real;
    cPropertyString text;
    cVariantBool flag;
    cTSPatternBase::LoadFromPropertySet(set, version);
    if (set->GetProperty("rail", text)) SetRail(text.mValue->ToChar());
    if (set->GetProperty("diagrail", text)) SetDiagonalRail(text.mValue->ToChar());
    if (set->GetProperty("post", text)) SetPost(text.mValue->ToChar());
    if (set->GetProperty("height", real)) SetHeight(real.mValue);
    if (set->GetProperty("maywalkover", number))
        SetMayWalkOver(number.mValue);
    else
        SetMayWalkOver(0);
    if (set->GetProperty("ishalfwall", number))
        SetHalfWall(number.mValue);
    else
        SetHalfWall(0);
    if (set->GetProperty("bearsload", number))
        SetBearsLoad(number.mValue);
    else
        SetBearsLoad(0);
    if (set->GetProperty("noshadow", number))
        SetNoShadow(number.mValue);
    else
        SetNoShadow(0);
    if (set->GetProperty("isgreenhouse", number))
        SetGreenhouse(number.mValue);
    else
        SetGreenhouse(0);
    if (set->GetProperty("posttilespacing", number))
        SetPostTileSpacing(number.mValue);
    else
        SetPostTileSpacing(1);
}

void cTSProductPatternEntry::LoadFromPropertySet(cITSPropertySet* set, uint32 version) {
    cPropertyUint32 number;
    cPropertyFloat32 real;
    cPropertyString text;
    cVariantBool flag;
    cTSPatternBase::LoadFromPropertySet(set, version);
    if (set->GetProperty("subsort", text)) SetSubsort(text.mValue->ToChar());
    if (set->GetProperty("surfacetype", text)) SetSurfaceType(text.mValue->ToChar());
    if (set->GetProperty("brightness", number)) SetBrightness(number.mValue);
    if (set->GetProperty("routingcost", real)) SetRoutingCost(real.mValue);
    if (set->GetProperty("material", text)) SetMaterial(text.mValue->ToChar());
    if (set->GetProperty("filename", text))
        SetFileName(text.mValue->ToChar());
    else
        SetFileName("");
}

void cTSRoofPatternEntry::LoadFromPropertySet(cITSPropertySet* set, uint32 version) {
    cPropertyString text;
    cVariantBool flag;
    cPropertyUint32 number;
    cTSPatternBase::LoadFromPropertySet(set, version);
    if (set->GetProperty("texturetop", text)) SetTextureTop(text.mValue->ToChar());
    if (set->GetProperty("texturetopbump", text)) SetTextureTopBump(text.mValue->ToChar());
    if (set->GetProperty("textureunder", text)) SetTextureUnder(text.mValue->ToChar());
    if (set->GetProperty("textureedges", text)) SetTextureEdges(text.mValue->ToChar());
    if (set->GetProperty("texturetrim", text)) SetRoofName(text.mValue->ToChar());
    if (set->GetProperty("mayusebump", number)) SetMayUseBump(number.mValue);
}

void cTSTerrainPaintEntry::LoadFromPropertySet(cITSPropertySet* set, uint32 version) {
    cPropertyString text;
    cPropertyUint32 number;
    cTSPatternBase::LoadFromPropertySet(set, version);
    if (set->GetProperty("texturetname", text)) SetTextureName(text.mValue->ToChar());
    if (set->GetProperty("soundsuffix", text)) SetEffectName(text.mValue->ToChar());
    if (set->GetProperty("brushwidth", number)) SetPaintValue(number.mValue);
}
