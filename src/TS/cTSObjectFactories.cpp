// Factory functions of classes that are only constructed here: allocate and construct one object.
// Class names come from the vtable each constructor writes, sizes from the operator new argument.
#include "IGZUnknown.h"
#include "cTSSkinCatalog.h"

class cTSPortalPointFilter {
public:
    cTSPortalPointFilter();
    static cTSPortalPointFilter* Create();  // guess

    char mUnknown00[0x78];  // guess: only the size is known
};

namespace nPathPlanner {

class cIPathPlanner : public cIGZUnknown {};  // guess
class cIPathPlannerEx : public cIPathPlanner {};  // guess

class cPathPlanner : public cIPathPlannerEx {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cPathPlanner();
    static cPathPlanner* Create();  // guess

    char mUnknown04[0x94];  // guess: only the size is known
};

}  // namespace nPathPlanner

namespace nTSCASCore {

class cTSCASSystem {
public:
    cTSCASSystem();
    static cTSCASSystem* Create();  // guess

    char mUnknown00[0x140];  // guess: only the size is known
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

class cITSBodyPartData : public cIGZUnknown {};  // guess
class cITSBodyPartDataEx : public cITSBodyPartData {};  // guess

class cTSBodyPartData : public cITSBodyPartDataEx {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cTSBodyPartData();
    static cTSBodyPartData* Create();  // guess

    char mUnknown04[0x28];  // guess: only the size is known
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

class cRoomManager : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cRoomManager();
    static cRoomManager* Create();  // guess

    char mUnknown04[0x48];  // guess: only the size is known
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

// Classes whose real declaration is in their own source: only sized here, so that the constructor stays an
// external call as in the game.

class cTSStringSet {
public:
    cTSStringSet();
    static cTSStringSet* Create();  // guess

    char mUnknown00[0x7c];  // guess: only the size is known
};

cTSStringSet* cTSStringSet::Create() {
    return new cTSStringSet;
}

class cEdithObjectModule {
public:
    cEdithObjectModule();
    static cEdithObjectModule* Create();  // guess

    char mUnknown00[0x1b34];  // guess: only the size is known
};

cEdithObjectModule* cEdithObjectModule::Create() {
    return new cEdithObjectModule;
}

class cTSNeighborhood {
public:
    cTSNeighborhood();
    static cTSNeighborhood* Create();  // guess

    char mUnknown00[0xcc];  // guess: only the size is known
};

cTSNeighborhood* cTSNeighborhood::Create() {
    return new cTSNeighborhood;
}

class cTSObjectSelector {
public:
    cTSObjectSelector();
    static cTSObjectSelector* Create();  // guess

    char mUnknown00[0xc8];  // guess: only the size is known
};

cTSObjectSelector* cTSObjectSelector::Create() {
    return new cTSObjectSelector;
}

class cTSInventory {
public:
    cTSInventory();
    static cTSInventory* Create();  // guess

    char mUnknown00[0x30];  // guess: only the size is known
};

cTSInventory* cTSInventory::Create() {
    return new cTSInventory;
}

class cTSSimulatorLuaScriptParser {
public:
    cTSSimulatorLuaScriptParser();
    static cTSSimulatorLuaScriptParser* Create();  // guess

    char mUnknown00[0xc8];  // guess: only the size is known
};

cTSSimulatorLuaScriptParser* cTSSimulatorLuaScriptParser::Create() {
    return new cTSSimulatorLuaScriptParser;
}

class cTSNeighborGeneticDataTable {
public:
    cTSNeighborGeneticDataTable();
    static cTSNeighborGeneticDataTable* Create();  // guess

    char mUnknown00[0x2c];  // guess: only the size is known
};

cTSNeighborGeneticDataTable* cTSNeighborGeneticDataTable::Create() {
    return new cTSNeighborGeneticDataTable;
}

class cTSFamilyRelationship {
public:
    cTSFamilyRelationship();
    static cTSFamilyRelationship* Create();  // guess

    char mUnknown00[0x28];  // guess: only the size is known
};

cTSFamilyRelationship* cTSFamilyRelationship::Create() {
    return new cTSFamilyRelationship;
}

class cTSFamilyRelationshipArray {
public:
    cTSFamilyRelationshipArray();
    static cTSFamilyRelationshipArray* Create();  // guess

