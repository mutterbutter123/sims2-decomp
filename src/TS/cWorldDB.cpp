// nTSWorld::cWorldDB: the per-tile data of a lot (floors, objects, awnings, elevation).
#include <vector>
#include <algorithm>
#include "cRZString.h"
#include "c3DArray.h"

class cTSLocation {
public:
    float x, y;
    int level;
};

struct cTSTileLocation {  // guess
    cTSTileLocation() {}
    cTSTileLocation(int x_, int y_, int level_) : x(x_), y(y_), level(level_) {}

    int x, y, level;
};

struct cTSQuadrantLocation : public cTSTileLocation {  // guess
    char mQuadrants;  // guess: one bit per quadrant
};

cTSTileLocation* LocationToTile(cTSTileLocation* tile, const cTSLocation& location);

class cITSSimObject : public cIGZUnknown {  // guess
public:
    virtual void Obj03();
    virtual void Obj04();
    virtual void Obj05();
    virtual void Obj06();
    virtual const char* GetDefaultPatternName();  // guess, slot 7
};

class cITSSimState : public cIGZUnknown {  // guess
public:
    virtual void State03();
    virtual void State04();
    virtual void State05();
    virtual void State06();
    virtual void State07();
    virtual void State08();
    virtual void State09();
    virtual void State10();
    virtual void State11();
    virtual void State12();
    virtual void State13();
    virtual void State14();
    virtual void State15();
    virtual void State16();
    virtual void State17();
    virtual void State18();
    virtual void State19();
    virtual void State20();
    virtual void State21();
    virtual void State22();
    virtual void State23();
    virtual void State24();
    virtual void State25();
    virtual void State26();
    virtual void State27();
    virtual void State28();
    virtual void State29();
    virtual void State30();
    virtual void State31();
    virtual void State32();
    virtual void State33();
    virtual void State34();
    virtual void State35();
    virtual void State36();
    virtual void State37();
    virtual void State38();
    virtual void State39();
    virtual void State40();
    virtual void State41();
    virtual void State42();
    virtual cITSSimObject* GetObject(int index);  // guess, slot 43
};

class cIGZSimManager : public cIGZUnknown {
public:
    virtual void Sim03();
    virtual void Sim04();
    virtual void Sim05();
    virtual void Sim06();
    virtual void Sim07();
    virtual void Sim08();
    virtual void Sim09();
    virtual void Sim10();
    virtual void Sim11();
    virtual void Sim12();
    virtual void Sim13();
    virtual void Sim14();
    virtual void Sim15();
    virtual cITSSimState* Sim16();  // guess
};
cIGZSimManager* GetSimManager();

class cIGZSystemService : public cIGZUnknown {
public:
    virtual void Service03();
    virtual void Service04();
    virtual void Service05();
    virtual void Service06();
    virtual void Service07();
    virtual void Service08();
    virtual void Service09();
    virtual void Service10();
    virtual void Service11();
};

class cRZUnknownMT : public cIGZUnknown {
public:
    uint32 mRefCount;  // guess
};

class cRZSystemService : public cIGZSystemService, public cRZUnknownMT {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    uint32 mUnknown0C;  // guess
    uint32 mUnknown10;  // guess
    uint32 mUnknown14;  // guess
    unsigned char mUnknown18;  // guess
};

namespace nTSWorld {

// A pattern is known by its name.
struct cPatternName {  // guess
    cPatternName(const char* name) : mName(name) {}

    const char* mName;  // guess
};

struct cAwningTile {
    cAwningTile() {}
    cAwningTile(int first, int second) : mFirst(first), mSecond(second) {}

