// cTSUserToolUndoableFloorPattern: the undoable step of the floor pattern tool.
#include <cstring>
#include <vector>

#include "IGZUnknown.h"
#include "cIGZMessage2.h"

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

class cTSGameStateController;  // guess

class cTSUserToolUndoable : public cITSUserToolUndoable, public cIGZMessageTarget2 {
public:
    cTSGameStateController* GetGameStateController();  // guess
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

    int mUnknown08[19];  // guess
};

struct cFloorTile {  // guess
    long mData[5];
};
struct cFloorPattern {  // guess
    uint16 mData[3];
};
struct cFloorTileChange {  // guess
    bool mbPlace;
    cFloorTile mTile;
    cFloorPattern mPattern;
    uint16 mRotation;
    uint32 mUnknown20;
};

class cTSGameStateController {  // guess
public:
    virtual void Controller00(); virtual void Controller01(); virtual void Controller02();
    virtual void Controller03(); virtual void Controller04(); virtual void Controller05();
    virtual void Controller06(); virtual void Controller07(); virtual void Controller08();
    virtual void Controller09(); virtual void Controller10(); virtual void Controller11();
    virtual void Controller12(); virtual void Controller13(); virtual void Controller14();
    virtual void Controller15(); virtual void Controller16(); virtual void Controller17();
    virtual void Controller18(); virtual void Controller19(); virtual void Controller20();
    virtual void Controller21(); virtual void Controller22(); virtual void Controller23();
    virtual void Controller24(); virtual void Controller25(); virtual void Controller26();
    virtual void Controller27(); virtual void Controller28(); virtual void Controller29();
    virtual void Controller30(); virtual void Controller31(); virtual void Controller32();
    virtual void Controller33(); virtual void Controller34(); virtual void Controller35();
    virtual void Controller36(); virtual void Controller37(); virtual void Controller38();
    virtual void Controller39(); virtual void Controller40(); virtual void Controller41();
    virtual void Controller42();
    virtual void GetFloorPattern(long* out, cFloorTile* tile);   // guess
    virtual uint16 GetFloorRotation(cFloorTile* tile);           // guess
    virtual void GetCeilingPattern(long* out, cFloorTile* tile); // guess
    virtual uint16 GetCeilingRotation(cFloorTile* tile);         // guess
};

class cTSUserToolUndoableFloorPattern : public cTSUserToolUndoable {
public:
    cTSUserToolUndoableFloorPattern();
    virtual ~cTSUserToolUndoableFloorPattern();
    virtual long CommitSelf();
    virtual long ResetSelf();

    void ChangeTileImpl(const cFloorTile& tile, const cFloorPattern& pattern, uint16 rotation);   // guess
    void ErasePatternImpl(const cFloorTile& tile, const cFloorPattern& pattern, uint16 rotation);  // guess
    void ExchangeFloor(cFloorTileChange* change);     // guess
    void ExchangeCeiling(cFloorTileChange* change);   // guess
    void SwapStateWithWorld();

    bool mbPreview;  // guess
    std::vector<cFloorTileChange> mChanges;  // guess
};

cTSUserToolUndoableFloorPattern::cTSUserToolUndoableFloorPattern() {  // guess
}

cTSUserToolUndoableFloorPattern::~cTSUserToolUndoableFloorPattern() {}

long cTSUserToolUndoableFloorPattern::CommitSelf() {
    int count = mChanges.size();
    if (mbPreview) {
        mbPreview = false;
        for (int i = 0; i < count; i++) {
            if (mChanges[i].mbPlace)
                ChangeTileImpl(mChanges[i].mTile, mChanges[i].mPattern, mChanges[i].mRotation);
            else
                ErasePatternImpl(mChanges[i].mTile, mChanges[i].mPattern, mChanges[i].mRotation);
        }
    }
    if (count > 0) PostUndoMessage(4);
    return 0;
}

long cTSUserToolUndoableFloorPattern::ResetSelf() {
    SwapStateWithWorld();
    mChanges.clear();
    return 0;
}

void cTSUserToolUndoableFloorPattern::ExchangeFloor(cFloorTileChange* change) {
    long value;
    GetGameStateController()->GetFloorPattern(&value, &change->mTile);
    long old = change->mTile.mData[4];
    std::memcpy(&change->mPattern, &old, 4);
    change->mTile.mData[4] = value;
    uint16 newRotation = GetGameStateController()->GetFloorRotation(&change->mTile);
    uint16 oldRotation = change->mPattern.mData[2];
    change->mRotation = oldRotation;
    change->mPattern.mData[2] = newRotation;
    ChangeTileImpl(change->mTile, change->mPattern, oldRotation);
}

void cTSUserToolUndoableFloorPattern::ExchangeCeiling(cFloorTileChange* change) {
    long value;
    GetGameStateController()->GetCeilingPattern(&value, &change->mTile);
    long old = change->mTile.mData[4];
    std::memcpy(&change->mPattern, &old, 4);
    change->mTile.mData[4] = value;
    uint16 newRotation = GetGameStateController()->GetCeilingRotation(&change->mTile);
    uint16 oldRotation = change->mPattern.mData[2];
    change->mRotation = oldRotation;
    change->mPattern.mData[2] = newRotation;
    ErasePatternImpl(change->mTile, change->mPattern, oldRotation);
}

void cTSUserToolUndoableFloorPattern::SwapStateWithWorld() {
    int count = mChanges.size();
    for (int i = 0; i < count; i++) {
        if (mChanges[i].mbPlace)
            ExchangeFloor(&mChanges[i]);
        else
            ExchangeCeiling(&mChanges[i]);
    }
}
