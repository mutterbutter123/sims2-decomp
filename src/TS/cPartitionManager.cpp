// nTSWorld::cPartitionManager: keeps the wall graphs and room managers of a lot.
#include <map>
#include <set>
#include "cVector3.h"
#include "cTSConfigTargets.h"

struct cTSLocation {
    float x, y;
    int level;
    cTSLocation() {}
    cTSLocation(float x_, float y_, int level_) : x(x_), y(y_), level(level_) {}
    cTSLocation(const cTSLocation& other) : x(other.x), y(other.y), level(other.level) {}
};

struct cWallLocator {  // guess
    cWallLocator() : mStart(-1.0f, -1.0f, 0), mEnd(-1.0f, -1.0f, 0) {}
    cWallLocator(const cTSLocation& start, const cTSLocation& end) : mStart(start), mEnd(end) {}

    cTSLocation mStart;  // guess
    cTSLocation mEnd;    // guess
};

struct cTSTileLocation {  // guess
    cTSTileLocation() {}
    cTSTileLocation& operator=(const cTSTileLocation& other) {
        x = other.x;
        y = other.y;
        level = other.level;
        return *this;
    }

    int x, y, level;
};

struct cWallTile : public cTSTileLocation {  // guess
    cWallTile() {}
    cWallTile(const cTSTileLocation& tile, int side) {
        x = tile.x;
        y = tile.y;
        level = tile.level;
        mSide = side;
    }

    int mSide;  // guess
};

struct cTileRef {  // guess
    cTileRef() {}
    cTileRef(int x_, int y_, int level_, unsigned char quadrant) : x(x_), y(y_), level(level_), mQuadrant(quadrant) {}

    int x, y, level;          // guess
    unsigned char mQuadrant;  // guess
};

cWallTile GetWallTile(const cWallLocator& wall);
cWallTile GetReversedWallTile(const cWallLocator& wall);  // guess
void GetLocationTile(cTileRef* tile, const cTSLocation& location);

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool GetService(uint32 service, uint32 interfaceId, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

struct cServiceRef {  // guess
    void Release();

    void* mPtr;
};

template <class T, uint32 kService, uint32 kInterface>
class cServicePtr {  // guess
public:
    static T* Get() {
        if (!sPtr) {
            cServiceRef ref;
            ref.mPtr = 0;
            cIGZServiceManager* manager = GetServiceManager();
            if (manager) manager->GetService(kService, kInterface, &ref.mPtr);
            sPtr = (T*)ref.mPtr;
            ref.Release();
        }
        return sPtr;
    }

    static T* sPtr;
};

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
    virtual void World63();
    virtual float GetGroundHeight(int x, int y);  // guess
    virtual void World65(); virtual void World66(); virtual void World67(); virtual void World68();
    virtual void World69(); virtual void World70(); virtual bool IsTileInLot(const cTSTileLocation& tile);  // guess
    virtual void World72();
    virtual void World73(); virtual void World74(); virtual void World75(); virtual void World76();
    virtual void World77(); virtual void World78(); virtual void World79(); virtual void World80();
    virtual void World81(); virtual void World82(); virtual void World83(); virtual void World84();
    virtual uint32 GetLotWidth();   // guess
    virtual uint32 GetLotHeight();  // guess
};

typedef cServicePtr<cITSWorldSystem, 0x4a037ee3, 0x49ff7d6f> tWorldSystemPtr;

namespace nTSUI {
class cTSMessageServer;
cTSMessageServer* GetMessageServer();
}  // namespace nTSUI