    int mFirst;   // guess
    int mSecond;  // guess
};

class cTerrainHeights {  // guess
public:
    virtual void Heights00();
    virtual void Heights01();
    virtual void Heights02();
    virtual void Heights03();
    virtual void Heights04();
    virtual void Heights05();
    virtual void Heights06();
    virtual void Heights07();
    virtual void Heights08();
    virtual void Heights09();
    virtual void Heights10();
    virtual void Heights11();
    virtual float GetHeight(int x, int y);  // guess, slot 12
    virtual bool HasHeight(int x, int y);   // guess, slot 13
};

class cLotGrid {  // guess
public:
    virtual void Grid00();
    virtual void Grid01();
    virtual void Grid02();
    virtual void Grid03();
    virtual void Grid04();
    virtual void SetBounds(int minX, int minY, int maxX, int maxY);  // guess, slot 5
};

class cVertexObjects {  // guess
public:
    bool Contains(const cTSTileLocation& vertex);  // guess
    int Get(const cTSTileLocation& vertex);        // guess
    void Remove(const cTSTileLocation& vertex, unsigned int id);  // guess
};

// The pattern-name table. The game's PatternName loads this member, takes its
// vtable and calls the slot at offset 0x20 (the 9th slot: the three cIGZUnknown
// slots plus five here) with the id, and wraps the returned const char* in a
// cPatternName. The exact slot count is a guess; only the offset 0x20 matters.
class cPatternTable : public cIGZUnknown {  // guess
public:
    virtual void Pattern00();
    virtual void Pattern01();
    virtual void Pattern02();
    virtual void Pattern03();
    virtual void Pattern04();
    virtual const char* GetName(const unsigned int& id);  // guess, slot 8 (offset 0x20)
};

class cIGZWorldDB : public cIGZUnknown {  // guess
public:
    virtual void World03();
    virtual void World04();
    virtual void World05();
    virtual void SetBounds(int minX, int minY, int maxX, int maxY) = 0;
    virtual void World07();
    virtual void World08();
    virtual void World09();
    virtual void World10();
    virtual void World11();
    virtual void World12();
    virtual void World13();
    virtual void SetFloorRotation(const unsigned short& rotation, const cTSQuadrantLocation& location) = 0;
    virtual void World15();
    virtual void SetFloorRotationB(const unsigned short& rotation, const cTSQuadrantLocation& location) = 0;
    virtual bool SetFloorPatternQuiet(const cIGZString& name, const cTSQuadrantLocation& location) = 0;
    virtual void World18();
    virtual void World19();
    virtual void World20();
    virtual void World21();
    virtual void World22();
    virtual void RemoveObject(unsigned int id) = 0;
    virtual bool GetObjectCells(unsigned int id, std::vector<cTSTileLocation>& cells) = 0;
    virtual void RemoveObjectAt(unsigned int id, const cTSLocation& location) = 0;
    virtual void World26();
    virtual void RemoveObjectVertex(unsigned int id, const cTSTileLocation& vertex) = 0;
    virtual void World28();
    virtual void SetDeckFoundation(const int& id, const cTSQuadrantLocation& location) = 0;
    virtual void SetAwning(const int& id, const cTSTileLocation& location) = 0;
    virtual void SetAwningPair(const cAwningTile& awning, const cTSTileLocation& location) = 0;
    virtual void SetMinGrade(int grade) = 0;
    virtual void SetName(const cIGZString& name) = 0;
    virtual void World34();
    virtual void World35();
    virtual void World36();
    virtual void World37();
    virtual void World38();
    virtual void World39();
    virtual cPatternName GetEmptyPatternName() = 0;
    virtual cPatternName GetDefaultPatternName() = 0;
    virtual void World42();
    virtual cPatternName GetFloorPatternName(const cTSQuadrantLocation& location) = 0;
    virtual unsigned short GetFloorRotation(const cTSQuadrantLocation& location) = 0;
    virtual cPatternName GetFloorPatternNameB(const cTSQuadrantLocation& location) = 0;
    virtual unsigned short GetFloorRotationB(const cTSQuadrantLocation& location) = 0;
    virtual void World47();
    virtual void World48();
    virtual bool GetFloorVisibility(const cTSQuadrantLocation& location, unsigned char* quadrants) = 0;
    virtual bool HasFloor(const cTSTileLocation& location, int a, int b) = 0;
    virtual bool HasAnyFloor(const cTSTileLocation& location, int a, int b) = 0;
    virtual bool HasFloorOrGround(const cTSTileLocation& location, int a, int b) = 0;
    virtual bool HasAnyFloorOrGround(const cTSTileLocation& location, int a, int b) = 0;
    virtual bool HasFloorAbove(const cTSTileLocation& location, int a, int b) = 0;
    virtual bool HasAnyFloorAbove(const cTSTileLocation& location, int a, int b) = 0;
    virtual bool TerrainSlot13(const cTSTileLocation& location) = 0;
    virtual bool GetByteTile(const cTSTileLocation& location) = 0;
    virtual int GetDeckFoundation(const cTSQuadrantLocation& location) = 0;
    virtual int GetAwning(const cTSTileLocation& location) = 0;
    virtual cAwningTile GetAwningPair(const cTSTileLocation& location) = 0;
    virtual bool IsFloorEmpty(const cTSTileLocation& location, char quadrants) = 0;
    virtual float GetElevation(const cTSTileLocation& location) = 0;
    virtual float GetTerrainHeight(int x, int y) = 0;
    virtual float GetGroundElevation(int x, int y) = 0;
    virtual int CountObjects(const cTSTileLocation& location) = 0;
    virtual int FindObject(int id, const cTSTileLocation& location, bool includeNegative) = 0;
    virtual int GetObjectAt(int index, const cTSTileLocation& location, bool includeNegative) = 0;
    virtual int ObjectAtVertex(const cTSTileLocation& vertex) = 0;
    virtual bool IsInWorldPoint(const cTSLocation& location) = 0;
    virtual bool IsInsideCorners(const cTSTileLocation& location) = 0;
    virtual bool IsInside(const cTSTileLocation& location) = 0;
    virtual bool IsInWorld(float x, float y) = 0;
    virtual bool IsInterior(const cTSTileLocation& location) = 0;
    virtual bool IsInteriorPoint(float x, float y) = 0;
    virtual float GetMinXF() = 0;
    virtual float GetMinYF() = 0;
    virtual float GetMaxXF() = 0;
    virtual float GetMaxYF() = 0;
    virtual float GetWidthF() = 0;
    virtual float GetHeightF() = 0;
    virtual int GetMinX() = 0;
    virtual int GetMinY() = 0;
    virtual int GetMaxX() = 0;
    virtual int GetMaxY() = 0;
    virtual void World85();
    virtual void World86();
    virtual float GetTileSize() = 0;
    virtual int GetMinLevel() = 0;
    virtual int GetMaxLevel() = 0;
    virtual int World90();
    virtual float GetLevelTop() = 0;
    virtual float GetLevelBottom() = 0;
    virtual void World93();
    virtual float GetLevelHeight() = 0;
    virtual bool GetName(cIGZString* name) = 0;  // guess
};

class cWorldDB : public cRZSystemService, public cIGZWorldDB {
public:
    class cFloorPatternRotationTile {
    public:
        unsigned short mRotations;  // guess: four bits per quadrant
    };
    class cFloorPatternStorageTile {
    public:
        unsigned short mPatterns[4];  // guess
    };
    class cDeckFoundationMarkerTile {
    public:
        int mMarkers[4];  // guess
    };
    class cVisibilityTile {  // guess
    public:
        unsigned char mQuadrants[4];
    };

