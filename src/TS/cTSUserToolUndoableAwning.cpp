// cTSUserToolUndoableAwning: the undoable step that adds or removes awnings.
#include "IGZUnknown.h"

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

// One 20-byte awning tile entry in the undoable list.  // guess
struct cAwningTile {
    int mField0;
    int mField4;
    int mField8;
    int mFieldC;
    int mField10;
};

class cTSUserToolUndoableAwning : public cTSUserToolUndoable {
public:
    virtual ~cTSUserToolUndoableAwning();
    virtual long Do();  // guess
    virtual uint32 CommitSelf();  // guess

    void AnnounceChanges();  // guess
    void ExchangeAwnings();
    uint32 ExchangeSelf();  // guess
    void ExchangeAwning(cAwningTile* tile);  // guess

    cAwningTile* mTilesBegin;  // guess
    cAwningTile* mTilesEnd;  // guess
    int mUnknown5c;  // guess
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
    if (mTilesBegin != mTilesEnd) {
        mTilesEnd = mTilesBegin;
    }
    return 0;
}

void cTSUserToolUndoableAwning::ExchangeAwnings() {
    int count = ((char*)mTilesEnd - (char*)mTilesBegin) / 20;
    for (int i = 0; i < count; ++i) {
        ExchangeAwning(mTilesBegin + i);
    }
}

uint32 cTSUserToolUndoableAwning::ExchangeSelf() {  // guess
    ExchangeAwnings();
    AnnounceChanges();
    return 0;
}

// Not matching yet
cTSUserToolUndoableAwning::~cTSUserToolUndoableAwning() {
}
