// cTSUserToolUndoableRoofPattern: the undoable step that changes a lot's roof pattern.
#include <utility>
#include <vector>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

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
    virtual long CommitSelf();  // guess
    virtual long UndoSelf();  // guess
    virtual long RedoSelf();  // guess
    virtual long ResetSelf();  // guess
    virtual void AdjustFunds(long amount);  // guess

    char mUnknown08[0x4c];  // guess
};

class cITSWorld : public cIGZUnknown {
public:
    virtual void World03(); virtual void World04(); virtual void World05(); virtual void World06();
    virtual void World07(); virtual void World08(); virtual void World09(); virtual void World10();
    virtual void World11(); virtual void World12(); virtual void World13(); virtual void World14();
    virtual void World15();
    virtual void SetRoofPattern(uint32 pattern);  // guess (+0x40)
    virtual void World17(); virtual void World18(); virtual void World19(); virtual void World20();
    virtual void World21(); virtual void World22(); virtual void World23(); virtual void World24();
    virtual void World25(); virtual void World26(); virtual void World27(); virtual void World28();
    virtual void World29(); virtual void World30(); virtual void World31(); virtual void World32();
    virtual void World33(); virtual void World34(); virtual void World35(); virtual void World36();
    virtual void World37();
    virtual uint32 GetRoofPattern();  // guess (+0x98)
};

class cITSLotQuery : public cIGZUnknown {
public:
    virtual void Lot03(); virtual void Lot04(); virtual void Lot05(); virtual void Lot06();
    virtual void Lot07(); virtual void Lot08(); virtual void Lot09(); virtual void Lot10();
    virtual void Lot11(); virtual void Lot12(); virtual void Lot13(); virtual void Lot14();
    virtual void Lot15(); virtual void Lot16(); virtual void Lot17(); virtual void Lot18();
    virtual void Lot19(); virtual void Lot20(); virtual void Lot21(); virtual void Lot22();
    virtual void Lot23(); virtual void Lot24(); virtual void Lot25(); virtual void Lot26();
    virtual void Lot27(); virtual void Lot28(); virtual void Lot29(); virtual void Lot30();
    virtual void Lot31(); virtual void Lot32(); virtual void Lot33(); virtual void Lot34();
    virtual void Lot35();
    virtual cITSWorld* GetRoofWorld();  // guess (+0x90)
};

cITSLotQuery* GetCurrentLot();

class cTSUserToolUndoableRoofPattern : public cTSUserToolUndoable {
public:
    virtual ~cTSUserToolUndoableRoofPattern();
    virtual long CommitSelf();
    virtual bool SetPattern(uint32 pattern);  // guess

    void ReverseAll();  // guess
    bool ShowPattern(uint32 pattern);  // guess

    uint32 mState;  // guess (+0x54)
    std::vector<std::pair<uint32, uint32> > mChanges;  // guess (+0x58)
};

// Not matching yet
cTSUserToolUndoableRoofPattern::~cTSUserToolUndoableRoofPattern() {}

// Not matching yet
bool cTSUserToolUndoableRoofPattern::SetPattern(uint32 pattern) {
    cITSLotQuery* lot = GetCurrentLot();
    cITSWorld* world = lot->GetRoofWorld();
    cRZAutoRefCount<cITSWorld> holder(world);
    uint32 oldPattern = holder->GetRoofPattern();
    if (oldPattern == pattern) return false;
    if (!ShowPattern(pattern)) return false;
    holder->SetRoofPattern(pattern);
    std::pair<uint32, uint32> change(pattern, oldPattern);
    mChanges.push_back(change);
    mState = 2;
    return true;
}

void cTSUserToolUndoableRoofPattern::ReverseAll() {
    cITSWorld* world = GetCurrentLot()->GetRoofWorld();
    cRZAutoRefCount<cITSWorld> holder(world);
    int count = (int)(mChanges.end() - mChanges.begin());
    for (int i = 0; i < count; ++i) {
        if (mState == 2) {
            holder->SetRoofPattern(mChanges[i].second);
            ShowPattern(mChanges[i].second);
        } else if (mState == 1) {
            holder->SetRoofPattern(mChanges[i].first);
            ShowPattern(mChanges[i].first);
        }
    }
    if (mState == 1)
        mState = 2;
    else if (mState == 2)
        mState = 1;
}

long cTSUserToolUndoableRoofPattern::CommitSelf() {
    ReverseAll();
    mChanges.clear();
    mState = 0;
    return 0;
}