    virtual bool QueryInterface(uint32 id, void** out);

    virtual uint32 AddRef();
    virtual uint32 Release();

    virtual void Db12();
    virtual void SetPatternId(unsigned short id, const cTSQuadrantLocation& location);
    virtual void Db14();
    virtual void SetElevationRaw(float elevation, const cTSTileLocation& location);
    virtual void Db16();
    virtual void SetPatternIdB(unsigned short id, const cTSQuadrantLocation& location);
    virtual unsigned short GetPatternId(const cTSQuadrantLocation& location);
    virtual unsigned short GetPatternIdB(const cTSQuadrantLocation& location);

    virtual void SetBounds(int minX, int minY, int maxX, int maxY);
    virtual void SetMinGrade(int grade);
    virtual bool SetFloorPatternQuiet(const cIGZString& name, const cTSQuadrantLocation& location);
    virtual cPatternName GetEmptyPatternName();
    virtual cPatternName GetDefaultPatternName();
    virtual cPatternName GetFloorPatternName(const cTSQuadrantLocation& location);
    virtual cPatternName GetFloorPatternNameB(const cTSQuadrantLocation& location);
    virtual bool HasFloor(const cTSTileLocation& location, int a, int b);
    virtual bool HasAnyFloor(const cTSTileLocation& location, int a, int b);
    virtual bool HasFloorOrGround(const cTSTileLocation& location, int a, int b);
    virtual bool HasAnyFloorOrGround(const cTSTileLocation& location, int a, int b);
    virtual bool HasFloorAbove(const cTSTileLocation& location, int a, int b);
    virtual bool HasAnyFloorAbove(const cTSTileLocation& location, int a, int b);
    virtual bool TerrainSlot13(const cTSTileLocation& location);
    virtual bool GetByteTile(const cTSTileLocation& location);
    virtual int ObjectAtVertex(const cTSTileLocation& vertex);
    virtual bool IsInWorldPoint(const cTSLocation& location);
    virtual bool IsInterior(const cTSTileLocation& location);
    virtual float GetMinXF();
    virtual float GetMinYF();
    virtual float GetMaxXF();
    virtual float GetMaxYF();
    virtual float GetWidthF();
    virtual float GetHeightF();
    virtual bool IsInside(const cTSTileLocation& location);
    virtual bool IsInsideCorners(const cTSTileLocation& location);
    virtual bool IsInWorld(float x, float y);
    virtual bool IsInteriorPoint(float x, float y);
    virtual int CountObjects(const cTSTileLocation& location);
    virtual int FindObject(int id, const cTSTileLocation& location, bool includeNegative);
    virtual int GetObjectAt(int index, const cTSTileLocation& location, bool includeNegative);
    virtual void RemoveObjectAt(unsigned int id, const cTSLocation& location);
    virtual void RemoveObjectVertex(unsigned int id, const cTSTileLocation& vertex);
    virtual int GetAwning(const cTSTileLocation& location);
    virtual cAwningTile GetAwningPair(const cTSTileLocation& location);
    virtual void SetAwning(const int& id, const cTSTileLocation& location);
    virtual void SetAwningPair(const cAwningTile& awning, const cTSTileLocation& location);