namespace nTSWorld {

class cWallEdge;

class cWallVertex {  // guess
public:
    virtual void Vertex00(); virtual void Vertex01(); virtual void Vertex02(); virtual void Vertex03();
    virtual void Vertex04();
    virtual const cTSLocation& GetPosition();  // guess
    virtual uint32 GetDegree();                // guess
    virtual cWallEdge* GetFirstEdge();         // guess
};

class cWallEdge {  // guess
public:
    virtual void Edge00(); virtual void Edge01(); virtual void Edge02(); virtual void Edge03();
    virtual void Edge04(); virtual void Edge05(); virtual void Edge06(); virtual void Edge07();
    virtual void Edge08(); virtual void Edge09(); virtual void Edge10(); virtual void Edge11();
    virtual void Edge12();
    virtual cWallEdge* GetNext();  // guess
    virtual void Edge14(); virtual void Edge15(); virtual void Edge16(); virtual void Edge17();
    virtual void Edge18(); virtual void Edge19(); virtual void Edge20(); virtual void Edge21();
    virtual void Edge22(); virtual void Edge23(); virtual void Edge24(); virtual void Edge25();
    virtual void Edge26(); virtual void Edge27(); virtual void Edge28(); virtual void Edge29();
    virtual void Edge30(); virtual void Edge31(); virtual void Edge32(); virtual void Edge33();
    virtual void Edge34();
    virtual cWallVertex* GetStart();  // guess
    virtual cWallVertex* GetEnd();    // guess
};

class cWallSegment {  // guess
public:
    virtual void Segment00(); virtual void Segment01();
    virtual cWallEdge* GetEdge(int side);  // guess
    virtual uint32 GetId();                // guess
};

class cITSWallGraph : public cIGZUnknown {  // guess
public:
    virtual void Clear();  // guess
    virtual void Graph04();
    virtual void Shutdown(int minX, int minY, int minLevel, int maxX, int maxY, int maxLevel);  // guess
    virtual void Update(uint32 a, uint32 b);                             // guess
    virtual void Graph07();
    virtual void Graph08();
    virtual void Graph09();
    virtual cWallVertex* FindVertex(const cTSLocation& location);  // guess
    virtual cWallSegment* GetSegment(uint32 index);                // guess
    virtual cWallSegment* FindSegment(const cWallLocator& wall);   // guess
    virtual void Graph13();
    virtual void Graph14();
    virtual uint32 GetSegmentCount();  // guess
};

class cITSRoomManager : public cIGZUnknown {  // guess
public:
    virtual void Room03(); virtual void Room04();
    virtual void Shutdown();  // guess
    virtual void Room06();
    virtual void Init(int minX, int minY, int minLevel, int maxX, int maxY, int maxLevel);  // guess
    virtual void Update(uint32 a, uint32 b);                         // guess
    virtual void Room09(); virtual void Room10();
    virtual void Rebuild();  // guess
    virtual void Room12(); virtual void Room13();
    virtual void SetRoom(const cTileRef& tile, uint32 value);      // guess
    virtual void GetRoomPair(uint32 a, uint32 b);                  // guess
    virtual cTileRef GetRoomTile(const cTileRef& tile);            // guess
    virtual void Room17(uint32 value);  // guess
    virtual void SetFlags(const cTileRef& tile, uint32 value);     // guess
    virtual cTileRef GetFlagsTile(const cTileRef& tile);           // guess
};

class cWallLayer : public cIGZUnknown {  // guess
public:
    void Clear();                // guess
    bool Has(uint32 id);         // guess
    uint32 First(uint32 id);     // guess
};

class cVertexLayer : public cIGZUnknown {  // guess
public:
    virtual void Layer03(); virtual void Layer04(); virtual void Layer05(); virtual void Layer06();
    virtual void Clear();  // guess

    bool Add(const cWallLocator& wall, uint32 value);  // guess
};

struct cIdEntry {  // guess
    uint32 mFirst;
    uint32 mSecond;
};

class cWallIdMap : public cIGZUnknown {  // guess
public:
    void Clear() {  // guess
        mIds.clear();
        mOther.clear();
    }

