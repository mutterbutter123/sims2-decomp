// nTSWorld::cWorldOutsideSupport: which tiles outside the lot can be supported, and
// the points that show them. Names are guesses except the class name (RTTI).
#include <vector>
#include "IGZUnknown.h"
#include "c3DArray.h"
#include "cRZAllocator.h"
#include "cVector3.h"

class cRZUnknown : public cIGZUnknown {
public:
    cRZUnknown();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    int mUnknown04;
};

struct cTSLocation;

struct cTileRef {  // guess
    int x, y, level;          // guess
    unsigned char mQuadrant;  // guess
};

void GetLocationTile(cTileRef* tile, const cTSLocation& location);

class cITSWorldSystem : public cIGZUnknown {  // guess
public:
    virtual void World03(); virtual void World04(); virtual void World05(); virtual void World06();
    virtual void World07(); virtual void World08(); virtual void World09(); virtual void World10();
    virtual void World11(); virtual void World12(); virtual void World13(); virtual void World14();
    virtual void World15(); virtual void World16(); virtual void World17(); virtual void World18();
    virtual void World19(); virtual void World20(); virtual void World21(); virtual void World22();
    virtual void World23(); virtual void World24(); virtual void World25(); virtual void World26();
    virtual void World27(); virtual void World28(); virtual void World29(); virtual void World30();
    virtual void World31(); virtual void World32(); virtual void World33(); virtual void World34();
    virtual void World35(); virtual void World36(); virtual void World37(); virtual void World38();
    virtual void World39(); virtual void World40(); virtual void World41(); virtual void World42();
    virtual void World43(); virtual void World44(); virtual void World45(); virtual void World46();
    virtual void World47(); virtual void World48(); virtual void World49(); virtual void World50();
    virtual void World51(); virtual void World52(); virtual void World53(); virtual void World54();
    virtual void World55(); virtual void World56(); virtual void World57(); virtual void World58();
    virtual void World59(); virtual void World60(); virtual void World61(); virtual void World62();
    virtual void World63(); virtual void World64(); virtual void World65(); virtual void World66();
    virtual void World67(); virtual void World68(); virtual void World69(); virtual void World70();
    virtual bool IsTileInLot(const cTileRef& tile);  // guess
};

cITSWorldSystem* GetWorldSystem();  // guess

class cITSLotInfo : public cIGZUnknown {  // guess
public:
    virtual void Lot03(); virtual void Lot04(); virtual void Lot05(); virtual void Lot06();
    virtual void Lot07(); virtual void Lot08(); virtual void Lot09(); virtual void Lot10();
    virtual void Lot11(); virtual void Lot12(); virtual void Lot13(); virtual void Lot14();
    virtual void Lot15(); virtual void Lot16(); virtual void Lot17(); virtual void Lot18();
    virtual void Lot19(); virtual void Lot20(); virtual void Lot21(); virtual void Lot22();
    virtual void Lot23(); virtual void Lot24(); virtual void Lot25(); virtual void Lot26();
    virtual void Lot27(); virtual void Lot28();
    virtual int GetLotValue();  // guess
    virtual void Lot30();
    virtual int GetLotType();  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void Neighborhood03(); virtual void Neighborhood04(); virtual void Neighborhood05(); virtual void Neighborhood06();
    virtual void Neighborhood07(); virtual void Neighborhood08(); virtual void Neighborhood09(); virtual void Neighborhood10();
    virtual void Neighborhood11(); virtual void Neighborhood12(); virtual void Neighborhood13(); virtual void Neighborhood14();
    virtual void Neighborhood15(); virtual void Neighborhood16(); virtual void Neighborhood17(); virtual void Neighborhood18();
    virtual void Neighborhood19(); virtual void Neighborhood20(); virtual void Neighborhood21(); virtual void Neighborhood22();
    virtual void Neighborhood23(); virtual void Neighborhood24(); virtual void Neighborhood25(); virtual void Neighborhood26();
    virtual void Neighborhood27(); virtual void Neighborhood28(); virtual void Neighborhood29(); virtual void Neighborhood30();
    virtual void Neighborhood31(); virtual void Neighborhood32();
    virtual cITSLotInfo* GetCurrentLot();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

extern unsigned char gSupportLevelMask;  // guess
extern unsigned char gSupportFlagMask;   // guess

namespace nTSWorld {

class cIWorldOutsideSupport : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual bool Clear();  // guess
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual bool IsSupportedAt(const cTSLocation& location);  // guess
    virtual bool IsSupported(const cTileRef& tile);         // guess
    virtual bool CanPlaceAt(const cTSLocation& location, bool* isBlocked);  // guess
    virtual bool CanPlace(const cTileRef& tile, bool* isBlocked);         // guess
    virtual bool IsRaisedAt(const cTSLocation& location);  // guess
    virtual bool IsRaised(const cTileRef& tile);         // guess
    virtual bool IsOpenAt(const cTSLocation& location);    // guess
    virtual bool IsOpen(const cTileRef& tile);           // guess
    virtual void GetNextPoint(cVector3& point);          // guess
    virtual void GetNextOpenPoint(cVector3& point);      // guess
    virtual void SetPoints(const std::vector<cVector3, cRZAllocator<cVector3> >& points);  // guess
};

class cWorldOutsideSupport : public cRZUnknown, public cIWorldOutsideSupport {
public:
    virtual bool Clear();
    virtual bool IsSupportedAt(const cTSLocation& location);
    virtual bool IsSupported(const cTileRef& tile);
    virtual bool CanPlaceAt(const cTSLocation& location, bool* isBlocked);
    virtual bool CanPlace(const cTileRef& tile, bool* isBlocked);
    virtual bool IsRaisedAt(const cTSLocation& location);
    virtual bool IsRaised(const cTileRef& tile);
    virtual bool IsOpenAt(const cTSLocation& location);
    virtual bool IsOpen(const cTileRef& tile);
    virtual void GetNextPoint(cVector3& point);
    virtual void GetNextOpenPoint(cVector3& point);
    virtual void SetPoints(const std::vector<cVector3, cRZAllocator<cVector3> >& points);

