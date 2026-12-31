// Commands of the catalog product parsers: one class for each keyword of the product text files.
#pragma once

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the command strings.

namespace nGZCommandParser {
class cICommandArguments {  // guess
public:
    virtual void Arguments00();
    virtual bool HasFlag(const char* name);  // guess
    virtual void Arguments02();
    virtual char** GetSwitchValues(const char* name, int count);  // guess
    virtual void Arguments04(); virtual void Arguments05(); virtual void Arguments06(); virtual void Arguments07();
    virtual void Arguments08(); virtual void Arguments09();
    virtual char** GetOptionalValues(int& count, int minimum, int maximum);  // guess
    virtual char** GetValues(int count);                                     // guess
    virtual bool HasSwitch(const char* name);                                // guess
    virtual int GetUnusedCount();                                            // guess
};
class cState {
public:
    uint32 mData;  // guess
};
class cParserIsState : public cState {};
class cICommand;
class cIBaseParser : public virtual cIGZUnknown {
public:
    virtual bool Initialise(long poolSize);
    virtual void Parser01();
    virtual void SetVersionRange(long lowest, long highest);  // guess
    virtual void Parser03();
    virtual void RegisterCommand(cICommand* command);
    virtual void Parser05();
    virtual void Parser06();
    virtual void Parser07();
    virtual void Parser08();
    virtual void Parser09();
    virtual void Parser10();
    virtual void Parser11();
    virtual void Parser12();
    virtual void Parser13();
    virtual void Parser14();
    virtual void Parser15();
    virtual void Parser16();
    virtual void Parser17();
    virtual void Parser18();
    virtual void Parser19();
    virtual void Parser20();
    virtual void Parser21();
    virtual void Parser22();
    virtual void Parser23();
    virtual void Parser24();
    virtual void Parser25();
    virtual void Parser26();
    virtual void Parser27();
    virtual void Parser28();
    virtual void Parser29();
    virtual bool ParseBool(const char* text);  // guess
    virtual float ParseFloat(const char* text);  // guess
    virtual long ParseInt(const char* text);  // guess
    virtual long ParseLong(const char* text);  // guess
    virtual void Parser34();
    virtual void Parser35();
    virtual void Parser36();
    virtual void Parser37();
    virtual void Parser38();
    virtual void Parser39();
    virtual void Parser40();
    virtual void Parser41();
    virtual void Parser42();
    virtual void Parser43();
    virtual void Parser44();
    virtual long GetVersion();  // guess
};
class cICommand : public cIGZUnknown {
public:
    virtual void Init(void* name, void* parser);  // guess
    virtual void Execute(cICommandArguments* arguments);  // guess
    virtual const char* GetName();                        // guess
};
class cCommand : public cICommand {
public:
    cCommand();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mData[2];  // guess
};
template <class T>
class cCommandT : public cCommand {
public:
    T* mParser;  // guess
};
}  // namespace nGZCommandParser

using nGZCommandParser::cCommandT;
using nGZCommandParser::cICommandArguments;

class cTSProductAwningParser;
class cTSProductDeckFoundationParser;
class cTSProductFenceArchParser;
class cTSProductFenceParser;
class cTSProductFireplaceParser;
class cTSProductModularStairsParser;
class cTSProductParser;
class cTSProductPartitionParser;
class cTSProductPatternParser;
class cTSProductRoofParser;
class cTSProductRoofPatternParser;
class cTSProductTerrainPaintParser;
class cTSProductTerrainSculptBrushParser;
class cTSProductWallParser;

class cRoofIDCommand : public cCommandT<cTSProductRoofParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cRoofPatternIDCommand : public cCommandT<cTSProductRoofPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cFireplaceIDCommand : public cCommandT<cTSProductFireplaceParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cModularStairsIDCommand : public cCommandT<cTSProductModularStairsParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cWallIDCommand : public cCommandT<cTSProductWallParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cFenceIDCommand : public cCommandT<cTSProductFenceParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cFenceArchIDCommand : public cCommandT<cTSProductFenceArchParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cAwningIDCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cDeckIDCommand : public cCommandT<cTSProductDeckFoundationParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cFoundationIDCommand : public cCommandT<cTSProductDeckFoundationParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cPoolIDCommand : public cCommandT<cTSProductDeckFoundationParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cStageIDCommand : public cCommandT<cTSProductDeckFoundationParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

class cFloorPatternNameCommand : public cCommandT<cTSProductPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