    char mUnknown04[0xc];               // guess
    std::map<uint32, cIdEntry> mIds;    // guess
    std::set<uint32> mOther;            // guess
};

struct cHoleRect;  // guess

struct cBox3 {  // guess
    cVector3 mMin;
    cVector3 mMax;
};

struct cHole {  // guess
    cBox3 mBox;
    bool mEnabled;
};

class cPartitionManager : public cIGZUnknown, public cRZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Unknown03();
    virtual bool Shutdown();
    virtual void SetBounds(int minX, int minY, int maxX, int maxY);  // guess
    virtual void Unknown06(); virtual void Unknown07(); virtual void Unknown08();
    virtual void Unknown09();
    virtual bool Reset();                              // guess
    virtual void UpdateAll(uint32 a, uint32 b);        // guess
    virtual void UpdateGraphs(uint32 a);               // guess
    virtual void Rebuild();                            // guess
    virtual void Unknown14(); virtual void Unknown15(); virtual void Unknown16(); virtual void Unknown17();
    virtual bool AddWall(uint32 kind, const cWallLocator& wall);  // guess
    virtual bool RemoveWall(const cWallLocator& wall);            // guess
    virtual void Unknown20(); virtual void Unknown21();
    virtual uint32 GetDiagonalCount();                                  // guess
    virtual cWallLocator GetDiagonal(uint32 index);                     // guess
    virtual uint32 GetDiagonalDegree(const cTSLocation& location);      // guess
    virtual bool HasFenceVertex(const cTSLocation& location);           // guess
    virtual bool HasWallInTile(const cTSTileLocation& tile);            // guess
    virtual bool HasWallAt(const cWallTile& position);              // guess
    virtual bool HasWall(const cWallLocator& wall);                     // guess
    virtual cWallLocator FindDiagonal(const cWallLocator& wall);        // guess
    virtual bool IsSolid(const cWallLocator& wall);                     // guess
    virtual void Unknown31(); virtual void Unknown32(); virtual void Unknown33();
    virtual void OnPostAdded(const cWallLocator& wall);                 // guess
    virtual bool AddPost(const cWallLocator& wall, uint32 value);       // guess
    virtual void Unknown36(); virtual void Unknown37();
    virtual void RebuildRooms();                                        // guess
    virtual void SetHole(uint32 id, const cBox3& box, bool enabled);    // guess
    virtual cITSWallGraph* GraphForKind(int kind);                      // guess
    virtual bool HasWallId(const cWallLocator& wall);                   // guess
    virtual void Unknown42();
    virtual bool WallOnCellEdge(const cWallTile& position);         // guess
    virtual bool HasWallSegment(const cWallLocator& wall);          // guess
    virtual void Unknown45();
    virtual cWallLocator FindFence(const cWallLocator& wall);           // guess
    virtual bool HasFenceInTile(const cTSTileLocation& tile);           // guess
    virtual bool HasDiagonalInTile(const cTSTileLocation& tile);        // guess
    virtual cWallLocator FindWall(const cWallLocator& wall);            // guess
    virtual uint32 GetWallKind(const cWallLocator& wall);               // guess
    virtual void Unknown51(); virtual void Unknown52();
    virtual void GetWallIds(std::set<uint32>* ids);                     // guess
    virtual bool UsesWallPattern(const uint32* id);                     // guess
    virtual uint32 GetWallCount();                                      // guess
    virtual cWallLocator GetWall(uint32 index);                         // guess
    virtual uint32 GetWallDegree(const cTSLocation& location);          // guess
    virtual cWallLocator GetWallFrom(const cTSLocation& location, uint32 index);  // guess
    virtual void Unknown59(); virtual void Unknown60(); virtual void Unknown61(); virtual void Unknown62();
    virtual uint32 GetKindAt(const cTSLocation& location);              // guess
    virtual void Unknown64(); virtual void Unknown65();
    virtual uint32 GetFoundationCount();                                // guess
    virtual cWallLocator GetFoundation(uint32 index);                   // guess
    virtual uint32 GetFoundationDegree(const cTSLocation& location);    // guess
    virtual void Unknown69();
    virtual bool HasFoundationInTile(const cTSTileLocation& tile);      // guess
    virtual bool HasFoundationAt(const cWallTile& position);        // guess
    virtual void Unknown72();
    virtual cWallLocator FindFoundation(const cWallLocator& wall);      // guess
    virtual uint32 GetFoundationId(const cWallLocator& wall);           // guess
    virtual uint32 GetFoundationKindAt(const cTSLocation& location);    // guess
    virtual void GetRoomPair(uint32 a, uint32 b, uint32 kind);          // guess
    virtual cTileRef GetRoomTile(const cTileRef& tile, uint32 kind);    // guess
    virtual cTileRef GetFlagsTile(const cTileRef& tile, uint32 kind);   // guess
    virtual void SetRoom(const cTileRef& tile, uint32 kind, uint32 value);       // guess
    virtual void SetRoomAt(const cTSLocation& location, uint32 kind, uint32 value);  // guess
    virtual void GetRooms(uint32 kind, uint32 value);                           // guess
    virtual void SetFlags(const cTileRef& tile, uint32 kind, uint32 value);      // guess
    virtual bool GetHoleRect(uint32 id, const cVector3& offset, cHoleRect* rect);  // guess
    virtual float GetHoleTop(uint32 id);                                // guess
    virtual void Refresh(int id);                                    // guess

    int GetRoomIndex(uint32 kind);                                   // guess
    cWallSegment* FindNamedWall(const cWallLocator& wall);           // guess
    cWallSegment* FindWallSegmentOnCellEdge(const cWallTile& position);  // guess
    void AddToPartitions(const cWallLocator& wall, uint32 kind);     // guess
    void RemoveFromPartitions(const cWallLocator& wall, uint32 kind);  // guess
    void CreateGraphs();                                             // guess
    void RebuildAdjacency();                                         // guess

    bool mInitialised;               // guess
    bool mReset;                     // guess
    int mMinX, mMinY, mMinLevel;     // guess
    int mMaxX, mMaxY, mMaxLevel;     // guess
    std::map<uint32, cHole> mHoles;  // guess
    cITSRoomManager* mRoomManagers[3];  // guess
    cITSWallGraph* mWallGraphs[12];     // guess
    std::set<int> mDirtyIds;         // guess
    bool mDirty;                        // guess
    cWallLayer* mWallLayerA;            // guess
    cWallIdMap* mIdMapA;                // guess
    cVertexLayer* mPosts;               // guess
    cWallLayer* mWallLayerB;            // guess
    cWallLayer* mWallLayerC;            // guess
    cWallIdMap* mIdMapB;                // guess
};