    virtual void SetDeckFoundation(const int& id, const cTSQuadrantLocation& location);
    virtual int GetDeckFoundation(const cTSQuadrantLocation& location);
    virtual bool GetFloorVisibility(const cTSQuadrantLocation& location, unsigned char* quadrants);
    virtual float GetLevelTop();
    virtual float GetLevelBottom();
    virtual bool GetName(cIGZString* name);  // guess


    cPatternName PatternName(const unsigned int& id);
    bool SetPatternByName(const cIGZString& name, const cTSQuadrantLocation& location);  // guess
    bool FloorSegments(const cTSTileLocation& location, int a, int any, int b);
    void SetElevation(float elevation, const cTSTileLocation& location);  // guess
    void ResizeGrids();
    void SubtractOrigin(const cTSTileLocation& location, int& x, int& y, int& level);

    int mUnknown20;  // guess
    int mMinX;       // guess
    int mMinY;       // guess
    int mMinLevel;   // guess
    int mMaxX;       // guess
    int mMaxY;       // guess
    int mMaxLevel;   // guess
    int mMinGrade;                  // guess
    int mUnknown40[6];              // guess
    cRZString mName;    // guess
    bool mHasName;      // guess
    cTerrainHeights* mTerrain;  // guess
    int mUnknown80[3];          // guess
    cLotGrid* mLotGrid;         // guess
    int mUnknown90;             // guess
    c3DArray<cFloorPatternStorageTile>* mPatterns;    // guess
    c3DArray<cFloorPatternRotationTile>* mRotations;  // guess
    c3DArray<cFloorPatternStorageTile>* mPatternsB;   // guess
    c3DArray<cFloorPatternRotationTile>* mRotationsB;  // guess
    c3DArray<float>* mElevations;                      // guess
    c3DArray<cVisibilityTile>* mVisibility;            // guess
    c3DArray<unsigned char>* mByteTiles;               // guess
    c3DArray<std::vector<long> >* mObjects;            // guess
    int mUnknownB4;                                    // guess
    int mObjectCells[2];                                // guess: map by object id
    cPatternTable* mPatternNames;       // guess
    cVertexObjects* mVertexObjects;   // guess
    c3DArray<cDeckFoundationMarkerTile>* mDeckFoundations;  // guess
    c3DArray<cAwningTile>* mAwnings;                        // guess
};

bool cWorldDB::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    switch (id) {
    case 0x49ff7d6f:
        *out = static_cast<cIGZWorldDB*>(this);
        AddRef();
        return true;
    case 0x49ff7d76:
        *out = this;
        AddRef();
        return true;
    }
    return cRZSystemService::QueryInterface(id, out);
}

cPatternName cWorldDB::PatternName(const unsigned int& id) {
    return cPatternName(mPatternNames->GetName(id));
}

cPatternName cWorldDB::GetEmptyPatternName() {
    return PatternName(0);
}

cPatternName cWorldDB::GetDefaultPatternName() {
    cITSSimObject* object = GetSimManager()->Sim16()->GetObject(1);
    if (object)
        return cPatternName(object->GetDefaultPatternName());
    return cPatternName(0);
}

