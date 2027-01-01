// nTSWorld::cRoomManager: which room each quadrant of the lot belongs to.
// Names are guesses except the class name (RTTI).
#include "IGZUnknown.h"
#include "c3DArray.h"

class cIGZOStream;  // guess
class cIGZIStream;  // guess

class cITSStateRegistryOwner : public cIGZUnknown {  // guess
public:
    virtual void Unknown03(); virtual void Unknown04(); virtual void Unknown05(); virtual void Unknown06();
    virtual void Unknown07(); virtual void Unknown08(); virtual void Unknown09(); virtual void Unknown10();
    virtual void Unknown11(); virtual void Unknown12(); virtual void Unknown13(); virtual void Unknown14();
    virtual void Unknown15(); virtual void Unknown16(); virtual void Unknown17(); virtual void Unknown18();
    virtual void Unknown19(); virtual void Unknown20(); virtual void Unknown21(); virtual void Unknown22();
    virtual void Unknown23(); virtual void Unknown24(); virtual void Unknown25(); virtual void Unknown26();
    virtual void Unknown27(); virtual void Unknown28(); virtual void Unknown29(); virtual void Unknown30();
    virtual void Unknown31(); virtual void Unknown32(); virtual void Unknown33(); virtual void Unknown34();
    virtual void Unknown35(); virtual void Unknown36(); virtual void Unknown37(); virtual void Unknown38();
    virtual void Unknown39(); virtual void Unknown40(); virtual void Unknown41(); virtual void Unknown42();
    virtual void Unknown43(); virtual void Unknown44(); virtual void Unknown45(); virtual void Unknown46();
    virtual void Unknown47(); virtual void Unknown48(); virtual void Unknown49(); virtual void Unknown50();
    virtual void Unknown51(); virtual void Unknown52(); virtual void Unknown53(); virtual void Unknown54();
    virtual void Unknown55(); virtual void Unknown56(); virtual void Unknown57(); virtual void Unknown58();
    virtual void Unknown59(); virtual void Unknown60(); virtual void Unknown61(); virtual void Unknown62();
    virtual void Unknown63(); virtual void Unknown64(); virtual void Unknown65(); virtual void Unknown66();
    virtual void Unknown67(); virtual void Unknown68(); virtual void Unknown69(); virtual void Unknown70();
    virtual void Unknown71();
    virtual void Save(cIGZUnknown* object, cIGZOStream* stream, uint32 flags);               // guess
    virtual int Load(cIGZUnknown* object, cIGZIStream* stream, uint32 flags, uint32 unused);  // guess
};

cITSStateRegistryOwner* GetStateRegistry();

namespace nTSWorld {

struct cRoomQuad {  // guess
    int x;
    int y;
    int level;
    unsigned char mask;
};

struct cRoomTile {  // guess
    uint16 room[4];
};

class cRoomManager : public cIGZUnknown {
public:
    cRoomManager();  // guess: stub, emits the vtable and deleting destructor
    virtual bool Read(cIGZIStream* stream, uint32 instance);   // guess
    virtual void Write(cIGZOStream* stream, uint32 instance);  // guess
    virtual bool Reset();                                      // guess
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void ApplyChanges();  // guess
    virtual void Slot11();
    virtual void SetRoom(uint16 room, const cRoomQuad& quad);  // guess
    virtual short RoomAt(const cRoomQuad& quad, unsigned char outsideIsMinusOne);  // guess
    virtual ~cRoomManager();

    void Rebuild();                                                           // guess
    short RoomAtUnchecked(const cRoomQuad& quad);                             // guess
    void FloodNeighbours(short from, short to, const cRoomQuad& quad);         // guess
    void MarkDirty(short room);                                               // guess
    void MoveQuadrant(const cRoomQuad& quad, short from, short to);           // guess

    int mUnknown04;  // guess
    int mUnknown08;  // guess
    int mOriginX;    // guess
    int mOriginY;    // guess
    int mOriginLevel;  // guess
    c3DArray<cRoomTile>* mTiles;  // guess
    char mPad1c[0x4c - 0x1c];  // guess
};

// Not matching yet
cRoomManager::cRoomManager() {}

bool cRoomManager::Read(cIGZIStream* stream, uint32 instance) {
    if (!GetStateRegistry()->Load((cIGZUnknown*)mTiles, stream, instance, 0)) {
        Rebuild();
        return true;
    }
    return false;
}

void cRoomManager::Write(cIGZOStream* stream, uint32 instance) {
    GetStateRegistry()->Save((cIGZUnknown*)mTiles, stream, instance);
}

short cRoomManager::RoomAt(const cRoomQuad& quad, unsigned char outsideIsMinusOne) {
    cRoomTile tile;
    do {
        if (!mTiles) break;
        int x = quad.x - mOriginX;
        if (x < 0 || x >= mTiles->mSizeX) break;
        int y = quad.y - mOriginY;
        if (y < 0 || y >= mTiles->mSizeY) break;
        int level = quad.level - mOriginLevel;
        if (level < 0 || level >= mTiles->mLevels) break;
        tile = mTiles->mData[(level * mTiles->mSizeX + x) * mTiles->mSizeY + y];
        for (int i = 0; i < 4; i++) {
            if (quad.mask & static_cast<unsigned char>(1 << i)) return tile.room[i];
        }
        return static_cast<short>(-1);
    } while (0);
    return outsideIsMinusOne ? -1 : 0;
}

}  // namespace nTSWorld
