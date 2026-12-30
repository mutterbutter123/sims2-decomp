// cTSUserToolUndoableFloorElevation: the undoable step of the floor elevation tools.
#include <map>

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
    virtual long CommitSelf();  // guess
    virtual long UndoSelf();  // guess
    virtual long RedoSelf();  // guess
    virtual long ResetSelf();  // guess
    virtual void AdjustFunds(long amount);  // guess
    virtual bool DoMessage(cIGZMessage2* message);

    int mUnknown08[19];  // guess
};

class cITSLotFunds {  // guess
public:
    virtual void Funds00();
    virtual void Funds01();
    virtual void Funds02();
    virtual void Funds03();
    virtual void Funds04();
    virtual void Funds05();
    virtual void Funds06();
    virtual void Funds07();
    virtual void Funds08();
    virtual void Funds09();
    virtual void Funds10();
    virtual void Funds11();
    virtual void Funds12();
    virtual void Funds13();
    virtual void Funds14();
    virtual void Funds15();
    virtual void Funds16();
    virtual void Funds17();
    virtual void Funds18();
    virtual void Funds19();
    virtual void Funds20();
    virtual void Funds21();
    virtual void Funds22();
    virtual void Funds23();
    virtual void Funds24();
    virtual void Funds25();
    virtual void Funds26();
    virtual void Funds27();
    virtual void Funds28();
    virtual void Funds29();
    virtual void Funds30();
    virtual void Funds31();
    virtual void Funds32();
    virtual void Funds33();
    virtual void Funds34();
    virtual void Funds35();
    virtual void Funds36();
    virtual void Funds37();
    virtual void Funds38();
    virtual void Funds39();
    virtual void Funds40();
    virtual void Funds41();
    virtual void Funds42();
    virtual void Funds43();
    virtual void ChangeFunds(int type, long amount);  // guess
};

class cITSNeighborhoodSystem {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual cITSLotFunds* GetLot();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

struct cVertex {  // guess
    long mData[3];
    bool operator<(const cVertex& other) const;
};
struct cVertexElevationChange {  // guess
    long mUnknown0;
    long mUnknown4;
    long mUnknown8;
    float mElevation;    // guess: elevation before the tool started
    float mNewElevation;  // guess: elevation the tool set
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
    virtual void World010();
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
    virtual void World028(long x, long z, float height);  // guess: SetWaterHeight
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

class cTSGameStateController {  // guess
public:
    virtual void Controller000();
    virtual void Controller001();
    virtual void Controller002();
    virtual void Controller003();
    virtual void Controller004();
    virtual void Controller005();
    virtual void Controller006();
    virtual void Controller007();
    virtual void Controller008();
    virtual void Controller009();
    virtual void Controller010();
    virtual void Controller011();
    virtual void Controller012();
    virtual void Controller013();
    virtual void Controller014();
    virtual void Controller015();
    virtual void Controller016();
    virtual void Controller017();
    virtual void Elevate(float height, cVertexElevationChange* change);  // guess
    virtual void Controller019();
    virtual void Controller020();
    virtual void Controller021();
    virtual void Controller022();
    virtual void Controller023();
    virtual void Controller024();
    virtual void Controller025();
    virtual void Controller026();
    virtual void Controller027();
    virtual void Controller028();
    virtual void Controller029();
    virtual void Controller030();
    virtual void Controller031();
    virtual void Controller032();
    virtual void Controller033();
    virtual void Controller034();
    virtual void Controller035();
    virtual void Controller036();
    virtual void Controller037();
    virtual cTSFloorWorld* GetFloorWorld();  // guess
};
cTSGameStateController* GetGameStateController();  // guess

class cTSUserToolUndoableFloorElevation : public cTSUserToolUndoable {
public:
    typedef std::map<cVertex, cVertexElevationChange> tChanges;  // guess

    cTSUserToolUndoableFloorElevation();
    virtual ~cTSUserToolUndoableFloorElevation();
    virtual long CommitSelf();
    virtual long UndoSelf();
    virtual long ResetSelf();
    virtual void AdjustFunds(long amount);

    static uint32 ClassId();  // guess
    static bool CornerLess(const cVertex* a, const cVertex* b);  // guess

    void SwapState();
    void ReverseElevation(cVertexElevationChange* change);
    void ReverseWater(cVertexElevationChange* change);

    tChanges mFloorChanges;  // guess
    tChanges mWaterChanges;  // guess
    bool mbUnknown64;  // guess
};

cTSUserToolUndoableFloorElevation::cTSUserToolUndoableFloorElevation() {  // guess
}

cTSUserToolUndoableFloorElevation::~cTSUserToolUndoableFloorElevation() {}

long cTSUserToolUndoableFloorElevation::CommitSelf() {
    if (!mFloorChanges.empty()) PostUndoMessage(3);
    return 0;
}

long cTSUserToolUndoableFloorElevation::ResetSelf() {
    SwapState();
    mFloorChanges.clear();
    mWaterChanges.clear();
    return 0;
}

void cTSUserToolUndoableFloorElevation::AdjustFunds(long amount) {
    cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
    if (system) {
        cITSLotFunds* lot = system->GetLot();
        if (lot) lot->ChangeFunds(6, amount);
    }
}

// Not matching yet
uint32 cTSUserToolUndoableFloorElevation::ClassId() {
    return 0x6c167887;  // guess
}

// Not matching yet
bool cTSUserToolUndoableFloorElevation::CornerLess(const cVertex* a, const cVertex* b) {
    if (a->mData[2] != b->mData[2]) return a->mData[2] < b->mData[2];
    if (a->mData[0] != b->mData[0]) return a->mData[0] < b->mData[0];
    return a->mData[1] < b->mData[1];
}

void cTSUserToolUndoableFloorElevation::SwapState() {
    tChanges::iterator it;
    for (it = mFloorChanges.begin(); it != mFloorChanges.end(); ++it) {
        ReverseElevation(&it->second);
        if (it->second.mUnknown8 == 0) mbUnknown64 = true;  // guess: which field is checked
    }
    for (it = mWaterChanges.begin(); it != mWaterChanges.end(); ++it) {
        ReverseWater(&it->second);
    }
}

long cTSUserToolUndoableFloorElevation::UndoSelf() {
    SwapState();
    if (!mFloorChanges.empty()) PostUndoMessage(3);
    return 0;
}

// Not matching yet
void cTSUserToolUndoableFloorElevation::ReverseElevation(cVertexElevationChange* change) {
    float oldElevation = change->mNewElevation;
    cTSGameStateController* controller = GetGameStateController();
    controller->Elevate(change->mElevation, change);
    change->mNewElevation = change->mElevation;
    change->mElevation = oldElevation;
}

// Not matching yet
void cTSUserToolUndoableFloorElevation::ReverseWater(cVertexElevationChange* change) {
    float oldElevation = change->mNewElevation;
    cTSGameStateController* controller = GetGameStateController();
    cTSFloorWorld* world = controller->GetFloorWorld();
    world->World028(change->mUnknown0, change->mUnknown4, change->mElevation);  // guess: which fields
    change->mNewElevation = change->mElevation;
    change->mElevation = oldElevation;
}