cPatternName cWorldDB::GetFloorPatternName(const cTSQuadrantLocation& location) {
    return PatternName(GetPatternId(location));
}

cPatternName cWorldDB::GetFloorPatternNameB(const cTSQuadrantLocation& location) {
    return PatternName(GetPatternIdB(location));
}

float cWorldDB::GetWidthF() {
    return GetMaxXF() - GetMinXF();
}

float cWorldDB::GetHeightF() {
    return GetMaxYF() - GetMinYF();
}

float cWorldDB::GetMinXF() {
    return GetMinX() * GetTileSize();
}

float cWorldDB::GetMinYF() {
    return GetMinY() * GetTileSize();
}

float cWorldDB::GetMaxXF() {
    return (GetMaxX() + 1.0f) * GetTileSize();
}

float cWorldDB::GetMaxYF() {
    return (GetMaxY() + 1.0f) * GetTileSize();
}

bool cWorldDB::HasFloor(const cTSTileLocation& location, int a, int b) {
    return FloorSegments(location, a, 1, b);
}

bool cWorldDB::HasAnyFloor(const cTSTileLocation& location, int a, int b) {
    return FloorSegments(location, a, 0, b);
}

bool cWorldDB::HasAnyFloorOrGround(const cTSTileLocation& location, int a, int b) {
    return location.level == 0 || FloorSegments(location, a, 0, b);
}

bool cWorldDB::HasFloorOrGround(const cTSTileLocation& location, int a, int b) {
    return location.level == 0 || FloorSegments(location, a, 1, b);
}

bool cWorldDB::HasFloorAbove(const cTSTileLocation& location, int a, int b) {
    cTSTileLocation above(location.x, location.y, location.level + 1);
    bool result = false;
    if (IsInside(above))
        result = FloorSegments(above, a, 1, b);
    return result;
}

bool cWorldDB::HasAnyFloorAbove(const cTSTileLocation& location, int a, int b) {
    cTSTileLocation above(location.x, location.y, location.level + 1);
    bool result = false;
    if (IsInside(above))
        result = FloorSegments(above, a, 0, b);
    return result;
}

bool cWorldDB::SetFloorPatternQuiet(const cIGZString& name, const cTSQuadrantLocation& location) {
    bool result = IsInside(location);
    if (result)
        result = SetPatternByName(name, location);
    return result;
}

int cWorldDB::ObjectAtVertex(const cTSTileLocation& vertex) {
    if (mVertexObjects->Contains(vertex))
        return mVertexObjects->Get(vertex);
    return -1;
}

void cWorldDB::SetMinGrade(int grade) {
    mMinGrade = grade > 4 ? grade : 4;
}

void cWorldDB::SetBounds(int minX, int minY, int maxX, int maxY) {
    mMinX = minX;
    mMinY = minY;
    mMaxX = maxX;
    mMaxY = maxY;
    mLotGrid->SetBounds(minX, minY, maxX, maxY);
    ResizeGrids();
}

void cWorldDB::SubtractOrigin(const cTSTileLocation& location, int& x, int& y, int& level) {
    x = location.x - mMinX;
    y = location.y - mMinY;
    level = location.level - mMinLevel;
}

bool cWorldDB::GetByteTile(const cTSTileLocation& location) {
    int x, y, level;
    SubtractOrigin(location, x, y, level);
    return mByteTiles->At(x, y, level) != 0;
}

bool cWorldDB::TerrainSlot13(const cTSTileLocation& location) {
    if (IsInsideCorners(location) && location.level == 0 && mTerrain && IsInsideCorners(location))
        return mTerrain->HasHeight(location.x, location.y);
    return false;
}

bool cWorldDB::IsInWorldPoint(const cTSLocation& location) {
    if (IsInWorld(location.x, location.y) && location.level >= GetMinLevel())
        return location.level <= GetMaxLevel();
    return false;
}

bool cWorldDB::IsInterior(const cTSTileLocation& location) {
    if (location.x > GetMinX() && location.x < GetMaxX() && location.y > GetMinY() && location.y < GetMaxY() &&
        location.level >= GetMinLevel())
        return location.level <= GetMaxLevel();
    return false;
}