bool cPartitionManager::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0x6ca2a642:
    case 0x6ca2a64e:
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    default:
        return cRZUnknown::QueryInterface(id, out);
    }
}

// Not matching yet
bool cPartitionManager::Shutdown() {
    mInitialised = false;
    if (mWallLayerA) {
        cWallLayer* pointer = mWallLayerA;
        mWallLayerA = 0;
        pointer->Release();
    }
    if (mWallLayerB) {
        cWallLayer* pointer = mWallLayerB;
        mWallLayerB = 0;
        pointer->Release();
    }
    if (mWallLayerC) {
        cWallLayer* pointer = mWallLayerC;
        mWallLayerC = 0;
        pointer->Release();
    }
    for (int i = 0; i < 3; i++) {
        if (mRoomManagers[i]) {
            cITSRoomManager* pointer = mRoomManagers[i];
            mRoomManagers[i] = 0;
            pointer->Release();
        }
    }
    for (int j = 0; j < 12; j++) {
        if (mWallGraphs[j]) {
            cITSWallGraph* pointer = mWallGraphs[j];
            mWallGraphs[j] = 0;
            pointer->Release();
        }
    }
    if (mIdMapA) {
        cWallIdMap* pointer = mIdMapA;
        mIdMapA = 0;
        pointer->Release();
    }
    if (mIdMapB) {
        cWallIdMap* pointer = mIdMapB;
        mIdMapB = 0;
        pointer->Release();
    }
    if (mPosts) {
        cVertexLayer* pointer = mPosts;
        mPosts = 0;
        pointer->Release();
    }
    return true;
}

void cPartitionManager::SetBounds(int minX, int minY, int maxX, int maxY) {
    mMinX = minX;
    mMinY = minY;
    mMaxX = maxX;
    mMaxY = maxY;
}

bool cPartitionManager::WallOnCellEdge(const cWallTile& position) {
    return FindWallSegmentOnCellEdge(position) != 0;
}

bool cPartitionManager::HasWallSegment(const cWallLocator& wall) {
    return FindNamedWall(wall) != 0;
}

// Not matching yet
bool cPartitionManager::Reset() {
    mReset = false;
    nTSUI::GetMessageServer();
    mIdMapA->Clear();
    mIdMapB->Clear();
    mWallLayerA->Clear();
    mWallLayerB->Clear();
    mWallLayerC->Clear();
    for (int i = 0; i < 12; i++) {
        mWallGraphs[i]->Clear();
        mWallGraphs[i]->Shutdown(mMinX, mMinY, mMinLevel, mMaxX, mMaxY, mMaxLevel);
    }
    for (int j = 0; j < 3; j++) mRoomManagers[j]->Shutdown();
    mPosts->Clear();
    mReset = true;
    mDirty = true;
    return true;
}

// Not matching yet
void cPartitionManager::UpdateAll(uint32 a, uint32 b) {
    for (int i = 0; i < 12; i++) mWallGraphs[i]->Update(a, b);
    for (int j = 0; j < 3; j++) mRoomManagers[j]->Update(a, b);
    mDirty = true;
}

void cPartitionManager::UpdateGraphs(uint32 a) {
    for (int i = 0; i < 12; i++) mWallGraphs[i]->Update(a, 1);
    mDirty = true;
}

void cPartitionManager::Rebuild() {
    for (int i = 0; i < 3; i++) mRoomManagers[i]->Init(mMinX, mMinY, mMinLevel, mMaxX, mMaxY, mMaxLevel);
    mWallLayerA->Clear();
    mWallLayerB->Clear();
    CreateGraphs();
    for (int j = 0; j < 12; j++) mWallGraphs[j]->Shutdown(mMinX, mMinY, mMinLevel, mMaxX, mMaxY, mMaxLevel);
    mDirty = true;
}

bool cPartitionManager::AddWall(uint32 kind, const cWallLocator& wall) {
    cTSTileLocation first;
    cTSTileLocation second;
    first = GetWallTile(wall);
    second = GetReversedWallTile(wall);
    cITSWorldSystem* world = tWorldSystemPtr::Get();
    if (world->IsTileInLot(first) && world->IsTileInLot(second)) {
        AddToPartitions(wall, kind);
        mWallGraphs[9]->FindSegment(wall);
        return true;
    }
    return false;
}

bool cPartitionManager::RemoveWall(const cWallLocator& wall) {
    if (mWallGraphs[9]->FindSegment(wall)) {
        nTSUI::GetMessageServer();
        cRZAutoRefCount<cIGZUnknown> message;
        RemoveFromPartitions(wall, 0x12c);
    }
    return true;
}

