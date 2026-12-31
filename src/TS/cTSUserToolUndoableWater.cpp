// cTSUserToolUndoableWater: the undoable step of the water tool.
#include <unordered_map>
#include <vector>

#include "IGZUnknown.h"

struct cRZColor {  // guess
    int mValue;
};

struct cVector3 {  // guess
    float x, y, z;
};

class cToolPlacementHelper {  // guess
public:
    void MethodB(cVector3* pos, float value, int a, int b);  // guess
};

class cTSFloorWorld {  // guess
public:
    virtual void World000();
    virtual void World001();
    virtual void World002();
    virtual void World003();
    virtual void World004();
    virtual void World005();
    virtual void World006();
    virtual void World007();
    virtual void World008();
    virtual void World009();
    virtual void World010(long x, long y, float height);  // guess
    virtual void World011();
    virtual void World012();
    virtual void World013();
    virtual void World014();
    virtual void World015();
    virtual void World016();
    virtual void World017();
    virtual void World018();
    virtual void World019();
    virtual void World020();
    virtual void World021();
    virtual void World022();
    virtual void World023();
    virtual void World024();
    virtual void World025();
    virtual void World026();
    virtual void World027();
    virtual void World028();
    virtual void World029();
    virtual void World030();
    virtual void World031();
    virtual void World032();
    virtual void World033();
    virtual void World034();
    virtual void World035();
    virtual void World036();
    virtual void World037();
    virtual void World038();
    virtual void World039();
    virtual void World040();
    virtual void World041();
    virtual void World042();
    virtual void World043();
    virtual void World044();
    virtual void World045();
    virtual void World046();
    virtual void World047();
    virtual void World048();
    virtual void World049();
    virtual void World050();
    virtual void World051();
};

struct cWaterChange {  // guess
    long mX;                // +0x0
    long mY;                // +0x4
    long mUnknown8;         // +0x8
    float mHeight1;         // +0xc
    float mWater1;          // +0x10
    float mHeight2;         // +0x14
    float mWater2;          // +0x18
    unsigned char mFlags;   // +0x1c
    char mPadding[3];
};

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
    virtual bool DoMessage(cIGZMessage2* message);

    int mUnknown08[19];  // guess
};

class cTSUserToolUndoableFloorElevation : public cTSUserToolUndoable {
public:

    int mUnknown54[5];  // guess
};

class cTSUserToolUndoableWater : public cTSUserToolUndoableFloorElevation {
public:
    void SwapState();  // guess
    cTSUserToolUndoableWater();
    virtual ~cTSUserToolUndoableWater();
    virtual long CommitSelf();
    virtual long UndoSelf();
    virtual long RedoSelf();
    virtual long ResetSelf();

    std::vector<cWaterChange> mChanges;          // +0x68 guess
    std::unordered_map<long, cRZColor> mColors;  // +0x74 guess
    long mUnknown94;                             // +0x94 guess
    cTSFloorWorld* mWorld;                       // +0x98 guess
    long mUnknown9c[8];                          // +0x9c guess
    long mWaterCost;                             // +0xbc guess
    int mUnknownC0[3];                           // +0xc0 guess
};

cTSUserToolUndoableWater::cTSUserToolUndoableWater() {  // guess
}

long cTSUserToolUndoableWater::CommitSelf() {
    SwapState();
    if (!mChanges.empty()) mChanges.clear();
    mColors.clear();
    mWaterCost = 0;
    return 0;
}

void cTSUserToolUndoableWater::SwapState() {
    for (std::vector<cWaterChange>::iterator it = mChanges.begin(), end = mChanges.end(); it != end; ++it) {
        if (it->mHeight2 != it->mHeight1) {
            reinterpret_cast<cToolPlacementHelper*>(this)->MethodB(reinterpret_cast<cVector3*>(&*it), it->mHeight1, 0, 0);
            float oldHeight = it->mHeight1;
            it->mHeight1 = it->mHeight2;
            it->mHeight2 = oldHeight;
        }
        if (it->mWater2 != it->mWater1) {
            mWorld->World010(it->mX, it->mY, it->mWater1);
            float oldWater = it->mWater1;
            it->mWater1 = it->mWater2;
            it->mWater2 = oldWater;
        }
    }
    if (!mChanges.empty()) PostUndoMessage(3);
}

long cTSUserToolUndoableWater::UndoSelf() {
    SwapState();
    AdjustFunds(-mWaterCost);
    return 0;
}

long cTSUserToolUndoableWater::RedoSelf() {
    SwapState();
    AdjustFunds(mWaterCost);
    return 0;
}

// Not matching yet
long cTSUserToolUndoableWater::ResetSelf() {
    SwapState();
    mChanges.clear();
    mColors.clear();
    mWaterCost = 0;
    return 0;
}
