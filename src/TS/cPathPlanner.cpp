// nPathPlanner::cPathPlanner: owns one path per level and passes requests on to them.
#include <deque>
#include <vector>

#include "IGZUnknown.h"

// guess: class, member and method names are inferred from behaviour.
namespace nPathPlanner {

struct cPathPoint {  // guess
    float x, y;
};

struct cPathLocation {  // guess
    float x, y;
    int level;
};

class cPath : public cIGZUnknown {  // guess
public:
    virtual void Path03();
    virtual void Update(int first, int second);  // guess

    bool FindStep(int first, int second);  // guess
    cIGZUnknown* FindRoute(int first, int second);  // guess
    void Refresh();                           // guess
    void ClearObstacles();                    // guess
    void ClearRoutes();                       // guess
    void AddSegment(void* key, float fromY, float fromX, float toY, float toX, float cost);  // guess
};

class cIPathPlanner : public cIGZUnknown {};  // guess
class cIPathPlannerEx : public cIPathPlanner {};  // guess

class cPathPlanner : public cIPathPlannerEx {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void SetPoints(float startX, float startY, float goalX, float goalY, int first, int second, float startAngle,
                           float goalAngle);  // guess
    virtual void Planner04();
    virtual void Planner05();
    virtual void Plan(int first, int second);  // guess
    virtual void Planner07();
    virtual void Planner08();
    virtual bool FindStep(int first, int second);    // guess
    virtual bool HasRoute(int first, int second);    // guess
    virtual void Planner11(); virtual void Planner12(); virtual void Planner13(); virtual void Planner14();
    virtual void Planner15();
    virtual bool AddRequest(void* request);  // guess
    virtual void Refresh();                  // guess
    virtual void Planner18();
    virtual bool IsValidLevel(int level);  // guess
    virtual void Planner20();
    virtual void Planner21();
    virtual void Update(int first, int second);  // guess
    virtual ~cPathPlanner();
    virtual void Reset();  // guess
    virtual void SegmentBlocked(void* key, const cPathLocation& from, const cPathPoint& to, float cost);  // guess
    virtual cPath* GetPath(int level);                                                                  // guess

    void ClearSettings();           // guess
    void ProcessRequest(void* request);  // guess
    void RebuildLinks();            // guess
    void RebuildRooms();            // guess

    cPathPlanner();  // Not matching yet

    int GetLevelCount() { return mPaths.size(); }

    std::deque<cPath*> mPaths;     // guess
    char mUnknown18[0x18];         // guess
    std::vector<void*> mRequests;  // guess
    char mUnknown3c[0x14];         // guess
    uint32 mRefCount;              // guess, offset 0x50
    float mStartX, mStartY;        // guess
    float mGoalX, mGoalY;          // guess
    float mStartAngle, mGoalAngle;  // guess
    int mDeferRequests;            // guess
    int mFirstLevel;               // guess
    char mUnknown74[0x24];         // guess
};

// Not matching yet
cPathPlanner::cPathPlanner() {}

uint32 cPathPlanner::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool cPathPlanner::IsValidLevel(int level) {
    int first = mFirstLevel;
    return level >= first && level < first + GetLevelCount();
}

void cPathPlanner::SetPoints(float startX, float startY, float goalX, float goalY, int first, int second, float startAngle,
                             float goalAngle) {
    ClearSettings();
    mStartX = startX;
    mStartY = startY;
    mGoalX = goalX;
    mGoalY = goalY;
    mStartAngle = startAngle;
    mGoalAngle = goalAngle;
    Plan(first, second);
}

bool cPathPlanner::FindStep(int first, int second) {
    bool result = false;
    for (int level = mFirstLevel; level < GetLevelCount() + mFirstLevel; level++)
        result |= GetPath(level)->FindStep(first, second);
    return result;
}

bool cPathPlanner::HasRoute(int first, int second) {
    for (int level = mFirstLevel; level < GetLevelCount() + mFirstLevel; level++) {
        if (GetPath(level)->FindRoute(first, second))
            return true;
    }
    return false;
}

bool cPathPlanner::AddRequest(void* request) {
    if (mDeferRequests)
        mRequests.push_back(request);
    else
        ProcessRequest(request);
    return false;
}

void cPathPlanner::Refresh() {
    Reset();
    for (unsigned int i = 0; i < mPaths.size(); i++) {
        if (mPaths[i])
            mPaths[i]->Refresh();
    }
}

// Not matching yet
void cPathPlanner::Update(int first, int second) {
    for (unsigned int i = 0; i < mPaths.size(); i++)
        mPaths[i]->Update(first, second);
}

void cPathPlanner::SegmentBlocked(void* key, const cPathLocation& from, const cPathPoint& to, float cost) {
    float fromY = from.y;
    float fromX = from.x;
    float toY = to.y;
    float toX = to.x;
    GetPath(from.level)->AddSegment(key, fromY, fromX, toY, toX, cost);
}

void cPathPlanner::Reset() {
    for (unsigned int i = 0; i < mPaths.size(); i++) {
        mPaths[i]->ClearObstacles();
        mPaths[i]->ClearRoutes();
    }
    RebuildLinks();
    RebuildRooms();
}

}  // namespace nPathPlanner