bool cWorldDB::IsInside(const cTSTileLocation& location) {
    if (GetMinX() >= GetMaxX() || GetMinY() >= GetMaxY())
        return false;
    if (location.x < GetMinX() || location.x > GetMaxX() || location.y < GetMinY() || location.y > GetMaxY())
        return false;
    if (location.level < GetMinLevel() || location.level > GetMaxLevel())
        return false;
    return true;
}

bool cWorldDB::IsInsideCorners(const cTSTileLocation& location) {
    if (GetMinX() >= GetMaxX() || GetMinY() >= GetMaxY())
        return false;
    if (location.x < GetMinX() || location.x > GetMaxX() + 1 || location.y < GetMinY() || location.y > GetMaxY() + 1)
        return false;
    if (location.level < GetMinLevel() || location.level > GetMaxLevel())
        return false;
    return true;
}

bool cWorldDB::IsInWorld(float x, float y) {
    if (GetMinX() >= GetMaxX() || GetMinY() >= GetMaxY())
        return false;
    if (GetMinXF() > x || x > GetMaxXF() || GetMinYF() > y || y > GetMaxYF())
        return false;
    return true;
}

bool cWorldDB::IsInteriorPoint(float x, float y) {
    if (GetMinXF() + 1.0f > x || x > GetMaxXF() - 1.0f || GetMinYF() + 1.0f > y)
        return false;
    return !(y > GetMaxYF() - 1.0f);
}

int cWorldDB::CountObjects(const cTSTileLocation& location) {
    if (!IsInside(location))
        return 0;
    int x, y, level;
    SubtractOrigin(location, x, y, level);
    return mObjects->At(x, y, level).size();
}

int cWorldDB::GetObjectAt(int index, const cTSTileLocation& location, bool includeNegative) {
    if (index >= 0 && index < CountObjects(location)) {
        int x, y, level;
        SubtractOrigin(location, x, y, level);
        int id = mObjects->At(x, y, level)[index];
        if (id < 0) {
            if (!includeNegative)
                return 0;
            id = -id;
        }
        return id;
    }
    return 0;
}

// Not matching yet
int cWorldDB::FindObject(int id, const cTSTileLocation& location, bool includeNegative) {
    int x, y, level;
    SubtractOrigin(location, x, y, level);
    std::vector<long>& objects = mObjects->At(x, y, level);
    int count = objects.size();
    for (int i = 0; i < count; i++) {
        int object = objects[i];
        if (object < 0 && includeNegative)
            object = -object;
        if (object == id)
            return i;
    }
    return -1;
}

void cWorldDB::SetElevationRaw(float elevation, const cTSTileLocation& location) {
    SetElevation(elevation, location);
}

void cWorldDB::RemoveObjectVertex(unsigned int id, const cTSTileLocation& vertex) {
    mVertexObjects->Remove(vertex, id);
}

void cWorldDB::RemoveObjectAt(unsigned int id, const cTSLocation& location) {
    cTSTileLocation tile;
    LocationToTile(&tile, location);
    if (IsInside(tile)) {
        int x, y, level;
        SubtractOrigin(tile, x, y, level);
        std::vector<long>& objects = mObjects->At(x, y, level);
        std::vector<long>::iterator it = std::find(objects.begin(), objects.end(), id);
        if (it != objects.end())
            objects.erase(it);
    }
}

int cWorldDB::GetAwning(const cTSTileLocation& location) {
    if (location.level <= GetMaxLevel() && IsInside(location)) {
        int x, y, level;
        SubtractOrigin(location, x, y, level);
        if (level < mAwnings->mLevels)
            return mAwnings->At(x, y, level).mFirst;
    }
    return -1;
}

cAwningTile cWorldDB::GetAwningPair(const cTSTileLocation& location) {
    if (location.level <= GetMaxLevel() && IsInside(location)) {
        int x, y, level;
        SubtractOrigin(location, x, y, level);
        if (level < mAwnings->mLevels)
            return mAwnings->At(x, y, level);
    }
    return cAwningTile(-1, -1);
}

void cWorldDB::SetAwning(const int& id, const cTSTileLocation& location) {
    if (location.level <= GetMaxLevel() && IsInside(location)) {
        int x, y, level;
        SubtractOrigin(location, x, y, level);
        mAwnings->At(x, y, level) = cAwningTile(id, -1);
    }
}

void cWorldDB::SetAwningPair(const cAwningTile& awning, const cTSTileLocation& location) {
    if (location.level <= GetMaxLevel() && IsInside(location)) {
        int x, y, level;
        SubtractOrigin(location, x, y, level);
        mAwnings->At(x, y, level) = awning;
    }
}

