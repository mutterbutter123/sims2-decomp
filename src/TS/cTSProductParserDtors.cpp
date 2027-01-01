// Catalog product parsers: deleting destructors and keyword lookups.
#include "IGZUnknown.h"
#include "cTSProductCommands.h"

// guess: class member and method names here are inferred from behaviour and from the Mac version.

struct cKeywordEntry;  // guess

class cKeywordTable {  // guess: size
public:
    cKeywordTable(const cKeywordEntry* entries);  // guess
    ~cKeywordTable();  // guess
    int Find(const char* name);
    uint32 mData[3];
};

struct cRZServiceData {  // guess
    bool Init(long poolSize);
    bool Shutdown();
    uint32 mData[5];  // guess
};

namespace nGZCommandParser {
class cBaseParser {
public:
    cBaseParser();
    virtual ~cBaseParser();
};
}  // namespace nGZCommandParser

class cTSProductParser : public nGZCommandParser::cBaseParser,
                         public nGZCommandParser::cParserIsState,
                         public virtual nGZCommandParser::cIBaseParser {
public:
    cTSProductParser();
    virtual ~cTSProductParser();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Initialise(long poolSize);
    uint32 mUnknown[107];  // guess
    cRZServiceData mServiceData;  // guess
};

class cTSProduct32BitGUIDParser : public cTSProductParser {
public:
    cTSProduct32BitGUIDParser();
    virtual ~cTSProduct32BitGUIDParser() throw();
};

class cTSProductStringIDParser : public cTSProductParser {
public:
    cTSProductStringIDParser();
    virtual ~cTSProductStringIDParser() throw();
};

class cTSProductRoofParser : public cTSProduct32BitGUIDParser {
public:
    cTSProductRoofParser();
    virtual ~cTSProductRoofParser();
    virtual bool Initialise(long poolSize);
};

class cTSProductRoofPatternParser : public cTSProduct32BitGUIDParser {
public:
    cTSProductRoofPatternParser();
    virtual ~cTSProductRoofPatternParser();
    virtual bool Initialise(long poolSize);
};

class cTSProductFireplaceParser : public cTSProduct32BitGUIDParser {
public:
    cTSProductFireplaceParser();
    virtual ~cTSProductFireplaceParser();
    virtual bool Initialise(long poolSize);
};

class cTSProductDeckFoundationParser : public cTSProduct32BitGUIDParser {
public:
    cTSProductDeckFoundationParser();
    virtual ~cTSProductDeckFoundationParser();
    virtual bool Initialise(long poolSize);
};

class cTSProductAwningParser : public cTSProduct32BitGUIDParser {
public:
    cTSProductAwningParser();
    virtual ~cTSProductAwningParser();
    virtual bool Initialise(long poolSize);
};

class cTSProductModularStairsParser : public cTSProduct32BitGUIDParser {
public:
    cTSProductModularStairsParser();
    virtual ~cTSProductModularStairsParser() throw();
    virtual bool Initialise(long poolSize);
    cKeywordTable mStairsTable;  // guess
};

class cTSProductPartitionParser : public cTSProduct32BitGUIDParser {
public:
    cTSProductPartitionParser();
    virtual ~cTSProductPartitionParser() throw();
    virtual bool Initialise(long poolSize);
    virtual int ParseUserToolEnum(const char* name);
    virtual int ParseVerticalSpanEnum(const char* name);
    cKeywordTable mUserToolTable;      // guess
    cKeywordTable mVerticalSpanTable;  // guess
};

class cTSProductPatternParser : public cTSProductStringIDParser {
public:
    cTSProductPatternParser();
    virtual ~cTSProductPatternParser();
    virtual bool Initialise(long poolSize);
};

class cTSProductTerrainPaintParser : public cTSProductStringIDParser {
public:
    cTSProductTerrainPaintParser();
    virtual ~cTSProductTerrainPaintParser();
    virtual bool Initialise(long poolSize);
};

