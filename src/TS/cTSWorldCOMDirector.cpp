// COM director of the world model: registers the classes that other libraries create by class ID.
#include "cCOMDirectors.h"

// guess: of the registered classes only the factory and the class ID are declared; names marked guess are inferred.

namespace nTSWorld {

class cIWorldTerrain;
class cIWorldRoof;
class cIWorldPool;
class cIWorldCurvedPool;
class cIWorldOutsideSupport;

class cWorldTerrain {
public:
    static cIWorldTerrain* Create();
    static uint32 ClassId();  // guess
};

class cWallGraph {
public:
    static cWallGraph* Create();
    static uint32 ClassId();  // guess
};

class cRoomManager {
public:
    static cRoomManager* Create();
    static uint32 ClassId();  // guess
};

class cWorldRoof {
public:
    static cIWorldRoof* Create();
    static uint32 ClassId();  // guess
};

class cWorldPool {
public:
    static cIWorldPool* Create();
    static uint32 ClassId();  // guess
};

class cWorldCurvedPool {
public:
    static cIWorldCurvedPool* Create();
    static uint32 ClassId();  // guess
};

class cPartitionManager {
public:
    static cPartitionManager* Create();
    static uint32 ClassId();  // guess
};

class cProxyManager {
public:
    static cProxyManager* Create();
    static uint32 ClassId();  // guess
};

class cWorldOutsideSupport {
public:
    static cIWorldOutsideSupport* Create();
    static uint32 ClassId();  // guess
};

cDllCOMDirector::cDllCOMDirector() {
    RegisterClassObject(cWorldTerrain::ClassId(), reinterpret_cast<void (*)()>(cWorldTerrain::Create));
    RegisterClassObject(cWallGraph::ClassId(), reinterpret_cast<void (*)()>(cWallGraph::Create));
    RegisterClassObject(cRoomManager::ClassId(), reinterpret_cast<void (*)()>(cRoomManager::Create));
    RegisterClassObject(cWorldRoof::ClassId(), reinterpret_cast<void (*)()>(cWorldRoof::Create));
    RegisterClassObject(cWorldPool::ClassId(), reinterpret_cast<void (*)()>(cWorldPool::Create));
    RegisterClassObject(cWorldCurvedPool::ClassId(), reinterpret_cast<void (*)()>(cWorldCurvedPool::Create));
    RegisterClassObject(cPartitionManager::ClassId(), reinterpret_cast<void (*)()>(cPartitionManager::Create));
    RegisterClassObject(cProxyManager::ClassId(), reinterpret_cast<void (*)()>(cProxyManager::Create));
    RegisterClassObject(cWorldOutsideSupport::ClassId(), reinterpret_cast<void (*)()>(cWorldOutsideSupport::Create));
}

}  // namespace nTSWorld