    char mUnknown00[0x30];  // guess: only the size is known
};

cTSFamilyRelationshipArray* cTSFamilyRelationshipArray::Create() {
    return new cTSFamilyRelationshipArray;
}

class cTSDataTables {
public:
    cTSDataTables();
    static cTSDataTables* Create();  // guess

    char mUnknown00[0x44];  // guess: only the size is known
};

cTSDataTables* cTSDataTables::Create() {
    return new cTSDataTables;
}

class cTSWinListBox {
public:
    cTSWinListBox();
    static cTSWinListBox* Create();  // guess

    char mUnknown00[0x1a4];  // guess: only the size is known
};

cTSWinListBox* cTSWinListBox::Create() {
    return new cTSWinListBox;
}

class cTSWinCalloutBox {
public:
    cTSWinCalloutBox();
    static cTSWinCalloutBox* Create();  // guess

    char mUnknown00[0x214];  // guess: only the size is known
};

cTSWinCalloutBox* cTSWinCalloutBox::Create() {
    return new cTSWinCalloutBox;
}

class cTSEffectsResource {
public:
    cTSEffectsResource();
    static cTSEffectsResource* Create();  // guess

    char mUnknown00[0xb8];  // guess: only the size is known
};

cTSEffectsResource* cTSEffectsResource::Create() {
    return new cTSEffectsResource;
}

class cTSEffectsResourceFactory {
public:
    cTSEffectsResourceFactory();
    static cTSEffectsResourceFactory* Create();  // guess

    char mUnknown00[0x10];  // guess: only the size is known
};

cTSEffectsResourceFactory* cTSEffectsResourceFactory::Create() {
    return new cTSEffectsResourceFactory;
}

class cTSEffectsCollection {
public:
    cTSEffectsCollection();
    static cTSEffectsCollection* Create();  // guess

    char mUnknown00[0x74];  // guess: only the size is known
};

cTSEffectsCollection* cTSEffectsCollection::Create() {
    return new cTSEffectsCollection;
}

class cTSEffectsMaps {
public:
    cTSEffectsMaps();
    static cTSEffectsMaps* Create();  // guess

    char mUnknown00[0x1c];  // guess: only the size is known
};

cTSEffectsMaps* cTSEffectsMaps::Create() {
    return new cTSEffectsMaps;
}

class cTSOverlayManager {
public:
    cTSOverlayManager();
    static cTSOverlayManager* Create();  // guess

    char mUnknown00[0x78];  // guess: only the size is known
};

cTSOverlayManager* cTSOverlayManager::Create() {
    return new cTSOverlayManager;
}

class cTSPatternCatalog {
public:
    cTSPatternCatalog();
    static cTSPatternCatalog* Create();  // guess

    char mUnknown00[0x5c];  // guess: only the size is known
};

cTSPatternCatalog* cTSPatternCatalog::Create() {
    return new cTSPatternCatalog;
}

class cTSGameTipService {
public:
    cTSGameTipService();
    static cTSGameTipService* Create();  // guess

    char mUnknown00[0x30];  // guess: only the size is known
};

cTSGameTipService* cTSGameTipService::Create() {
    return new cTSGameTipService;
}

class cTSTradeableRewardsService {
public:
    cTSTradeableRewardsService();
    static cTSTradeableRewardsService* Create();  // guess

    char mUnknown00[0x3c];  // guess: only the size is known
};

cTSTradeableRewardsService* cTSTradeableRewardsService::Create() {
    return new cTSTradeableRewardsService;
}

class cTSCommonSystem {
public:
    cTSCommonSystem();
    static cTSCommonSystem* Create();  // guess

    char mUnknown00[0x3c];  // guess: only the size is known
};

cTSCommonSystem* cTSCommonSystem::Create() {
    return new cTSCommonSystem;
}

class cTSCommonPoolWater {
public:
    cTSCommonPoolWater();
    static cTSCommonPoolWater* Create();  // guess

    char mUnknown00[0x60];  // guess: only the size is known
};

cTSCommonPoolWater* cTSCommonPoolWater::Create() {
    return new cTSCommonPoolWater;
}

class cTSRenderTargetTextureManager {
public:
    cTSRenderTargetTextureManager();
    static cTSRenderTargetTextureManager* Create();  // guess

