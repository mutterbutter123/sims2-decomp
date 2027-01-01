// COM director of the path planner: registers the classes that other libraries create by class ID.
#include "cRZCOMDllDirector.h"

// guess: of the registered classes only the factory and the class ID are declared; names marked guess are inferred.

namespace nPathPlanner {

class cPathPlanner {
public:
    static cPathPlanner* Create();
    static uint32 ClassId();  // guess
};

class cPath {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cPathObstacleInfo {
public:
    static cIGZUnknown* Create();  // guess
    static uint32 ClassId();  // guess
};

class cPathPlanCOMDirector : public cRZCOMDllDirector {
public:
    cPathPlanCOMDirector();
};

cPathPlanCOMDirector::cPathPlanCOMDirector() {
    RegisterClassObject(cPathPlanner::ClassId(), reinterpret_cast<void (*)()>(cPathPlanner::Create));
    RegisterClassObject(cPath::ClassId(), reinterpret_cast<void (*)()>(cPath::Create));
    RegisterClassObject(cPathObstacleInfo::ClassId(), reinterpret_cast<void (*)()>(cPathObstacleInfo::Create));
}

}  // namespace nPathPlanner
