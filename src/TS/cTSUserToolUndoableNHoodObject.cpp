// cTSUserToolUndoableNHoodObject: the undoable step for neighborhood objects.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZMessage2 : public cIGZUnknown {
};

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

class cITSProduct : public cIGZUnknown {  // guess
};

class cITSPreview : public cIGZUnknown {  // guess
};

class cITSNeighborhood : public cIGZUnknown {  // guess
};

// The recorded change: what happened, the product and object involved and the
// positions on both sides of it.
struct cTSUserToolUndoableNHoodObjectChange {  // guess
    int mState;  // guess
    cITSProduct* mProduct;  // guess
    cITSPreview* mObject;  // guess
    float mSource[4];  // guess
    float mTarget[4];  // guess

    ~cTSUserToolUndoableNHoodObjectChange();
};

class cTSUserToolUndoableNHoodObject : public cTSUserToolUndoable {
public:
    virtual ~cTSUserToolUndoableNHoodObject();
    virtual uint32 CommitSelf();

    void ReverseChange();  // guess

    cTSUserToolUndoableNHoodObjectChange mChange;  // guess
    cRZAutoRefCount<cITSNeighborhood> mNeighborhood;  // guess
};

// Not matching yet
cTSUserToolUndoableNHoodObjectChange::~cTSUserToolUndoableNHoodObjectChange() {
    if (mObject) mObject->Release();
    if (mProduct) mProduct->Release();
}

uint32 cTSUserToolUndoableNHoodObject::CommitSelf() {
    ReverseChange();
    mChange.mState = 0;
    return 0;
}

cTSUserToolUndoableNHoodObject::~cTSUserToolUndoableNHoodObject() {
}
