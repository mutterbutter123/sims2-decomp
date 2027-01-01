// nTSCASCore CAS catalog helper functions. These are small free helpers used by the bin/skin
// catalog code. They are kept in their own translation unit so they cannot be inlined into, or
// disturb, the already-matched catalog member functions. The names and the cTakenOffEntry layout
// below are guesses: the symbols are not present in the game's symbol table.

#include "cGZDBSegmentDirectoryFiles.h"

namespace nTSCASCore {

// guess: packs a 16-bit part id into the low word and a 16-bit value into the high word.
uint32 OutfitPartMapKey(uint16 partId, uint32 other) {
    return (other << 16) | partId;
}

// guess: the resource key of the "breed" bin.
cGZPersistResourceKey GetBreedBinKey() {
    cGZPersistResourceKey key;
    key.mType = 0x6c4f359d;
    key.mGroup = 0xff89b128;
    key.mInstance = 0x2000;
    key.mInstanceHigh = 0;
    return key;
}

// guess: returns a sub-kind code; 1 for kind 1, 2 otherwise.
int PartSubKindCode(int kind) {
    return 1 + (kind != 1);
}

// guess: maps a part id category to a "skin word" value.
uint32 SkinWordOf(uint32 category) {
    switch (category) {
    case 1: return 3;
    case 3: return 15;
    case 4: return 14;
    case 0: return 9;
    case 2: return 9;
    default: return 0;
    }
}

// guess: maps a part id category to a mask.
uint32 PartIdCategoryMask(uint32 category) {
    switch (category) {
    case 1: return 8;
    case 3: return 0x280;
    case 4: return 0x3d40;
    case 0: return 2;
    case 2: return 2;
    default: return 0;
    }
}

// guess: a record whose sort key (when it was taken off) lives at offset 0x14.
struct cTakenOffEntry {  // guess
    uint32 mUnknown0;   // 0x00
    uint32 mUnknown4;   // 0x04
    uint32 mUnknown8;   // 0x08
    uint32 mUnknownC;   // 0x0c
    uint32 mUnknown10;  // 0x10
    uint32 mSortKey;    // 0x14
};

// guess: true when the second entry was taken off earlier than the first.
bool TakenOffEarlier(cTakenOffEntry* a, cTakenOffEntry* b) {
    return b->mSortKey > a->mSortKey;
}

}  // namespace nTSCASCore