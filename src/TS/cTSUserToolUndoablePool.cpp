// cTSUserToolUndoablePool: records and removes a group of undoable pool edits.
#include <vector>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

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
    virtual long CommitSelf();  // guess
    virtual long UndoSelf();  // guess
    virtual long RedoSelf();  // guess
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
    std::vector<cRZAutoRefCount<cITSUserToolUndoable> > mPreOperations;  // guess
    std::vector<cRZAutoRefCount<cITSUserToolUndoable> > mAbsolutePostOperations;  // guess
    std::vector<cRZAutoRefCount<cITSUserToolUndoable> > mPostOperations;  // guess
    float mCost;  // guess
    int mUnknown4c[2];  // guess
};

struct cTSLocation {  // guess
    float x;
    float y;
    int level;
};

class cITSLotQuery;

class cTSWorldItem {  // guess
public:
    int mId;
    cTSLocation mLocation;
    int mOffsetX;
    int mOffsetY;
    int mField18;
    float mField1c;
    float mField20;
};

class cTSWorld  // guess
{
public:
    virtual void W00(); virtual void W01(); virtual void W02(); virtual void W03();
    virtual void W04(); virtual void W05(); virtual void W06(); virtual void W07();
    virtual int AddPool(void* low, void* high, int unknown18, float f1c, float f20, int unused);
    virtual bool RemovePool(int id);
    virtual cTSWorldItem* Find(int id);
};

class cITSLotQuery  // guess
{
public:
    virtual void L00(); virtual void L01(); virtual void L02(); virtual void L03();
    virtual void L04(); virtual void L05(); virtual void L06(); virtual void L07();
    virtual void L08(); virtual void L09(); virtual void L10(); virtual void L11();
    virtual void L12(); virtual void L13(); virtual void L14(); virtual void L15();
    virtual void L16(); virtual void L17(); virtual void L18(); virtual void L19();
    virtual void L20(); virtual void L21(); virtual void L22(); virtual void L23();
    virtual void L24(); virtual void L25(); virtual void L26(); virtual void L27();
    virtual void L28(); virtual void L29(); virtual void L30(); virtual void L31();
    virtual void L32(); virtual void L33(); virtual void L34(); virtual void L35();
    virtual void L36();
    virtual cTSWorld* GetWorld();
};

cITSLotQuery* GetCurrentLot();

class cTSUserToolUndoablePool : public cTSUserToolUndoable {
public:
    struct Pool {
        Pool(int id, void* low, void* high, int unknown18, float f1c, float f20);  // guess
        int mId;
        void* mLow;
        void* mHigh;
        int mUnknown18;
        float mField1c;
        float mField20;
        int mExtra[4];
    };

    virtual ~cTSUserToolUndoablePool();
    virtual long CommitSelf();
    virtual bool AddPool(void* low, void* high, int unknown18, float f1c, float f20, int* outId);  // guess
    virtual bool RemovePool(int id);  // guess

    void ReverseAll();  // guess

    int mState;  // guess
    std::vector<Pool> mPools;  // guess
};

long cTSUserToolUndoablePool::CommitSelf() {
    ReverseAll();
    mPools.clear();
    mState = 0;
    return 0;
}

bool cTSUserToolUndoablePool::AddPool(void* low, void* high, int unknown18, float f1c, float f20, int* outId) {
    cITSLotQuery* lot = GetCurrentLot();
    cTSWorld* world = lot->GetWorld();
    int id = world->AddPool(low, high, unknown18, f1c, f20, -1);
    *outId = id;
    if (id != -1) {
        Pool pool(id, low, high, unknown18, f1c, f20);
        mPools.push_back(pool);
        mState = 1;
        return true;
    }
    return false;
}

// Not matching yet
bool cTSUserToolUndoablePool::RemovePool(int id) {
    cITSLotQuery* lot = GetCurrentLot();
    cTSWorld* world = lot->GetWorld();
    cTSWorldItem* item = world->Find(id);
    if (!item) return false;
    cTSLocation location;
    location.x = item->mLocation.x + (float)item->mOffsetX;
    location.level = item->mLocation.level;
    location.y = item->mLocation.y + (float)item->mOffsetY;
    Pool pool(item->mId, &item->mLocation, &location, item->mField18, item->mField1c, item->mField20);
    if (!world->RemovePool(pool.mId)) return false;
    mPools.push_back(pool);
    mState = 2;
    return true;
}

// Not matching yet
cTSUserToolUndoablePool::~cTSUserToolUndoablePool() {}