cWallLocator cPartitionManager::GetDiagonal(uint32 index) {
    if (mWallGraphs[10] && index < GetDiagonalCount()) {
        cWallEdge* edge = mWallGraphs[10]->GetSegment(index)->GetEdge(0);
        cWallVertex* start = edge->GetStart();
        cWallVertex* end = edge->GetEnd();
        return cWallLocator(start->GetPosition(), end->GetPosition());
    }
    return cWallLocator();
}

uint32 cPartitionManager::GetDiagonalDegree(const cTSLocation& location) {
    if (mWallGraphs[10]) {
        cWallVertex* vertex = mWallGraphs[10]->FindVertex(location);
        if (vertex) return vertex->GetDegree();
    }
    return 0;
}

cWallLocator cPartitionManager::FindDiagonal(const cWallLocator& wall) {
    cWallEdge* edge = mWallGraphs[10]->FindSegment(wall)->GetEdge(0);
    cWallVertex* start = edge->GetStart();
    cWallVertex* end = edge->GetEnd();
    return cWallLocator(start->GetPosition(), end->GetPosition());
}

bool cPartitionManager::AddPost(const cWallLocator& wall, uint32 value) {
    bool added = mPosts->Add(wall, value);
    if (added) OnPostAdded(wall);
    return added;
}

void cPartitionManager::RebuildRooms() {
    for (int i = 0; i < 3; i++) {
        if (mRoomManagers[i]) mRoomManagers[i]->Rebuild();
    }
}

int cPartitionManager::GetRoomIndex(uint32 kind) {
    switch (kind) {
    case 0: return 0;
    case 1: return 1;
    case 2: return 2;
    }
    // The game doesn't check this either.
    return -1;
}

void cPartitionManager::SetHole(uint32 id, const cBox3& box, bool enabled) {
    cHole hole;
    hole.mBox = box;
    hole.mEnabled = enabled;
    mHoles[id] = hole;
}

cITSWallGraph* cPartitionManager::GraphForKind(int kind) {
    switch (kind) {
    case 0: return mWallGraphs[0];
    case 1: return mWallGraphs[1];
    case 2: return mWallGraphs[2];
    case 3: return mWallGraphs[4];
    case 4: return mWallGraphs[5];
    case 5: return mWallGraphs[6];
    case 6: return mWallGraphs[3];
    case 7: return mWallGraphs[7];
    case 8: return mWallGraphs[8];
    case 9: return mWallGraphs[9];
    case 10: return mWallGraphs[10];
    case 11: return mWallGraphs[11];
    }
    return 0;
}

bool cPartitionManager::HasWallId(const cWallLocator& wall) {
    cWallSegment* segment = FindNamedWall(wall);
    if (segment) return mWallLayerA->Has(segment->GetId());
    return false;
}

cWallLocator cPartitionManager::FindFence(const cWallLocator& wall) {
    cWallEdge* edge = mWallGraphs[9]->FindSegment(wall)->GetEdge(0);
    cWallVertex* start = edge->GetStart();
    cWallVertex* end = edge->GetEnd();
    return cWallLocator(start->GetPosition(), end->GetPosition());
}

bool cPartitionManager::HasFenceInTile(const cTSTileLocation& tile) {
    cWallTile positions[2] = {cWallTile(tile, 0x20), cWallTile(tile, 0x10)};
    return WallOnCellEdge(positions[0]) || WallOnCellEdge(positions[1]);
}

bool cPartitionManager::HasDiagonalInTile(const cTSTileLocation& tile) {
    cWallTile positions[2] = {cWallTile(tile, 0x20), cWallTile(tile, 0x10)};
    return HasWallAt(positions[0]) || HasWallAt(positions[1]);
}

cWallLocator cPartitionManager::FindWall(const cWallLocator& wall) {
    cWallSegment* segment = FindNamedWall(wall);
    if (segment) {
        cWallEdge* edge = segment->GetEdge(0);
        cWallVertex* start = edge->GetStart();
        cWallVertex* end = edge->GetEnd();
        return cWallLocator(start->GetPosition(), end->GetPosition());
    }
    return wall;
}

uint32 cPartitionManager::GetWallKind(const cWallLocator& wall) {
    cWallSegment* segment = FindNamedWall(wall);
    if (segment) return mWallLayerA->First(segment->GetId());
    return mWallGraphs[10]->FindSegment(wall) ? 0x12d : 0;
}

uint32 cPartitionManager::GetWallCount() {
    uint32 count = 0;
    if (mWallGraphs[7]) count = mWallGraphs[7]->GetSegmentCount();
    if (mWallGraphs[10]) count += mWallGraphs[10]->GetSegmentCount();
    return count;
}