class cTSProductTerrainSculptBrushParser : public cTSProductStringIDParser {
public:
    cTSProductTerrainSculptBrushParser();
    virtual ~cTSProductTerrainSculptBrushParser();
    virtual bool Initialise(long poolSize);
};

class cTSProductUserToolProxyParser : public cTSProductParser {
public:
    cTSProductUserToolProxyParser();
    virtual ~cTSProductUserToolProxyParser();
};

class cTSProductWallParser : public cTSProductPartitionParser {
public:
    cTSProductWallParser();
    virtual ~cTSProductWallParser();
    virtual bool Initialise(long poolSize);
    virtual int ParseWallEnum(const char* name);  // guess
    cKeywordTable mWallTable;  // guess
};

class cTSProductFenceParser : public cTSProductPartitionParser {
public:
    cTSProductFenceParser();
    virtual ~cTSProductFenceParser();
    virtual bool Initialise(long poolSize);
};

class cTSProductFenceArchParser : public cTSProductPartitionParser {
public:
    cTSProductFenceArchParser();
    virtual ~cTSProductFenceArchParser();
    virtual bool Initialise(long poolSize);
};

cTSProductPartitionParser::~cTSProductPartitionParser() throw() {
    mServiceData.Shutdown();
}

cTSProduct32BitGUIDParser::cTSProduct32BitGUIDParser() {}

cTSProduct32BitGUIDParser::~cTSProduct32BitGUIDParser() throw() {
    mServiceData.Shutdown();
}

cTSProductStringIDParser::cTSProductStringIDParser() {}

cTSProductStringIDParser::~cTSProductStringIDParser() throw() {
    mServiceData.Shutdown();
}

cTSProductRoofParser::cTSProductRoofParser() {}

cTSProductRoofPatternParser::cTSProductRoofPatternParser() {}

cTSProductFireplaceParser::cTSProductFireplaceParser() {}

cTSProductDeckFoundationParser::cTSProductDeckFoundationParser() {}

cTSProductAwningParser::cTSProductAwningParser() {}

extern const cKeywordEntry kStairsKeywords[];        // guess
extern const cKeywordEntry kUserToolKeywords[];      // guess
extern const cKeywordEntry kVerticalSpanKeywords[];  // guess
extern const cKeywordEntry kWallKeywords[];          // guess

cTSProductModularStairsParser::cTSProductModularStairsParser() : mStairsTable(kStairsKeywords) {}

cTSProductModularStairsParser::~cTSProductModularStairsParser() throw() {
    mServiceData.Shutdown();
}

cTSProductPartitionParser::cTSProductPartitionParser()
    : mUserToolTable(kUserToolKeywords), mVerticalSpanTable(kVerticalSpanKeywords) {}

cTSProductPatternParser::cTSProductPatternParser() {}

cTSProductTerrainPaintParser::cTSProductTerrainPaintParser() {}

cTSProductTerrainSculptBrushParser::cTSProductTerrainSculptBrushParser() {}

cTSProductUserToolProxyParser::cTSProductUserToolProxyParser() {}

cTSProductWallParser::cTSProductWallParser() : mWallTable(kWallKeywords) {}

cTSProductFenceParser::cTSProductFenceParser() {}

cTSProductFenceArchParser::cTSProductFenceArchParser() {}

int cTSProductPartitionParser::ParseUserToolEnum(const char* name) {
    return mUserToolTable.Find(name);
}

int cTSProductPartitionParser::ParseVerticalSpanEnum(const char* name) {
    return mVerticalSpanTable.Find(name);
}

int cTSProductWallParser::ParseWallEnum(const char* name) {
    return mWallTable.Find(name);
}

