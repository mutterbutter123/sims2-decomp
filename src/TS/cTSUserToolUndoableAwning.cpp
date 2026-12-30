// cTSUserToolUndoableAwning: the undoable step that adds or removes awnings.
#include "IGZUnknown.h"
#include <vector>

class cIGZMessage2;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSUserToolUndoable : public cIGZUnknown {
public:
    virtual bool Init() = 0;  // guess
    virtual bool Shutdown() = 0;  // guess
    virtual long CommitIt() = 0;  // guess
    virtual long UndoIt() = 0;  // guess
    virtual long RedoIt() = 0;  // guess
    virtual long ResetIt() = 0;  // guess
    virtual void SetCost(long cost) = 0;  // guess
    virtual bool NoCharge() = 0;  // guess
    virtual void Undoable11() = 0;
    virtual long Cost() = 0;  // guess
    virtual long TotalCost() = 0;  // guess
    virtual void Undoable14() = 0;
    virtual void Undoable15() = 0;
    virtual void Undoable16() = 0;
    virtual void Undoable17() = 0;
};

class cTSUserToolUndoable : public cITSUserToolUndoable, public cIGZMessageTarget2 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual long CommitIt();
    virtual long UndoIt();
    virtual long RedoIt();
    virtual long ResetIt();
    virtual void SetCost(long cost);
    virtual bool NoCharge();
    virtual void Undoable11();
    virtual long Cost();
    virtual long TotalCost();
    virtual void Undoable14();
    virtual void Undoable15();
    virtual void Undoable16();
    virtual void Undoable17();
    virtual ~cTSUserToolUndoable();
    virtual void PostUndoMessage(uint32 source);  // guess
    virtual uint32 CommitSelf();  // guess
    virtual long UndoSelf();  // guess
    virtual long RedoSelf();  // guess
    virtual long ResetSelf();  // guess
    virtual void AdjustFunds(long amount);  // guess
    virtual bool DoMessage(cIGZMessage2* message);

    int mUnknown08[19];  // guess
};

// The pair of values the world system keeps for a tile's awning.  // guess
struct cAwningPair {  // guess
    int mFirst;
    int mSecond;
};

// One 20-byte awning tile entry in the undoable list.  // guess
struct cAwningTile {
    int mField0;
    int mField4;
    int mField8;
    cAwningPair mAwnings;  // +0xC guess
};

class cITSWorldSystem {  // guess
public:
    virtual void World00();  virtual void World01();  virtual void World02();
    virtual void World03();  virtual void World04();  virtual void World05();
    virtual void World06();  virtual void World07();  virtual void World08();
    virtual void World09();  virtual void World10();  virtual void World11();
    virtual void World12();  virtual void World13();  virtual void World14();
    virtual void World15();  virtual void World16();  virtual void World17();
    virtual void World18();  virtual void World19();  virtual void World20();
    virtual void World21();  virtual void World22();  virtual void World23();
    virtual void World24();  virtual void World25();  virtual void World26();
    virtual void World27();  virtual void World28();  virtual void World29();
    virtual void World30();
    virtual void World31(cAwningPair* awnings, cAwningTile* tile);  // guess
    virtual void World32();  virtual void World33();  virtual void World34();
    virtual void World35();  virtual void World36();  virtual void World37();
    virtual void World38();  virtual void World39();  virtual void World40();
    virtual void World41();  virtual void World42();  virtual void World43();
    virtual void World44();  virtual void World45();  virtual void World46();
    virtual void World47();  virtual void World48();  virtual void World49();
    virtual void World50();  virtual void World51();  virtual void World52();
    virtual void World53();  virtual void World54();  virtual void World55();
    virtual void World56();  virtual void World57();  virtual void World58();
    virtual void World59();
    virtual cAwningPair* World60(cAwningPair* awnings, cAwningTile* tile);  // guess
    virtual void World61();  virtual void World62();  virtual void World63();
    virtual void World64();  virtual void World65();  virtual void World66();
    virtual void World67();  virtual void World68();  virtual void World69();
    virtual void World70();  virtual void World71();  virtual void World72();
    virtual void World73();  virtual void World74();  virtual void World75();
    virtual void World76();  virtual void World77();  virtual void World78();
    virtual void World79();
};
cITSWorldSystem* GetWorldSystem();  // guess

class cTSUserToolUndoableAwning : public cTSUserToolUndoable {
public:
    virtual ~cTSUserToolUndoableAwning();
    virtual long Do();  // guess
    virtual uint32 CommitSelf();  // guess

    void AnnounceChanges();  // guess
    void ExchangeAwnings();
    uint32 ExchangeSelf();  // guess
    void ExchangeAwning(cAwningTile* tile);  // guess

    std::vector<cAwningTile> mTiles;  // 0x54 guess
};

long cTSUserToolUndoableAwning::Do() {
    long result = cTSUserToolUndoable::CommitIt();
    if (result == 0) {
        AnnounceChanges();
    }
    return result;
}

uint32 cTSUserToolUndoableAwning::CommitSelf() {
    ExchangeAwnings();
    mTiles.clear();
    return 0;
}

void cTSUserToolUndoableAwning::ExchangeAwnings() {
    int count = ((char*)&*mTiles.end() - (char*)&*mTiles.begin()) / 20;
    for (int i = 0; i < count; ++i) {
        ExchangeAwning(&*mTiles.begin() + i);
    }
}

void cTSUserToolUndoableAwning::ExchangeAwning(cAwningTile* tile) {
    cAwningPair oldAwnings = tile->mAwnings;  // guess: the tile's awning values before the exchange
    cITSWorldSystem* world = GetWorldSystem();
    cAwningPair awnings;  // guess: filled by the world system
    cAwningPair* result = world->World60(&awnings, tile);  // guess
    tile->mAwnings = *result;
    world->World31(&oldAwnings, tile);  // guess
}

uint32 cTSUserToolUndoableAwning::ExchangeSelf() {  // guess
    ExchangeAwnings();
    AnnounceChanges();
    return 0;
}

cTSUserToolUndoableAwning::~cTSUserToolUndoableAwning() {
}
