// cTSUserToolUndoableDeckFoundation: the undoable step that changes the deck foundation.
#include <vector>

#include "IGZUnknown.h"

class cIGZMessage2;
class cIGZWin;

class cIGZMessageTarget2 : public cIGZUnknown {
public:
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

class cTerrainMessageRegistration {
public:
    int mData[1];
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
    void MakeChildrenFree();  // guess

    uint32 mRefCount;
    cTerrainMessageRegistration mRegistration;
    int mUnknown10;  // guess
    bool mbListening;  // guess
    long mState;  // guess
    cIGZWin* mWorld;  // guess
    bool mbNoCharge;  // guess
    std::vector<int> mPreOperations;  // guess
    std::vector<int> mAbsolutePostOperations;  // guess
    std::vector<int> mPostOperations;  // guess
    float mCost;  // guess
    int mUnknown4c[2];  // guess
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

// The game-state controller, with only the vtable slots Reverse uses named.  // guess
class cTSGameStateController {  // guess
public:
    virtual void Controller00();  virtual void Controller01();  virtual void Controller02();
    virtual void Controller03();  virtual void Controller04();  virtual void Controller05();
    virtual void Controller06();  virtual void Controller07();  virtual void Controller08();
    virtual void Controller09();  virtual void Controller10();  virtual void Controller11();
    virtual void Controller12();  virtual void Controller13();  virtual void Controller14();
    virtual void Controller15();  virtual void Controller16();  virtual void Controller17();
    virtual void Controller18();  virtual void Controller19();  virtual void Controller20();
    virtual void Controller21();  virtual void Controller22();  virtual void Controller23();
    virtual void Controller24();  virtual void Controller25();  virtual void Controller26();
    virtual void Controller27();  virtual void Controller28();
    virtual void Controller29(int* saved, cAwningTile* tile);  // guess: 0x74
    virtual void Controller30();  virtual void Controller31();  virtual void Controller32();
    virtual void Controller33();  virtual void Controller34();  virtual void Controller35();
    virtual void Controller36();  virtual void Controller37();  virtual void Controller38();
    virtual void Controller39();  virtual void Controller40();  virtual void Controller41();
    virtual void Controller42();  virtual void Controller43();  virtual void Controller44();
    virtual void Controller45();  virtual void Controller46();  virtual void Controller47();
    virtual void Controller48();  virtual void Controller49();  virtual void Controller50();
    virtual void Controller51();  virtual void Controller52();  virtual void Controller53();
    virtual void Controller54();  virtual void Controller55();  virtual void Controller56();
    virtual void Controller57();
    virtual int Controller58(cAwningTile* tile);  // guess: 0xE8
};
cTSGameStateController* GetGameStateController();  // guess

class cTSUserToolUndoableDeckFoundation : public cTSUserToolUndoable {
public:
    cTSUserToolUndoableDeckFoundation();  // guess
    cTSGameStateController* GetGameStateController();  // guess: member-style getter
    virtual ~cTSUserToolUndoableDeckFoundation();
    virtual uint32 Do();
    virtual uint32 CommitSelf();
    virtual long UndoSelf();  // guess

    void ReverseAll();  // guess
    void Reverse(cAwningTile* tile);  // guess

    std::vector<cAwningTile> mEntries;  // guess
};

cTSUserToolUndoableDeckFoundation::~cTSUserToolUndoableDeckFoundation() {}

uint32 cTSUserToolUndoableDeckFoundation::Do() {
    MakeChildrenFree();
    return cTSUserToolUndoable::CommitIt();
}

cTSUserToolUndoableDeckFoundation::cTSUserToolUndoableDeckFoundation() {  // guess
}

uint32 cTSUserToolUndoableDeckFoundation::CommitSelf() {
    ReverseAll();
    mEntries.clear();
    return 0;
}

long cTSUserToolUndoableDeckFoundation::UndoSelf() {
    ReverseAll();
    return 0;
}

void cTSUserToolUndoableDeckFoundation::ReverseAll() {
    int count = ((char*)&*mEntries.end() - (char*)&*mEntries.begin()) / 20;
    for (int i = 0; i < count; ++i) {
        Reverse(&*mEntries.begin() + i);
    }
}

// Reverses one deck foundation change: the tile's stored value is replaced by
// the controller's answer to the query, and the old value is handed back
// through a second virtual call.
void cTSUserToolUndoableDeckFoundation::Reverse(cAwningTile* tile) {
    int saved = tile->mAwnings.mSecond;  // guess: the tile's stored value before the change
    tile->mAwnings.mSecond = GetGameStateController()->Controller58(tile);  // guess
    GetGameStateController()->Controller29(&saved, tile);  // guess
}
