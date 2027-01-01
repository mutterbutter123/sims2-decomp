// nTSCASCore::cTSCASBodyPartSystem::Rebuild, plus the nTSCASCore free helpers that the
// same pull request leaves open.
//
// The virtual functions already matched in src/TS/cTSCASBodyPartSystem.cpp receive
// the cITSCASBodyPartSystem subobject, which sits 0x1c bytes into the object, while
// Rebuild and the other non-virtual members that Create-a-Sim calls directly are
// members of the object itself (their callers adjust the this pointer by -0x1c).
// This file repeats the declaration at the object's real base so Rebuild's member
// offsets line up with the game. It stays in its own file because the existing unit
// keeps its recorded compiler profile and its class declaration is at the other base.

#include <stdint.h>
#include "IGZUnknown.h"
#include "cGZDBSegmentDirectoryFiles.h"

namespace nTSCASCore {

// guess: these small free helpers are not members of cTSCASBodyPartSystem; they live in
// the nTSCASCore namespace and are grouped here because they belong to the same pull
// request as Rebuild.

int PartSubKindCode(int kind) {  // guess
    return (kind != 1) + 1;
}

uint32 OutfitPartMapKey(uint32 part, uint32 outfit) {  // guess
    return (outfit << 16) | (uint16)part;
}

uint32 SkinWordOf(uint32 skin) {  // guess
    switch (skin) {
        case 1: return 3;
        case 3: return 0xf;
        case 4: return 0xe;
        case 0:
        case 2: return 9;
        default: return 0;
    }
}

uint32 PartIdCategoryMask(uint32 part) {  // guess
    switch (part) {
        case 1: return 8;
        case 3: return 0x280;
        case 4: return 0x3d40;
        case 0:
        case 2: return 2;
        default: return 0;
    }
}

struct cSnapshotRecord {  // guess: opaque record with a timestamp at +0x14
    char mPad00[0x14];
    uint32 mTime;  // +0x14, guess
};

bool TakenOffEarlier(cSnapshotRecord* first, cSnapshotRecord* second) {  // guess
    return second->mTime > first->mTime;
}

cGZPersistResourceKey GetBreedBinKey() {  // guess
    cGZPersistResourceKey key;
    key.mType = 0x6c4f359d;
    key.mGroup = 0xff89b128;
    key.mInstance = 0x2000;
    key.mInstanceHigh = 0;
    return key;
}

// The two body-mesh trees the system keeps. Each tree has its own out-of-line destroy
// helper in the game (the helpers differ in which node-destroy function they call), so
// each tree gets its own type here. The helpers take the container twice: once as the
// thiscall pointer and once as their first stack argument. They have no body in this
// file; the game's definitions live elsewhere.  // guess
template <class TNode>
class cBodyMeshTree {  // guess
public:
    void Clear(cBodyMeshTree<TNode>* tree, TNode* root);  // guess

    TNode* mHead;  // +0x00, guess
    TNode* mRoot;  // +0x04, guess
};

class cBodyMeshNode {  // guess
public:
    cBodyMeshNode* mNext;   // +0x00, guess
    cBodyMeshNode* mRoot;   // +0x04, guess
    cBodyMeshNode* mChild;  // +0x08, guess
};

class cPartMeshNode {  // guess: the second tree's nodes, destroyed by a different helper
public:
    cPartMeshNode* mNext;   // +0x00, guess
    cPartMeshNode* mRoot;   // +0x04, guess
    cPartMeshNode* mChild;  // +0x08, guess
};

typedef cBodyMeshTree<cBodyMeshNode> tBodyMeshTree;   // guess
typedef cBodyMeshTree<cPartMeshNode> tPartMeshTree;   // guess

class cTSCASBodyPartSystem {  // guess: the object's real layout, repeated here so
                              // Rebuild's member offsets line up with the game
public:
    void Rebuild();

    char mUnknown00[0x2c];
    tBodyMeshTree* mBodyMeshes;  // +0x2c, guess
    char mUnknown30[0x18];
    tPartMeshTree* mPartMeshes;  // +0x48, guess
};

void cTSCASBodyPartSystem::Rebuild() {
    // The game destroys each mesh tree and reinitializes its head node in place.
    tBodyMeshTree* tree = mBodyMeshes;
    cBodyMeshNode* head = tree->mHead;
    tree->Clear(tree, head->mRoot);
    head->mRoot = head;
    head->mNext = head;
    head->mChild = head;
    tree->mRoot = 0;

    tPartMeshTree* partTree = mPartMeshes;
    cPartMeshNode* partHead = partTree->mHead;
    partTree->Clear(partTree, partHead->mRoot);
    partHead->mRoot = partHead;
    partHead->mNext = partHead;
    partHead->mChild = partHead;
    partTree->mRoot = 0;
}

}  // namespace nTSCASCore