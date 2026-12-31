// cTSUserToolUndoableWallpaper: the undoable step of the wallpaper tool.
#include <map>

#include "IGZUnknown.h"

struct cWallPattern {  // guess
    long mID;
};
struct cWallLocator {  // guess
    long mData[6];
    cWallPattern mPattern;
    bool operator<(const cWallLocator& other) const;
};
struct cWallPatternChangeEntry {  // guess
    cWallPattern mPattern;
    bool mbOtherSide;  // guess
};

class cTSWallWorld {  // guess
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
    virtual void World028();
    virtual void World029();
    virtual void World030();
    virtual void World031();
    virtual void World032();
    virtual void World033();
    virtual void World034();
    virtual void World035();
    virtual void SetPatternFront(const cWallPattern& pattern, const cWallLocator& wall);  // guess
    virtual void SetPatternBack(const cWallPattern& pattern, const cWallLocator& wall);  // guess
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
    virtual void Controller018();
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
    virtual void Controller038();
    virtual cTSWallWorld* GetWallWorld();  // guess
};
cTSGameStateController* GetGameStateController();  // guess

class cITSApplication {  // guess
public:
    virtual void App000();
    virtual void App001();
    virtual void App002();
    virtual void App003();
    virtual void App004();
    virtual void App005();
    virtual void App006();
    virtual void App007(cWallPattern* pattern, const cWallLocator* locator, bool otherSide);  // guess
    virtual void App008();
    virtual void App009(cWallPattern* pattern, const cWallLocator* locator);  // guess
    virtual void App010();
    virtual void App011();
    virtual void App012();
    virtual void App013();
    virtual void App014();
    virtual void App015();
    virtual void App016();
    virtual void App017();
    virtual void App018();
    virtual void App019();
    virtual void App020();
    virtual void App021();
    virtual void App022();
    virtual void App023();
    virtual void App024();
    virtual void App025();
    virtual void App026();
    virtual void App027();
    virtual void App028();
    virtual void App029();
    virtual void App030();
    virtual void App031();
    virtual void App032();
    virtual void App033();
    virtual cITSApplication* App034();  // guess
    virtual void App035();
    virtual void App036();
    virtual void App037();
    virtual void App038();
    virtual void App039();
    virtual void App040();
    virtual void App041();
    virtual void App042();
    virtual void App043();
    virtual void App044();
    virtual void App045();
    virtual void App046();
    virtual void App047();
    virtual void App048();
    virtual void App049();
    virtual void App050();
    virtual void App051();
    virtual void App052();
    virtual void App053();
    virtual void App054();
    virtual void App055();
    virtual void App056();
    virtual void App057();
    virtual void App058();
    virtual void App059();
    virtual void App060();
    virtual void App061();
    virtual cITSApplication* App062();  // guess
};
cITSApplication* GetApplication();  // guess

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

class cTSUserToolUndoableWallpaper : public cTSUserToolUndoable {
public:
    cTSUserToolUndoableWallpaper();
    virtual ~cTSUserToolUndoableWallpaper();
    virtual long CommitSelf();
    virtual long UndoSelf();
    virtual long RedoSelf();
    virtual long ResetSelf();

    void UndoChanges();  // guess
    void RedoChanges();  // guess
    void SwapPattern(const cWallLocator* locator);  // guess
    void ApplyPattern(cWallPattern* pattern, const cWallLocator* locator, bool otherSide);  // guess

    typedef std::map<cWallLocator, cWallPatternChangeEntry> tChanges;  // guess
    tChanges mChanges;  // guess
    bool mbCommitted;  // guess
};

cTSUserToolUndoableWallpaper::cTSUserToolUndoableWallpaper() {  // guess
}

cTSUserToolUndoableWallpaper::~cTSUserToolUndoableWallpaper() {
}

long cTSUserToolUndoableWallpaper::CommitSelf() {
    cTSWallWorld* world = GetGameStateController()->GetWallWorld();
    for (tChanges::iterator it = mChanges.begin(); it != mChanges.end(); ++it) {
        if (it->second.mbOtherSide)
            world->SetPatternBack(it->second.mPattern, it->first);
        else
            world->SetPatternFront(it->second.mPattern, it->first);
    }
    mbCommitted = true;
    PostUndoMessage(1);
    return 0;
}

long cTSUserToolUndoableWallpaper::UndoSelf() {
    UndoChanges();
    PostUndoMessage(1);
    return 0;
}

long cTSUserToolUndoableWallpaper::RedoSelf() {
    RedoChanges();
    PostUndoMessage(1);
    return 0;
}

long cTSUserToolUndoableWallpaper::ResetSelf() {
    UndoChanges();
    mChanges.clear();
    return 0;
}

void cTSUserToolUndoableWallpaper::UndoChanges() {
    for (tChanges::reverse_iterator it = mChanges.rbegin(); it != mChanges.rend(); ++it) {
        SwapPattern(&it->first);
    }
}

void cTSUserToolUndoableWallpaper::RedoChanges() {
    for (tChanges::iterator it = mChanges.begin(); it != mChanges.end(); ++it) {
        SwapPattern(&it->first);
    }
}

void cTSUserToolUndoableWallpaper::SwapPattern(const cWallLocator* locator) {
    cWallLocator* wall = const_cast<cWallLocator*>(locator);
    cWallPatternChangeEntry* change = reinterpret_cast<cWallPatternChangeEntry*>(wall + 1);
    cWallPattern oldPattern = wall->mPattern;
    cWallPattern newPattern = change->mPattern;
    ApplyPattern(&oldPattern, locator, change->mbOtherSide);
    wall->mPattern = newPattern;
    change->mPattern = oldPattern;
}

void cTSUserToolUndoableWallpaper::ApplyPattern(cWallPattern* pattern, const cWallLocator* locator, bool otherSide) {
    cTSWallWorld* world = GetGameStateController()->GetWallWorld();
    if (mbCommitted) {
        if (otherSide)
            world->SetPatternBack(*pattern, *locator);
        else
            world->SetPatternFront(*pattern, *locator);
    } else {
        cITSApplication* app = GetApplication();
        app->App034()->App007(pattern, locator, otherSide);
        if (!otherSide) {
            GetApplication()->App062()->App009(pattern, locator);
        }
    }
}
