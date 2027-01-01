// Conversions between tiles, lot locations and world positions, and the iterators over tiles.
#include "IGZUnknown.h"

struct FTilePt {  // 16.16 fixed point
    int x, y;
};
struct cVector2 {
    float x, y;
    cVector2(float x_, float y_) : x(x_), y(y_) {}
};
struct cVector3 {
    float x, y, z;
    cVector3() {}
    cVector3(const float& x_, const float& y_, const float& z_) : x(x_), y(y_), z(z_) {}
};
struct cTSLocation {
    float x, y;
    int level;
    cTSLocation(const float& x_, const float& y_, const int& level_) : x(x_), y(y_), level(level_) {}
};
struct cTSTileLocation {  // guess
    int x, y, level;
    cTSTileLocation() : x(-1), y(-1), level(0) {}
    cTSTileLocation(int x_, int y_, int level_) : x(x_), y(y_), level(level_) {}
    cTSTileLocation(const cTSTileLocation& other) : x(other.x), y(other.y), level(other.level) {}
};
struct cTSPackedTile {  // guess
    signed char y, x, level;
};
class cITSSlot : public cIGZUnknown {
public:
    virtual void Unknown03();
    virtual float GetOffsetX();  // guess
    virtual float GetOffsetY();  // guess
    virtual float GetHeight();   // guess
};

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
    virtual void World63(); virtual void World64(); virtual void World65(); virtual void World66();
    virtual void World67(); virtual void World68(); virtual void World69(); virtual void World70();
    virtual void World71(); virtual void World72(); virtual void World73(); virtual void World74();
    virtual void World75(); virtual void World76(); virtual void World77(); virtual void World78();
    virtual void World79(); virtual void World80();
    virtual int GetFirstTileX();  // guess
    virtual int GetFirstTileY();  // guess
    virtual int GetLastTileX();   // guess
    virtual int GetLastTileY();   // guess
    virtual void World85(); virtual void World86(); virtual void World87();
    virtual int GetFirstLevel();  // guess
    virtual int GetLastLevel();   // guess
};

typedef cServicePtr<cITSWorldSystem, 0x4a037ee3, 0x49ff7d6f> tWorldSystemPtr;

class cTSTileIterator {  // guess
public:
    cTSTileIterator(cITSWorldSystem* world);
    cTSTileIterator(int level, cITSWorldSystem* world);
    bool IsDone();
    cTSTileIterator& Next();
    cTSTileIterator& NextQuadrant();
    cTSTileLocation GetCurrent();

    cTSTileLocation mFirst;    // guess
    cTSTileLocation mLast;     // guess
    cTSTileLocation mCurrent;  // guess
    signed char mQuadrant;     // guess: one bit per quarter of the tile
};

struct cLocationIterator {  // guess
    cLocationIterator(const cTSLocation* location);
    cTSTileLocation GetCurrent();

    int mIndex;             // guess
    cTSTileLocation mTile;  // guess
};

extern const int kCornerOffsetX[4];  // guess
extern const int kCornerOffsetY[4];  // guess

int GetPositionLevel(const cVector3& position);        // guess
float GetLocationHeight(const cTSLocation& location);  // guess

cTSTileLocation* PackedToTile(cTSTileLocation* out, const cTSPackedTile& tile) {
    int level = tile.level;  // counted from 1
    int x = tile.x;
    int y = tile.y;
    out->x = x;
    out->y = y;
    out->level = level - 1;
    return out;
}

cTSLocation TileToLocation(const FTilePt& tile, int level) {
    return cTSLocation(tile.x * (1.0f / 65536.0f), tile.y * (1.0f / 65536.0f), level - 1);
}

cVector2 TileToPosition(const FTilePt& tile) {
    return cVector2(tile.x * (1.0f / 65536.0f), tile.y * (1.0f / 65536.0f));
}

// Directions count eighths of a turn.
float DirectionToRadians(uint16 direction) {
    return static_cast<short>(2 - direction) * 0.78539816f;
}

int DirectionFromData(uint16 value) {
    return (10 - static_cast<short>(value)) % 8;
}

int SlotFacingToDirection(short facing) {
    return (8 - facing) % 8;
}

cVector3* GetSlotOffset(cVector3* out, cITSSlot* slot) {
    if (slot) {
        out->x = slot->GetOffsetX();
        out->y = -slot->GetOffsetY();
        out->z = slot->GetHeight();
    }
    return out;
}

cTSLocation PositionToLocation(const cVector3& position) {
    return cTSLocation(position.x, position.y, GetPositionLevel(position));
}

cVector3 LocationToPosition(const cTSLocation& location) {
    return cVector3(location.x, location.y, GetLocationHeight(location));
}

cTSTileIterator::cTSTileIterator(cITSWorldSystem* world) : mQuadrant(-1) {
    if (!world) {
        world = tWorldSystemPtr::Get();
    }
    mFirst.x = world->GetFirstTileX();
    mFirst.y = world->GetFirstTileY();
    mFirst.level = world->GetFirstLevel();
    mLast.x = world->GetLastTileX();
    mLast.y = world->GetLastTileY();
    mLast.level = world->GetLastLevel();
    mCurrent = mFirst;
    mQuadrant = 1;
}

cTSTileIterator::cTSTileIterator(int level, cITSWorldSystem* world) {
    if (!world) {
        world = tWorldSystemPtr::Get();
    }
    mFirst.x = world->GetFirstTileX();
    mFirst.y = world->GetFirstTileY();
    mFirst.level = level;
    mLast.x = world->GetLastTileX();
    mLast.y = world->GetLastTileY();
    mLast.level = level;
    mCurrent = mFirst;
}

cTSTileIterator& cTSTileIterator::NextQuadrant() {
    mQuadrant <<= 1;
    if (mQuadrant > 8) {
        mQuadrant = 1;
        Next();
    }
    return *this;
}

bool cTSTileIterator::IsDone() {
    return mCurrent.level > mLast.level;
}

cTSTileIterator& cTSTileIterator::Next() {
    if (++mCurrent.y > mLast.y) {
        mCurrent.y = mFirst.y;
        if (++mCurrent.x > mLast.x) {
            mCurrent.x = mFirst.x;
            mCurrent.level++;
        }
    }
    return *this;
}

cLocationIterator::cLocationIterator(const cTSLocation* location)
    : mIndex(0), mTile(*reinterpret_cast<const cTSTileLocation*>(location)) {
    // The game copies the location's three dwords straight into the tile member.
}

cTSTileLocation cLocationIterator::GetCurrent() {
    return cTSTileLocation(kCornerOffsetX[mIndex] + mTile.x, kCornerOffsetY[mIndex] + mTile.y, mTile.level);
}

cTSTileLocation cTSTileIterator::GetCurrent() {
    return mCurrent;
}
