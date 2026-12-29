// cTSUserToolUndoableCurvedPool: the undoable step that adds or removes a curved pool.
#include <vector>

#include "IGZUnknown.h"

class cIGZMessage2;
class cIGZWin;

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
    virtual uint32 UndoSelf();  // guess
    virtual uint32 RedoSelf();  // guess
    virtual long ResetSelf();  // guess
    virtual void AdjustFunds(long amount);  // guess
    virtual bool DoMessage(cIGZMessage2* message);

    uint32 mRefCount;
    cTerrainMessageRegistration mRegistration;
    int mUnknown10;  // guess
    bool mbListening;  // guess
    long mState;  // guess
    cIGZWin* mWorld;  // guess
    bool mbNoCharge;  // guess
    std::vector<cITSUserToolUndoable*> mPreOperations;  // guess
    std::vector<cITSUserToolUndoable*> mAbsolutePostOperations;  // guess
    std::vector<cITSUserToolUndoable*> mPostOperations;  // guess
    float mCost;  // guess
    int mUnknown4c[2];  // guess
};

class cWorld;

class cITSLotQuery {
public:
#define V(n) virtual void Lot##n();
    V(00) V(01) V(02) V(03) V(04) V(05) V(06) V(07) V(08) V(09) V(10) V(11) V(12) V(13) V(14) V(15)
    V(16) V(17) V(18) V(19) V(20) V(21) V(22) V(23) V(24) V(25) V(26) V(27) V(28) V(29) V(30) V(31)
    V(32) V(33) V(34) V(35) V(36) V(37)
#undef V
    virtual cWorld* GetWorld();  // guess
};
cITSLotQuery* GetCurrentLot();

struct CurvedPoolEntry {  // guess
    int mId;
    int mTile0;
    int mTile1;
    int mTile2;
    int mDirection;
};

class cWorld {
public:
    virtual void World00(); virtual void World01(); virtual void World02(); virtual void World03();
    virtual void World04(); virtual void World05(); virtual void World06(); virtual void World07();
    virtual int AddPool(int* tile, uint32 direction, int extra);  // guess
    virtual bool RemovePool(int id);  // guess
    virtual CurvedPoolEntry* Find(int id);  // guess
};

class cTSUserToolUndoableCurvedPool : public cTSUserToolUndoable {
public:
    virtual ~cTSUserToolUndoableCurvedPool();
    virtual uint32 CommitSelf();
    virtual bool AddPool(int* tile, uint32 direction, int* outId);  // guess
    virtual bool RemovePool(int id);  // guess

    void ReverseAll();  // guess

    int mCurvedState;  // guess
    std::vector<CurvedPoolEntry> mEntries;  // guess
};

uint32 cTSUserToolUndoableCurvedPool::CommitSelf() {
    ReverseAll();
    mEntries.clear();
    mCurvedState = 0;
    return 0;
}

bool cTSUserToolUndoableCurvedPool::AddPool(int* tile, uint32 direction, int* outId) {
    cITSLotQuery* lot = GetCurrentLot();
    cWorld* world = lot->GetWorld();
    int id = world->AddPool(tile, direction, -1);
    *outId = id;
    if (id != -1) {
        CurvedPoolEntry entry;
        entry.mId = id;
        entry.mTile0 = tile[0];
        entry.mTile1 = tile[1];
        entry.mTile2 = tile[2];
        entry.mDirection = direction;
        mEntries.push_back(entry);
        mCurvedState = 1;
        return true;
    }
    return false;
}

// Not matching yet
bool cTSUserToolUndoableCurvedPool::RemovePool(int id) {
    cITSLotQuery* lot = GetCurrentLot();
    cWorld* world = lot->GetWorld();
    CurvedPoolEntry* item = world->Find(id);
    if (!item) return false;
    CurvedPoolEntry entry = *item;
    if (!world->RemovePool(item->mId)) return false;
    mEntries.push_back(entry);
    mCurvedState = 2;
    return true;
}

// Not matching yet
cTSUserToolUndoableCurvedPool::~cTSUserToolUndoableCurvedPool() {}
