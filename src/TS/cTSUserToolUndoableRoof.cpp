// cTSUserToolUndoableRoof: the undoable step that changes a lot's roof.
#include <vector>

#include "IGZUnknown.h"

class cIGZMessage2 : public cIGZUnknown {
};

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

    char mUnknown08[0x4c];  // guess
};

// One recorded roof change: the object it touches, two locations, and the
// extra numbers the lot vtable calls use. 44 bytes, trivially destructible.
struct cRoofChange {  // guess
    uint32 mObject;          // +0x00
    float mX1;               // +0x04
    float mY1;               // +0x08
    int mLevel1;             // +0x0c
    float mX2;               // +0x10
    float mY2;               // +0x14
    int mLevel2;             // +0x18
    uint32 mNumber;          // +0x1c
    float mSlope;            // +0x20
    unsigned char mFlag;     // +0x24
    uint32 mExtra;           // +0x28
};

class cTSUserToolUndoableRoof : public cTSUserToolUndoable {
public:
    virtual ~cTSUserToolUndoableRoof();
    virtual uint32 CommitSelf();  // guess

    void ReverseAll();  // guess

    uint32 mState;  // guess (+0x54)
    std::vector<cRoofChange> mChanges;  // guess (+0x58)
};

cTSUserToolUndoableRoof::~cTSUserToolUndoableRoof() {}

uint32 cTSUserToolUndoableRoof::CommitSelf() {
    ReverseAll();
    mChanges.clear();
    mState = 0;
    return 0;
}