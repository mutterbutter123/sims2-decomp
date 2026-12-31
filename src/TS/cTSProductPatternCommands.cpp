// Catalog product text commands: each one sets one property of the product read last.
#include "IGZUnknown.h"
#include "cTSProductCommands.h"

// guess: class, member and method names here are inferred from behaviour and from the command strings.

uint32 ParseSndDataSourceDef(const char* text);

class cBaseParser {  // guess
public:
    virtual void Base00();
    virtual void Base01();
    virtual void Base02();
    virtual void Base03();
    virtual void Base04();
    virtual bool Product(long index, uint32 iid, void** out);  // guess
    virtual long NumProducts();  // guess
    virtual void Base07();
    virtual void Base08();
    virtual void Base09();
    virtual void Base10();
    virtual void Base11();
    virtual void Base12();
    virtual void Base13();
    virtual void Base14();
    virtual void Base15();
    virtual void Base16();
};

class cTSProductPatternParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductTerrainSculptBrushParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductTerrainPaintParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cITSPatternScore : public virtual cIGZUnknown {  // guess
public:
    virtual void PatternScoreUnknown00();
    virtual void PatternScoreUnknown01();
    virtual void PatternScoreUnknown02();
    virtual void PatternScoreUnknown03();
    virtual void PatternScoreUnknown04();
    virtual void PatternScoreUnknown05();
    virtual void PatternScoreUnknown06();
    virtual void PatternScoreUnknown07();
    virtual void PatternScoreUnknown08();
    virtual void PatternScoreUnknown09();
    virtual void PatternScoreUnknown10();
    virtual void PatternScoreUnknown11();
    virtual void SetCrapScore(float value);  // guess
};

class cITSPatternProduct : public virtual cIGZUnknown, public virtual cITSPatternScore {  // guess
public:
    virtual void PatternProductUnknown00();
    virtual void PatternProductUnknown01();
    virtual void SetMaterialName(const char* name);  // guess
    virtual void SetSurfaceType(const char* name);  // guess
    virtual void SetRoutingCost(float value);  // guess
};

class cITSSculptBrushProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void SculptBrushProductUnknown00();
    virtual void SetProfileTextureID(uint32 id);  // guess
    virtual void SetOperationName(const char* name);  // guess
    virtual void SetCursorName(const char* name);  // guess
    virtual void SetSculptBrushWidth(float value);  // guess
    virtual void SetSculptBrushStrength(float value);  // guess
};

class cITSTerrainPaintProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void TerrainPaintProductUnknown00();
    virtual void SetTerrainTypeSoundSuffix(const char* suffix);  // guess
    virtual void SetBrushWidth(float value);  // guess
    virtual void SetSurfaceKind(long kind);  // guess
};

// Owning pointer filled through an out parameter.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder() : mPtr(0) {}
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }

    T* mPtr;
};

void cCrapScoreCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPatternProduct> product;
    mParser->Product(index, 0xe9da450e, reinterpret_cast<void**>(&product.mPtr));
    float value = mParser->ParseFloat(values[0]);
    product.mPtr->SetCrapScore(value);
}

const char* cCrapScoreCommand::GetName() {
    return "crapScore";
}

void cMaterialNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPatternProduct> product;
    mParser->Product(index, 0xe9da450e, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetMaterialName(values[0]);
}

void cRoutingCostCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPatternProduct> product;
    mParser->Product(index, 0xe9da450e, reinterpret_cast<void**>(&product.mPtr));
    float value = mParser->ParseFloat(values[0]);
    product.mPtr->SetRoutingCost(value);
}

const char* cRoutingCostCommand::GetName() {
    return "routingCost";
}

void cSurfaceTypeCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPatternProduct> product;
    mParser->Product(index, 0xe9da450e, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetSurfaceType(values[0]);
}

const char* cSurfaceTypeCommand::GetName() {
    return "surfaceType";
}

void cCursorNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSSculptBrushProduct> product;
    mParser->Product(index, 0x8b968389, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetCursorName(values[0]);
}

const char* cCursorNameCommand::GetName() {
    return "cursorName";
}

void cOperationNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSSculptBrushProduct> product;
    mParser->Product(index, 0x8b968389, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetOperationName(values[0]);
}

const char* cOperationNameCommand::GetName() {
    return "operationName";
}

void cProfileTextureIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSSculptBrushProduct> product;
    mParser->Product(index, 0x8b968389, reinterpret_cast<void**>(&product.mPtr));
    uint32 id = ParseSndDataSourceDef(values[0]);
    product.mPtr->SetProfileTextureID(id);
}

const char* cProfileTextureIDCommand::GetName() {
    return "profileTextureID";
}

void cSculptBrushStrengthCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSSculptBrushProduct> product;
    mParser->Product(index, 0x8b968389, reinterpret_cast<void**>(&product.mPtr));
    float value = mParser->ParseFloat(values[0]);
    product.mPtr->SetSculptBrushStrength(value);
}

const char* cSculptBrushStrengthCommand::GetName() {
    return "sculptBrushStrength";
}

void cSculptBrushWidthCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSSculptBrushProduct> product;
    mParser->Product(index, 0x8b968389, reinterpret_cast<void**>(&product.mPtr));
    float value = mParser->ParseFloat(values[0]);
    product.mPtr->SetSculptBrushWidth(value);
}

const char* cSculptBrushWidthCommand::GetName() {
    return "sculptBrushWidth";
}

void cBrushWidthCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSTerrainPaintProduct> product;
    mParser->Product(index, 0x8b8d69b7, reinterpret_cast<void**>(&product.mPtr));
    float value = mParser->ParseFloat(values[0]);
    product.mPtr->SetBrushWidth(value);
}

const char* cBrushWidthCommand::GetName() {
    return "brushWidth";
}

void cIsWildSurfaceTypeCommand::Execute(cICommandArguments* arguments) {
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSTerrainPaintProduct> product;
    mParser->Product(index, 0x8b8d69b7, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetSurfaceKind(1);
}

const char* cIsWildSurfaceTypeCommand::GetName() {
    return "isWildSurfaceType";
}

void cTerrainTypeSoundSuffixCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSTerrainPaintProduct> product;
    mParser->Product(index, 0x8b8d69b7, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetTerrainTypeSoundSuffix(values[0]);
    product.mPtr->SetSurfaceKind(2);
}

const char* cTerrainTypeSoundSuffixCommand::GetName() {
    return "terrainTypeSoundSuffix";
}
