// nPathPlanner::cPathObstacleInfo: path planner obstacle record.
#include "IGZUnknown.h"

namespace nPathPlanner {

class cIPathObstacleInfo : public virtual cIGZUnknown {};  // guess

class cPathObstacleInfo : public virtual cIPathObstacleInfo {  // guess
public:
    cPathObstacleInfo();  // guess
    virtual ~cPathObstacleInfo();

    char mUnknown08[0x10];  // guess
};

// Not matching yet
cPathObstacleInfo::cPathObstacleInfo() {}

}  // namespace nPathPlanner
