// Factory functions of classes that are only constructed here: allocate and construct one object.
// Class names come from the vtable each constructor writes, sizes from the operator new argument.

class cTSPortalPointFilter {
public:
    cTSPortalPointFilter();
    static cTSPortalPointFilter* Create();  // guess

    char mUnknown00[0x78];  // guess: only the size is known
};

namespace nPathPlanner {

class cPathPlanner {
public:
    cPathPlanner();
    static cPathPlanner* Create();  // guess

    char mUnknown00[0x98];  // guess: only the size is known
};

}  // namespace nPathPlanner

namespace nTSCASCore {

class cTSCASSystem {
public:
    cTSCASSystem();
    static cTSCASSystem* Create();  // guess

    char mUnknown00[0x140];  // guess: only the size is known
};

class cTSSkinCatalog {
public:
    cTSSkinCatalog();
    static cTSSkinCatalog* Create();  // guess

    char mUnknown00[0xc8];  // guess: only the size is known
};

class cTSBinCatalog {
public:
    cTSBinCatalog();
    static cTSBinCatalog* Create();  // guess

    char mUnknown00[0x98];  // guess: only the size is known
};

class cTSSimOutfitData {
public:
    cTSSimOutfitData();
    static cTSSimOutfitData* Create();  // guess

    char mUnknown00[0x18c];  // guess: only the size is known
};

class cTSBodyPartData {
public:
    cTSBodyPartData();
    static cTSBodyPartData* Create();  // guess

    char mUnknown00[0x2c];  // guess: only the size is known
};

class cTSOverlayFilter {
public:
    cTSOverlayFilter();
    static cTSOverlayFilter* Create();  // guess

    char mUnknown00[0x168];  // guess: only the size is known
};

class cTSCASLockedObjectData {
public:
    cTSCASLockedObjectData();
    static cTSCASLockedObjectData* Create();  // guess

    char mUnknown00[0xd8];  // guess: only the size is known
};

}  // namespace nTSCASCore

namespace nTSWorld {

class cWallGraph {
public:
    cWallGraph();
    static cWallGraph* Create();  // guess

    char mUnknown00[0x6c];  // guess: only the size is known
};

class cRoomManager {
public:
    cRoomManager();
    static cRoomManager* Create();  // guess

    char mUnknown00[0x4c];  // guess: only the size is known
};

class cPartitionManager {
public:
    cPartitionManager();
    static cPartitionManager* Create();  // guess

    char mUnknown00[0x90];  // guess: only the size is known
};

class cProxyManager {
public:
    cProxyManager();
    static cProxyManager* Create();  // guess

    char mUnknown00[0x1c];  // guess: only the size is known
};

}  // namespace nTSWorld

cTSPortalPointFilter* cTSPortalPointFilter::Create() {
    return new cTSPortalPointFilter;
}

namespace nPathPlanner {

cPathPlanner* cPathPlanner::Create() {
    return new cPathPlanner;
}

}  // namespace nPathPlanner

namespace nTSCASCore {

cTSCASSystem* cTSCASSystem::Create() {
    return new cTSCASSystem;
}

cTSSkinCatalog* cTSSkinCatalog::Create() {
    return new cTSSkinCatalog;
}

cTSBinCatalog* cTSBinCatalog::Create() {
    return new cTSBinCatalog;
}

cTSSimOutfitData* cTSSimOutfitData::Create() {
    return new cTSSimOutfitData;
}

cTSBodyPartData* cTSBodyPartData::Create() {
    return new cTSBodyPartData;
}

cTSOverlayFilter* cTSOverlayFilter::Create() {
    return new cTSOverlayFilter;
}

cTSCASLockedObjectData* cTSCASLockedObjectData::Create() {
    return new cTSCASLockedObjectData;
}

}  // namespace nTSCASCore

namespace nTSWorld {

cWallGraph* cWallGraph::Create() {
    return new cWallGraph;
}

cRoomManager* cRoomManager::Create() {
    return new cRoomManager;
}

cPartitionManager* cPartitionManager::Create() {
    return new cPartitionManager;
}

cProxyManager* cProxyManager::Create() {
    return new cProxyManager;
}

}  // namespace nTSWorld