bool cTSProductTerrainPaintParser::Initialise(long poolSize) {
    cTSProductParser::Initialise(poolSize);
    RegisterCommand(new cTerrainPaintNameCommand);
    RegisterCommand(new cBrushWidthCommand);
    RegisterCommand(new cIsWildSurfaceTypeCommand);
    RegisterCommand(new cTerrainTypeSoundSuffixCommand);
    return true;
}

bool cTSProductFenceParser::Initialise(long poolSize) {
    cTSProductPartitionParser::Initialise(poolSize);
    RegisterCommand(new cFenceIDCommand);
    RegisterCommand(new cRailModelNameCommand);
    RegisterCommand(new cDiagRailModelNameCommand);
    RegisterCommand(new cPostModelNameCommand);
    return true;
}

bool cTSProductRoofParser::Initialise(long poolSize) {
    cTSProductParser::Initialise(poolSize);
    RegisterCommand(new cRoofIDCommand);
    RegisterCommand(new cDefaultRoofPatternNameCommand);
    RegisterCommand(new cRoofFloorPatternNameCommand);
    RegisterCommand(new cRoofSlopeCommand);
    return true;
}

bool cTSProductPatternParser::Initialise(long poolSize) {
    cTSProductParser::Initialise(poolSize);
    RegisterCommand(new cFloorPatternNameCommand);
    RegisterCommand(new cWallPatternNameCommand);
    RegisterCommand(new cMaterialNameCommand);
    RegisterCommand(new cSurfaceTypeCommand);
    RegisterCommand(new cRoutingCostCommand);
    RegisterCommand(new cCrapScoreCommand);
    return true;
}

bool cTSProductTerrainSculptBrushParser::Initialise(long poolSize) {
    cTSProductParser::Initialise(poolSize);
    RegisterCommand(new cTerrainSculptBrushNameCommand);
    RegisterCommand(new cProfileTextureIDCommand);
    RegisterCommand(new cOperationNameCommand);
    RegisterCommand(new cCursorNameCommand);
    RegisterCommand(new cSculptBrushWidthCommand);
    RegisterCommand(new cSculptBrushStrengthCommand);
    return true;
}

bool cTSProductFireplaceParser::Initialise(long poolSize) {
    cTSProductParser::Initialise(poolSize);
    RegisterCommand(new cFireplaceIDCommand);
    RegisterCommand(new cMantleObjectNameCommand);
    RegisterCommand(new cChimneyHearthObjectNameCommand);
    RegisterCommand(new cChimneyTopObjectNameCommand);
    RegisterCommand(new cChimneyTopObjectFPNameCommand);
    RegisterCommand(new cChimneyFoundationNameCommand);
    return true;
}

bool cTSProductWallParser::Initialise(long poolSize) {
    cTSProductPartitionParser::Initialise(poolSize);
    RegisterCommand(new cWallIDCommand);
    RegisterCommand(new cDefaultPatternNameCommand);
    RegisterCommand(new cWallThicknessCommand);
    RegisterCommand(new cWallTypeInvisibleCommand);
    RegisterCommand(new cWallTypeStageCommand);
    return true;
}

bool cTSProductFenceArchParser::Initialise(long poolSize) {
    cTSProductPartitionParser::Initialise(poolSize);
    RegisterCommand(new cFenceArchIDCommand);
    RegisterCommand(new cCenterModelNameCommand);
    RegisterCommand(new cEastModelNameCommand);
    RegisterCommand(new cWestModelNameCommand);
    RegisterCommand(new cArchPostModelNameCommand);
    return true;
}

bool cTSProductModularStairsParser::Initialise(long poolSize) {
    cTSProductParser::Initialise(poolSize);
    RegisterCommand(new cModularStairsIDCommand);
    RegisterCommand(new cModularStairsObjectIDCommand);
    SetVersionRange(1, 1);
    return true;
}