cWallLocator cPartitionManager::GetWall(uint32 index) {
    uint32 count = mWallGraphs[7]->GetSegmentCount();
    GetDiagonalCount();
    if (mWallGraphs[7] && index < count) {
        cWallEdge* edge = mWallGraphs[7]->GetSegment(index)->GetEdge(0);
        cWallVertex* start = edge->GetStart();
        cWallVertex* end = edge->GetEnd();
        return cWallLocator(start->GetPosition(), end->GetPosition());
    }
    return GetDiagonal(index - count);
}

uint32 cPartitionManager::GetWallDegree(const cTSLocation& location) {
    if (mWallGraphs[7]) {
        cWallVertex* vertex = mWallGraphs[7]->FindVertex(location);
        if (vertex) return vertex->GetDegree();
    }
    return 0;
}

cWallLocator cPartitionManager::GetWallFrom(const cTSLocation& location, uint32 index) {
    if (mWallGraphs[7] && index < GetWallDegree(location)) {
        cWallVertex* vertex = mWallGraphs[7]->FindVertex(location);
        if (vertex) {
            cWallEdge* edge = vertex->GetFirstEdge();
            for (uint32 i = 1; i <= index; i++) edge = edge->GetNext();
            const cTSLocation& end = edge->GetEnd()->GetPosition();
            return cWallLocator(location, cTSLocation(end.x, end.y, end.level));
        }
    }
    return cWallLocator();
}

bool IsSolidWall(const uint32& kind);                 // guess
bool IsFenceKind(const uint32& kind);                 // guess
float GetFenceRegionHeight(const uint32& kind);       // guess

bool cPartitionManager::IsSolid(const cWallLocator& wall) {
    if (!IsSolidWall(GetWallKind(wall))) return HasWall(wall) != 0;
    return true;
}

bool cPartitionManager::HasFenceVertex(const cTSLocation& location) {
    if (mWallGraphs[10]) return mWallGraphs[10]->FindVertex(location) != 0;
    return false;
}

void cPartitionManager::GetRooms(uint32 kind, uint32 value) {
    mRoomManagers[GetRoomIndex(kind)]->Room17(value);
}

uint32 cPartitionManager::GetKindAt(const cTSLocation& location) {
    if (GetFoundationDegree(location)) return GetFoundationKindAt(location);
    uint32 result = 0;
    if (mWallGraphs[7]) {
        cWallVertex* vertex = mWallGraphs[7]->FindVertex(location);
        if (vertex) {
            cWallEdge* first = vertex->GetFirstEdge();
            float best = -1.0f;
            cWallEdge* edge = first;
            do {
                cWallLocator wall(location, edge->GetEnd()->GetPosition());
                uint32 kind = GetWallKind(wall);
                if (IsFenceKind(kind)) {
                    float height = GetFenceRegionHeight(kind);
                    if (height > best) {
                        result = kind;
                        best = height;
                    }
                }
                edge = edge->GetNext();
            } while (edge != first);
        }
    }
    return result;
}

cWallLocator cPartitionManager::GetFoundation(uint32 index) {
    if (mWallGraphs[3] && index < GetFoundationCount()) {
        cWallEdge* edge = mWallGraphs[3]->GetSegment(index)->GetEdge(0);
        cWallVertex* start = edge->GetStart();
        cWallVertex* end = edge->GetEnd();
        return cWallLocator(start->GetPosition(), end->GetPosition());
    }
    return cWallLocator();
}

uint32 cPartitionManager::GetFoundationDegree(const cTSLocation& location) {
    if (mWallGraphs[3]) {
        cWallVertex* vertex = mWallGraphs[3]->FindVertex(location);
        if (vertex) return vertex->GetDegree();
    }
    return 0;
}

cWallLocator cPartitionManager::FindFoundation(const cWallLocator& wall) {
    cWallEdge* edge = mWallGraphs[3]->FindSegment(wall)->GetEdge(0);
    cWallVertex* start = edge->GetStart();
    cWallVertex* end = edge->GetEnd();
    return cWallLocator(start->GetPosition(), end->GetPosition());
}

uint32 cPartitionManager::GetFoundationId(const cWallLocator& wall) {
    cWallSegment* segment = mWallGraphs[3]->FindSegment(wall);
    if (segment) return mWallLayerB->First(segment->GetId());
    return 0;
}

bool IsFoundationKind(const uint32& kind);  // guess

uint32 cPartitionManager::GetFoundationKindAt(const cTSLocation& location) {
    if (mWallGraphs[3]) {
        cWallVertex* vertex = mWallGraphs[3]->FindVertex(location);
        if (vertex) {
            cWallEdge* first = vertex->GetFirstEdge();
            cWallEdge* edge = first;
            do {
                cWallLocator wall(location, edge->GetEnd()->GetPosition());
                uint32 kind = GetFoundationId(wall);
                if (IsFoundationKind(kind)) return kind;
                edge = edge->GetNext();
            } while (edge != first);
        }
    }
    return 0;
}