    char mUnknown00[0x28];  // guess: only the size is known
};

cTSRenderTargetTextureManager* cTSRenderTargetTextureManager::Create() {
    return new cTSRenderTargetTextureManager;
}

class cTSCameraControllerManager {
public:
    cTSCameraControllerManager();
    static cTSCameraControllerManager* Create();  // guess

    char mUnknown00[0x34];  // guess: only the size is known
};

cTSCameraControllerManager* cTSCameraControllerManager::Create() {
    return new cTSCameraControllerManager;
}

class cTSArchiveReader {
public:
    cTSArchiveReader();
    static cTSArchiveReader* Create();  // guess

    char mUnknown00[0x14c];  // guess: only the size is known
};

cTSArchiveReader* cTSArchiveReader::Create() {
    return new cTSArchiveReader;
}

class cTSConfigurationManager {
public:
    cTSConfigurationManager();
    static cTSConfigurationManager* Create();  // guess

    char mUnknown00[0x190];  // guess: only the size is known
};

cTSConfigurationManager* cTSConfigurationManager::Create() {
    return new cTSConfigurationManager;
}

class cTSConfigurationChangeManager {
public:
    cTSConfigurationChangeManager();
    static cTSConfigurationChangeManager* Create();  // guess

    char mUnknown00[0x60];  // guess: only the size is known
};

cTSConfigurationChangeManager* cTSConfigurationChangeManager::Create() {
    return new cTSConfigurationChangeManager;
}

class cTSSaveGameInfo {
public:
    cTSSaveGameInfo();
    static cTSSaveGameInfo* Create();  // guess

    char mUnknown00[0xc];  // guess: only the size is known
};

cTSSaveGameInfo* cTSSaveGameInfo::Create() {
    return new cTSSaveGameInfo;
}

class cTSStringPool {
public:
    cTSStringPool();
    static cTSStringPool* Create();  // guess

    char mUnknown00[0x30];  // guess: only the size is known
};

cTSStringPool* cTSStringPool::Create() {
    return new cTSStringPool;
}

class cTSMaterialCatalog {
public:
    cTSMaterialCatalog();
    static cTSMaterialCatalog* Create();  // guess

    char mUnknown00[0x44];  // guess: only the size is known
};

cTSMaterialCatalog* cTSMaterialCatalog::Create() {
    return new cTSMaterialCatalog;
}

struct cTSModelDescription {
    char mUnknown00[0x34];  // guess: only the size is known
};

struct cTSWaterDescription {
    char mUnknown00[0x28];  // guess: only the size is known
};

struct cTSLightDescription {
    char mUnknown00[0x3c];  // guess: only the size is known
};

template <class Description, int kType>
class cTSCompDescriptionBaseT {
public:
    cTSCompDescriptionBaseT();
    static cTSCompDescriptionBaseT* Create() { return new cTSCompDescriptionBaseT; }  // guess

    char mUnknown00[0xc];      // guess
    Description mDescription;  // guess
};

template cTSCompDescriptionBaseT<cTSModelDescription, 10>* cTSCompDescriptionBaseT<cTSModelDescription, 10>::Create();
template cTSCompDescriptionBaseT<cTSWaterDescription, 12>* cTSCompDescriptionBaseT<cTSWaterDescription, 12>::Create();
template cTSCompDescriptionBaseT<cTSLightDescription, 13>* cTSCompDescriptionBaseT<cTSLightDescription, 13>::Create();

namespace nTSWorld {

bool cRoomManager::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
        case 0x4a68e1ff:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

}  // namespace nTSWorld

namespace nPathPlanner {

bool cPathPlanner::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0x7cb354d2:
            *out = static_cast<cIPathPlanner*>(this);
            AddRef();
            return true;
        case 0xbcd6bfec:
            *out = static_cast<cIPathPlannerEx*>(this);
            AddRef();
            return true;
    }
    return false;
}

}  // namespace nPathPlanner

namespace nTSCASCore {

bool cTSBodyPartData::QueryInterface(uint32 id, void** out) {
    switch (id) {
        case 1:
            *out = static_cast<cIGZUnknown*>(this);
            AddRef();
            return true;
        case 0x456b8f1d:
            *out = static_cast<cITSBodyPartData*>(this);
            AddRef();
            return true;
        case 0xaccef84c:
            *out = static_cast<cITSBodyPartDataEx*>(this);
            AddRef();
            return true;
    }
    return false;
}

}  // namespace nTSCASCore
