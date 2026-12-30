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

struct cAwningTile {  // guess
    int mData[5];
};

class cTSUserToolUndoableDeckFoundation : public cTSUserToolUndoable {
public:
    virtual ~cTSUserToolUndoableDeckFoundation();
    virtual uint32 Do();
    virtual uint32 CommitSelf();

    void ReverseAll();  // guess
    void Reverse(cAwningTile* tile);  // guess

    std::vector<cAwningTile> mEntries;  // guess
};

cTSUserToolUndoableDeckFoundation::~cTSUserToolUndoableDeckFoundation() {}

uint32 cTSUserToolUndoableDeckFoundation::Do() {
    MakeChildrenFree();
    return cTSUserToolUndoable::CommitIt();
}

uint32 cTSUserToolUndoableDeckFoundation::CommitSelf() {
    ReverseAll();
    mEntries.clear();
    return 0;
}

void cTSUserToolUndoableDeckFoundation::ReverseAll() {
    int count = ((char*)&*mEntries.end() - (char*)&*mEntries.begin()) / 20;
    for (int i = 0; i < count; ++i) {
        Reverse(&*mEntries.begin() + i);
    }
}

// Reverses one deck foundation change: the tile's stored value is replaced by
// the object's answer to the query, and the old value is handed back through
// a second virtual call.
void cTSUserToolUndoableDeckFoundation::Reverse(cAwningTile* tile) {
    int saved = tile->mUnknown10;
    tile->mUnknown10 = mWorld->Virtual14(tile);
    mWorld->Virtual29(&saved);
}