bool cTSProductAwningParser::Initialise(long poolSize) {
    cTSProductParser::Initialise(poolSize);
    RegisterCommand(new cAwningIDCommand);
    RegisterCommand(new cQCrossModelNameCommand);
    RegisterCommand(new cQExtModelNameCommand);
    RegisterCommand(new cQTModelNameCommand);
    RegisterCommand(new cQCapModelNameCommand);
    RegisterCommand(new cHCrossModelNameCommand);
    RegisterCommand(new cHExtModelNameCommand);
    RegisterCommand(new cHTModelNameCommand);
    RegisterCommand(new cHCapModelNameCommand);
    RegisterCommand(new cHCapPoleModelNameCommand);
    RegisterCommand(new cHCornerModelNameCommand);
    RegisterCommand(new cTileModelNameCommand);
    RegisterCommand(new cPoleModelNameCommand);
    return true;
}

bool cTSProductRoofPatternParser::Initialise(long poolSize) {
    cTSProductParser::Initialise(poolSize);
    RegisterCommand(new cRoofPatternIDCommand);
    RegisterCommand(new cRoofTopPatternCommand);
    RegisterCommand(new cRoofTopBumpPatternCommand);
    RegisterCommand(new cRoofUnderPatternCommand);
    RegisterCommand(new cRoofEdgesPatternCommand);
    RegisterCommand(new cRoofTrimPatternCommand);
    RegisterCommand(new cMayUseBumpCommand);
    return true;
}

bool cTSProductParser::Initialise(long poolSize) {
    mServiceData.Init(poolSize);
    RegisterCommand(new cCatalogTextResourceCommand);
    RegisterCommand(new cCatalogTextIndexCommand);
    RegisterCommand(new cCatalogTextIndicesCommand);
    RegisterCommand(new cBuildTipIndexCommand);
    RegisterCommand(new cBuildTipIndicesCommand);
    RegisterCommand(new cNotInCatalogCommand);
    RegisterCommand(new cSubsortCommand);
    RegisterCommand(new cThumbnailResourceCommand);
    RegisterCommand(new cDeprecatedCommand);
    RegisterCommand(new cDefaultProxyCommand);
    return true;
}

bool cTSProductPartitionParser::Initialise(long poolSize) {
    cTSProductParser::Initialise(poolSize);
    RegisterCommand(new cMayChangeSurfaceCommand);
    RegisterCommand(new cMayAttachObjectsCommand);
    RegisterCommand(new cMayCutAwayCommand);
    RegisterCommand(new cRequiresFlatBottomCommand);
    RegisterCommand(new cRequiresFlatTopCommand);
    RegisterCommand(new cSubmersibleCommand);
    RegisterCommand(new cMayPlaceDiagonallyCommand);
    RegisterCommand(new cVerticalSpanCommand);
    RegisterCommand(new cBlocksLocomotionCommand);
    RegisterCommand(new cBlocksPlacementCommand);
    RegisterCommand(new cBearsLoadCommand);
    RegisterCommand(new cBlocksLightCommand);
    RegisterCommand(new cHasLightMapCommand);
    RegisterCommand(new cNotRenderedCommand);
    RegisterCommand(new cDeleteToolCommand);
    RegisterCommand(new cDeleteToolsCommand);
    RegisterCommand(new cRequiresSupportUnderneathCommand);
    return true;
}

bool cTSProductDeckFoundationParser::Initialise(long poolSize) {
    cTSProductParser::Initialise(poolSize);
    RegisterCommand(new cDeckIDCommand);
    RegisterCommand(new cFoundationIDCommand);
    RegisterCommand(new cPoolIDCommand);
    RegisterCommand(new cStageIDCommand);
    RegisterCommand(new cWallStyleIDCommand);
    RegisterCommand(new cDFFloorPatternNameCommand);
    RegisterCommand(new cSupportObjectNameCommand);
    RegisterCommand(new cSupportObjectUpperLevelNameCommand);
    RegisterCommand(new cSupportLayoutCommand);
    SetVersionRange(1, 2);
    return true;
}