void cWorldDB::SetPatternId(unsigned short id, const cTSQuadrantLocation& location) {
    int x, y, level;
    SubtractOrigin(location, x, y, level);
    cFloorPatternStorageTile tile = mPatterns->At(x, y, level);
    for (int i = 0; i < 4; i++) {
        if (location.mQuadrants & (1 << i))
            tile.mPatterns[i] = id;
    }
    mPatterns->At(x, y, level) = tile;
}

void cWorldDB::SetPatternIdB(unsigned short id, const cTSQuadrantLocation& location) {
    int x, y, level;
    SubtractOrigin(location, x, y, level);
    cFloorPatternStorageTile tile = mPatternsB->At(x, y, level);
    for (int i = 0; i < 4; i++) {
        if (location.mQuadrants & (1 << i))
            tile.mPatterns[i] = id;
    }
    mPatternsB->At(x, y, level) = tile;
}

unsigned short cWorldDB::GetPatternId(const cTSQuadrantLocation& location) {
    int x, y, level;
    SubtractOrigin(location, x, y, level);
    cFloorPatternStorageTile tile = mPatterns->At(x, y, level);
    unsigned short id = 0xffff;
    for (int i = 0; i < 4; i++) {
        if (location.mQuadrants & (1 << i)) {
            if (id != 0xffff && id != tile.mPatterns[i])
                return 0xffff;
            id = tile.mPatterns[i];
        }
    }
    return id;
}

unsigned short cWorldDB::GetPatternIdB(const cTSQuadrantLocation& location) {
    int x, y, level;
    SubtractOrigin(location, x, y, level);
    cFloorPatternStorageTile tile = mPatternsB->At(x, y, level);
    unsigned short id = 0xffff;
    for (int i = 0; i < 4; i++) {
        if (location.mQuadrants & (1 << i)) {
            if (id != 0xffff && id != tile.mPatterns[i])
                return 0xffff;
            id = tile.mPatterns[i];
        }
    }
    return id;
}

void cWorldDB::SetDeckFoundation(const int& id, const cTSQuadrantLocation& location) {
    int x, y, level;
    SubtractOrigin(location, x, y, level);
    cDeckFoundationMarkerTile tile = mDeckFoundations->At(x, y, level);
    for (int i = 0; i < 4; i++) {
        if (location.mQuadrants & (1 << i))
            tile.mMarkers[i] = id;
    }
    mDeckFoundations->At(x, y, level) = tile;
}

int cWorldDB::GetDeckFoundation(const cTSQuadrantLocation& location) {
    if (location.level < GetMaxLevel() && IsInside(location)) {
        int x, y, level;
        SubtractOrigin(location, x, y, level);
            cDeckFoundationMarkerTile tile = mDeckFoundations->At(x, y, level);
        int id = -1;
        for (int i = 0; i < 4; i++) {
            if (location.mQuadrants & (1 << i)) {
                if (id != -1 && id != tile.mMarkers[i])
                    return -1;
                id = tile.mMarkers[i];
            }
        }
        return id;
    }
    return -1;
}

bool cWorldDB::GetFloorVisibility(const cTSQuadrantLocation& location, unsigned char* quadrants) {
    if (!IsInside(location))
        return false;
    int x, y, level;
    SubtractOrigin(location, x, y, level);
    int mask = location.mQuadrants;
    cVisibilityTile tile = mVisibility->At(x, y, level);
    unsigned char visible = 0;
    if ((mask & 1) && tile.mQuadrants[0])
        visible = 1;
    if ((mask & 2) && tile.mQuadrants[1])
        visible |= 2;
    if ((mask & 4) && tile.mQuadrants[2])
        visible |= 4;
    if ((mask & 8) && tile.mQuadrants[3])
        visible |= 8;
    if (quadrants)
        *quadrants = visible;
    return visible != 0;
}

float cWorldDB::GetLevelTop() {
    return GetLevelHeight() * 150.0f;
}

float cWorldDB::GetLevelBottom() {
    return GetLevelHeight() * -150.0f;
}

bool cWorldDB::GetName(cIGZString* name) {
    if (mHasName && mName.Strlen() != 0) {
        name->FromChar(mName.ToChar());
        return true;
    }
    return false;
}

}  // namespace nTSWorld