void cPartitionManager::GetRoomPair(uint32 a, uint32 b, uint32 kind) {
    cITSRoomManager* manager = mRoomManagers[GetRoomIndex(kind)];
    if (manager) manager->GetRoomPair(a, b);
}

cTileRef cPartitionManager::GetRoomTile(const cTileRef& tile, uint32 kind) {
    cITSRoomManager* manager = mRoomManagers[GetRoomIndex(kind)];
    if (manager) return manager->GetRoomTile(tile);
    return cTileRef(-1, -1, 0, 0xff);
}

cTileRef cPartitionManager::GetFlagsTile(const cTileRef& tile, uint32 kind) {
    cITSRoomManager* manager = mRoomManagers[GetRoomIndex(kind)];
    if (manager) return manager->GetFlagsTile(tile);
    return cTileRef(-1, -1, 0, 0xff);
}

void cPartitionManager::SetRoom(const cTileRef& tile, uint32 kind, uint32 value) {
    mRoomManagers[GetRoomIndex(kind)]->SetRoom(tile, value);
}

void cPartitionManager::SetRoomAt(const cTSLocation& location, uint32 kind, uint32 value) {
    cITSRoomManager* manager = mRoomManagers[GetRoomIndex(kind)];
    cTileRef tile;
    GetLocationTile(&tile, location);
    manager->SetRoom(tile, value);
}

void cPartitionManager::SetFlags(const cTileRef& tile, uint32 kind, uint32 value) {
    mRoomManagers[GetRoomIndex(kind)]->SetFlags(tile, value);
}

float cPartitionManager::GetHoleTop(uint32 id) {
    std::map<uint32, cHole>::iterator it = mHoles.find(id);
    if (it != mHoles.end()) {
        cBox3 box = it->second.mBox;
        return box.mMax.z;
    }
    return -1.0f;
}

void cPartitionManager::Refresh(int id) {
    if (mDirty) {
        mDirty = false;
        RebuildAdjacency();
    }
    mDirtyIds.erase(id);
}

// The helpers below are free functions of the namespace that the lot's partition
// code uses; they are listed as open functions of this class's pull request.

// guess: rotates a 2D point by one of the common right-hand angles.
// Not matching yet
void Rotate2D(float* point, int angle) {
    if (!angle) return;
    float x = point[0];
    float y = point[1];
    const float k = 0.70710678f;  // guess: sqrt(2) / 2, kept in the game's .rdata
    switch (angle) {
    case 45:
        point[0] = (x - y) * k;
        point[1] = (y + x) * k;
        break;
    case 90:
        point[0] = -y;
        point[1] = x;
        break;
    case 135:
        point[0] = (-x - y) * k;
        point[1] = (x - y) * k;
        break;
    case 180:
        point[0] = -x;
        point[1] = -y;
        break;
    case -45:
        point[0] = (x + y) * k;
        point[1] = (y - x) * k;
        break;
    case -90:
        point[0] = y;
        point[1] = -x;
        break;
    case -135:
        point[0] = (y - x) * k;
        point[1] = (-x - y) * k;
        break;
    }
}

// guess: orders two roof corners so the nearer one comes first.
// Not matching yet
void OrderRoofCorners(const float* a, const float* b, float* x1, float* y1, float* x2, float* y2) {
    float ax = a[0];
    float ay = a[1];
    float bx = b[0];
    float by = b[1];
    float dx = ax - bx;
    float dy = ay - by;
    bool aFirst;
    if (fabsf(dy) > fabsf(dx)) {
        aFirst = by > ay;
    } else {
        aFirst = bx > ax;
    }
    if (aFirst) {
        *x1 = ax;
        *y1 = ay;
        *x2 = bx;
        *y2 = by;
        return;
    }
    *x2 = ax;
    *y2 = ay;
    *x1 = bx;
    *y1 = by;
}

// guess: edge code of a hip-roof corner; the third argument is unused by the game.
// Not matching yet
unsigned char RoofHipEdges(int x, int y, int unused, int size) {
    int half = (size >> 1) < (y >> 1) ? (size >> 1) : (y >> 1);
    if (x <= half) {
        if (y > half) {
            if (x == size - y - 1) return 6;
            return 0;
        }
        if (x == y) return 10;
        return 0;
    }
    if (y > half) {
        if (size - y == y - x) return 5;
        return 0;
    }
    if (y == y - x - 1) return 9;
    return 0;
}

// guess: the half-hip edge codes of a roof rectangle; the flags pick which half
// gets the extra offset.
// Not matching yet
void RoofHalfHipEdges(int x, int y, int sizeA, int sizeB, bool useA, bool useB) {
    if (sizeA < sizeB) {
        int w = sizeA * 2 - 1;
        if (useA) {
            RoofHipEdges(x + sizeB / 2, y, w, sizeB);
        } else {
            RoofHipEdges(x, y, w, sizeB);
        }
    } else {
        int w = sizeB * 2 - 1;
        if (useB) {
            RoofHipEdges(x + sizeB / 2, sizeA, w, sizeB);
        } else {
            RoofHipEdges(x, sizeA, w, sizeB);
        }
    }
}