    c3DArray<unsigned char> mTiles;                                   // guess
    std::vector<cVector3, cRZAllocator<cVector3> > mPoints;           // guess
    std::vector<unsigned char, cRZAllocator<unsigned char> > mPointFlags;  // guess
    std::vector<cVector3, cRZAllocator<cVector3> > mOpenPoints;       // guess
    unsigned int mNextPoint;                                          // guess
    unsigned int mNextOpenPoint;                                      // guess
    int mMaxLevel;                                                    // guess
    bool mShowAll;                                                    // guess
};

bool cWorldOutsideSupport::Clear() {
    mPoints.clear();
    mPointFlags.clear();
    mOpenPoints.clear();
    return true;
}

bool cWorldOutsideSupport::IsSupportedAt(const cTSLocation& location) {
    cTileRef tile;
    GetLocationTile(&tile, location);
    return IsSupported(tile);
}

bool cWorldOutsideSupport::IsRaisedAt(const cTSLocation& location) {
    cTileRef tile;
    GetLocationTile(&tile, location);
    return IsRaised(tile);
}

bool cWorldOutsideSupport::CanPlaceAt(const cTSLocation& location, bool* isBlocked) {
    cTileRef tile;
    GetLocationTile(&tile, location);
    return CanPlace(tile, isBlocked);
}

bool cWorldOutsideSupport::IsRaised(const cTileRef& tile) {
    if (IsSupported(tile)) {
        cITSLotInfo* lot = GetNeighborhoodSystem()->GetCurrentLot();
        if (lot && lot->GetLotType() == 1) return lot->GetLotValue() != 0;
    }
    return false;
}



void cWorldOutsideSupport::GetNextOpenPoint(cVector3& point) {
    if (!mOpenPoints.empty()) {
        mNextOpenPoint = mNextOpenPoint < 1000 ? mNextOpenPoint : 0;
        point = mOpenPoints[mNextOpenPoint++];
    } else {
        point.z -= 10000.0f;
    }
}

bool cWorldOutsideSupport::IsSupported(const cTileRef& tile) {
    if (tile.level >= 0 && tile.x <= mTiles.mSizeX && tile.y <= mTiles.mSizeY && tile.level < mTiles.mLevels) {
        if (GetWorldSystem()->IsTileInLot(tile))
            return (tile.mQuadrant & mTiles.mData[(mTiles.mSizeX * tile.level + tile.x) * mTiles.mSizeY + tile.y]) != 0;
        return true;
    }
    return false;
}

// Not matching yet
void cWorldOutsideSupport::GetNextPoint(cVector3& point) {
    mNextPoint = mNextPoint < 20000 ? mNextPoint : 0;
    unsigned char flags = mPointFlags[mNextPoint];
    point = mPoints[mNextPoint++];
    if ((flags & gSupportLevelMask) > mMaxLevel || ((flags & gSupportFlagMask) && !mShowAll)) point.z -= 10000.0f;
}

// Not matching yet
bool cWorldOutsideSupport::CanPlace(const cTileRef& tile, bool* isBlocked) {
    if (tile.level >= 0 && tile.x <= mTiles.mSizeX && tile.y <= mTiles.mSizeY && tile.level < mTiles.mLevels) {
        if (GetWorldSystem()->IsTileInLot(tile)) {
            unsigned char flags = mTiles.At(tile.x, tile.y, tile.level);
            unsigned char blocked = flags & 0x20;
            if (isBlocked) *isBlocked = (flags & 0x10) || blocked;
            if (!(tile.mQuadrant & flags) || blocked) return false;
        }
        return true;
    }
    return false;
}

}  // namespace nTSWorld