class cWallPatternNameCommand : public cCommandT<cTSProductPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cTerrainPaintNameCommand : public cCommandT<cTSProductTerrainPaintParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cTerrainSculptBrushNameCommand : public cCommandT<cTSProductTerrainSculptBrushParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cCrapScoreCommand : public cCommandT<cTSProductPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cMaterialNameCommand : public cCommandT<cTSProductPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cRoutingCostCommand : public cCommandT<cTSProductPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cSurfaceTypeCommand : public cCommandT<cTSProductPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cCursorNameCommand : public cCommandT<cTSProductTerrainSculptBrushParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cOperationNameCommand : public cCommandT<cTSProductTerrainSculptBrushParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cProfileTextureIDCommand : public cCommandT<cTSProductTerrainSculptBrushParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cSculptBrushStrengthCommand : public cCommandT<cTSProductTerrainSculptBrushParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cSculptBrushWidthCommand : public cCommandT<cTSProductTerrainSculptBrushParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cBrushWidthCommand : public cCommandT<cTSProductTerrainPaintParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cIsWildSurfaceTypeCommand : public cCommandT<cTSProductTerrainPaintParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cTerrainTypeSoundSuffixCommand : public cCommandT<cTSProductTerrainPaintParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cDefaultPatternNameCommand : public cCommandT<cTSProductWallParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cWallThicknessCommand : public cCommandT<cTSProductWallParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cWallTypeInvisibleCommand : public cCommandT<cTSProductWallParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cWallTypeStageCommand : public cCommandT<cTSProductWallParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cDiagRailModelNameCommand : public cCommandT<cTSProductFenceParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cPostModelNameCommand : public cCommandT<cTSProductFenceParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cRailModelNameCommand : public cCommandT<cTSProductFenceParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cArchPostModelNameCommand : public cCommandT<cTSProductFenceArchParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cCenterModelNameCommand : public cCommandT<cTSProductFenceArchParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cEastModelNameCommand : public cCommandT<cTSProductFenceArchParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cWestModelNameCommand : public cCommandT<cTSProductFenceArchParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cDFFloorPatternNameCommand : public cCommandT<cTSProductDeckFoundationParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cSupportObjectNameCommand : public cCommandT<cTSProductDeckFoundationParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cSupportObjectUpperLevelNameCommand : public cCommandT<cTSProductDeckFoundationParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cWallStyleIDCommand : public cCommandT<cTSProductDeckFoundationParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cModularStairsObjectIDCommand : public cCommandT<cTSProductModularStairsParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cDefaultRoofPatternNameCommand : public cCommandT<cTSProductRoofParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cRoofFloorPatternNameCommand : public cCommandT<cTSProductRoofParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cRoofSlopeCommand : public cCommandT<cTSProductRoofParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cMayUseBumpCommand : public cCommandT<cTSProductRoofPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cRoofEdgesPatternCommand : public cCommandT<cTSProductRoofPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cRoofTopBumpPatternCommand : public cCommandT<cTSProductRoofPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cRoofTopPatternCommand : public cCommandT<cTSProductRoofPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cRoofTrimPatternCommand : public cCommandT<cTSProductRoofPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cRoofUnderPatternCommand : public cCommandT<cTSProductRoofPatternParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cChimneyFoundationNameCommand : public cCommandT<cTSProductFireplaceParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cChimneyHearthObjectNameCommand : public cCommandT<cTSProductFireplaceParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cChimneyTopObjectFPNameCommand : public cCommandT<cTSProductFireplaceParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cChimneyTopObjectNameCommand : public cCommandT<cTSProductFireplaceParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cMantleObjectNameCommand : public cCommandT<cTSProductFireplaceParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cHCapModelNameCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cHCapPoleModelNameCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cHCornerModelNameCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cHCrossModelNameCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cHExtModelNameCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cHTModelNameCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cPoleModelNameCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cQCapModelNameCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cQCrossModelNameCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cQExtModelNameCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cQTModelNameCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cTileModelNameCommand : public cCommandT<cTSProductAwningParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cBuildTipIndexCommand : public cCommandT<cTSProductParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cBuildTipIndicesCommand : public cCommandT<cTSProductParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cCatalogTextResourceCommand : public cCommandT<cTSProductParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cDefaultProxyCommand : public cCommandT<cTSProductParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cDeprecatedCommand : public cCommandT<cTSProductParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cNotInCatalogCommand : public cCommandT<cTSProductParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cSubsortCommand : public cCommandT<cTSProductParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cThumbnailResourceCommand : public cCommandT<cTSProductParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cBearsLoadCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cBlocksLightCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cBlocksLocomotionCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cBlocksPlacementCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cDeleteToolCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cHasLightMapCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cMayAttachObjectsCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cMayChangeSurfaceCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cMayCutAwayCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cMayPlaceDiagonallyCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cNotRenderedCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cRequiresFlatBottomCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cRequiresFlatTopCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cRequiresSupportUnderneathCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cSubmersibleCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cVerticalSpanCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cCatalogTextIndexCommand : public cCommandT<cTSProductParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cCatalogTextIndicesCommand : public cCommandT<cTSProductParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cSupportLayoutCommand : public cCommandT<cTSProductDeckFoundationParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cDeleteToolsCommand : public cCommandT<cTSProductPartitionParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};