// guess: like RoofHipEdges but clamps the half-size to 1..7 first.
// Not matching yet
unsigned char MansardHipEdges(int x, int y, int sizeA, int sizeB) {
    int half = (sizeA >> 1) < (sizeB >> 1) ? (sizeA >> 1) : (sizeB >> 1);
    half -= 1;
    if (half > 7) half = 7;
    if (half <= 0) half = 1;
    if (x <= half) {
        if (y > half) {
            if (x == sizeB - y - 1) return 6;
            return 0;
        }
        if (x == y) return 10;
        return 0;
    }
    int d = sizeA - x - 1;
    if (y <= half) {
        if (y == d) return 9;
        return 0;
    }
    int e = sizeB - y - 1;
    if (d == e) {
        if (d <= 7) return 5;
        return 0;
    }
    return 0;
}

// guess: the hip heights of a roof, one float per grid row/column.
// Not matching yet
void BuildHipHeights(int rows, int cols, float* out) {
    // The game derives both grid strides from the column count; this stands in
    // for that computation.
    int gridCols = cols;
    int gridRows = rows;
    // The grid holds rows * gridCols floats, so both loops stay exclusive and
    // the mirrored row index uses the row count (the column count is only the
    // stride); otherwise row 0 / col == gridCols would write outside the grid.
    for (int row = 0; row < gridRows; ++row) {
        for (int col = 0; col < gridCols; ++col) {
            int v = row < col ? row : col;
            out[row * gridCols + col] = (float)v;
            out[(gridRows - row - 1) * gridCols + col] = (float)v;
            out[row * gridCols + (gridCols - col - 1)] = (float)v;
            out[(gridRows - row - 1) * gridCols + (gridCols - col - 1)] = (float)v;
        }
    }
}

// guess: the mansard heights of a roof, one float per grid row/column.
// Not matching yet
void BuildMansardHeights(int rows, int cols, float* out) {
    // The game derives the clamped half-size from both dimensions.
    int half = (rows < cols ? rows : cols) >> 1;
    half -= 1;
    if (half > 7) half = 7;
    if (half <= 0) half = 1;
    // The grid holds rows * cols floats, so both loops stay exclusive and the
    // mirrored row index uses the row count (cols is only the stride);
    // otherwise row 0 / col == cols would write outside the grid.
    for (int row = 0; row < rows; ++row) {
        for (int col = 0; col < cols; ++col) {
            int v = col;
            if (row > half) {
                if (col > half) v = col;
                else if (row > col) v = row;
                else v = col;
            } else if (row < col) {
                v = col;
            } else {
                v = row;
            }
            if (row > half && col <= half && row > col) v = row;
            out[row * cols + col] = (float)v;
            out[(rows - row - 1) * cols + col] = (float)v;
            out[row * cols + (cols - col - 1)] = (float)v;
            out[(rows - row - 1) * cols + (cols - col - 1)] = (float)v;
        }
    }
}

// guess: whether the segment p->q crosses the axis-aligned line value = c on the
// given axis; when hit is not null it receives the crossing coordinate.
// Not matching yet
bool SegmentCrossesAxis(const float* p, const float* q, float c, float* hit, float* out2, float* out3) {
    // The game only checks the x span against the axis value and the y span
    // against zero here; the axis itself is picked elsewhere.
    float px = p[0], py = p[1];
    float qx = q[0], qy = q[1];
    float lo = px < qx ? px : qx;
    float hi = px < qx ? qx : px;
    if (lo > c) return false;
    if (hi < 0.0f) return false;
    float ylo = py < qy ? py : qy;
    float yhi = py < qy ? qy : py;
    if (ylo > 0.0f) return false;
    if (yhi < 0.0f) return false;
    float dy = qy - py;
    float dx = qx - px;
    float cross = px * dy - dx * py;
    float scaled = dy * c;
    bool crosss;
    if (dy == 0.0f) {
        // parallel to the axis: the crossing test degenerates
        crosss = false;
        if (c >= 0.0f) {
            if (cross < 0.0f) return false;
            if (scaled < cross) return false;
        } else {
            if (cross > 0.0f) return false;
            if (cross < scaled) return false;
        }
        crosss = true;
    } else {
        float t = cross / dy;
        if (hit) *hit = t;
        crosss = true;
    }
    if (!crosss) return false;
    if (out2) *out2 = (float)(py > 0.0f ? 1 : -1);
    return true;
}

}  // namespace nTSWorld
