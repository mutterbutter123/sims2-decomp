// Catalog product text commands: each one sets one property of the product read last.
#include "IGZUnknown.h"
#include "cTSProductCommands.h"
#include "cRZString.h"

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

class cTSProductWallParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
public:
    virtual void ProductWallParserUnknown17();
    virtual void ProductWallParserUnknown18();
    virtual long ParseWallThickness(const char* text);  // guess
};

class cTSProductFenceParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductFenceArchParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductDeckFoundationParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductModularStairsParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
public:
    virtual long ParseModularStairsPart(const char* text);  // guess
};

class cITSWallPart2 : public virtual cIGZUnknown {  // guess
public:
    virtual void WallPart2Unknown00();
};

class cITSWallPart3 : public virtual cIGZUnknown {  // guess
public:
    virtual void WallPart3Unknown00();
};

class cITSWallFlags : public virtual cIGZUnknown {  // guess
public:
    virtual void WallFlagsUnknown00();
    virtual void SetWallType(long type);  // guess
    virtual void WallFlagsUnknown02();
    virtual void WallFlagsUnknown03();
    virtual void WallFlagsUnknown04();
    virtual void WallFlagsUnknown05();
    virtual void WallFlagsUnknown06();
    virtual void WallFlagsUnknown07();
    virtual void WallFlagsUnknown08();
    virtual void SetStage(long stage);  // guess
    virtual void SetFlags(long flags);  // guess
};

class cITSWallProduct : public virtual cIGZUnknown, public virtual cITSWallPart2,
    public virtual cITSWallPart3, public virtual cITSWallFlags {  // guess
public:
    virtual void SetDefaultPatternName(const char* name);  // guess
    virtual void SetWallThickness(long value);  // guess
};

class cITSFenceProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void SetRailModelName(const char* name);  // guess
    virtual void SetDiagRailModelName(const char* name);  // guess
    virtual void SetPostModelName(const char* name);  // guess
};

class cITSFenceArchProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void SetCenterModelName(const char* name);  // guess
    virtual void SetEastModelName(const char* name);  // guess
    virtual void SetWestModelName(const char* name);  // guess
    virtual void SetArchPostModelName(const char* name);  // guess
};

class cITSDeckFoundationProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void DeckFoundationProductUnknown00();
    virtual void DeckFoundationProductUnknown01();
    virtual void SetWallStyleID(long id);  // guess
    virtual void SetDFFloorPatternName(const char* name);  // guess
    virtual void SetSupportObjectName(const char* name);  // guess
    virtual void SetSupportObjectID(uint32 guid);  // guess
    virtual void SetSupportObjectUpperLevelName(const char* name);  // guess
    virtual void SetSupportObjectUpperLevelID(uint32 guid);  // guess
};

class cITSModularStairsProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void SetObjectID(uint32 guid, long part);  // guess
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

void cDefaultPatternNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSWallProduct> product;
    mParser->Product(index, 0x9da4246, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetDefaultPatternName(values[0]);
}

const char* cDefaultPatternNameCommand::GetName() {
    return "defaultPattern";
}

void cWallThicknessCommand::Execute(cICommandArguments* arguments) {
    cRZString value(arguments->GetValues(1)[0]);
    value.MakeLower();
    long parsed = mParser->ParseWallThickness(value.ToChar());
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSWallProduct> product;
    mParser->Product(index, 0x9da4246, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetWallThickness(parsed);
}

const char* cWallThicknessCommand::GetName() {
    return "wallThickness";
}

void cWallTypeInvisibleCommand::Execute(cICommandArguments* arguments) {
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSWallProduct> product;
    mParser->Product(index, 0x9da4246, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetWallType(4);
    product.mPtr->SetFlags(0x10);
}

const char* cWallTypeInvisibleCommand::GetName() {
    return "invisibleLightBlocking";
}

void cWallTypeStageCommand::Execute(cICommandArguments* arguments) {
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSWallProduct> product;
    mParser->Product(index, 0x9da4246, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetWallType(5);
    product.mPtr->SetFlags(0x20);
    product.mPtr->SetStage(5);
}

const char* cWallTypeStageCommand::GetName() {
    return "stageWall";
}

void cDiagRailModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSFenceProduct> product;
    mParser->Product(index, 0xaad51b06, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetDiagRailModelName(values[0]);
}

const char* cDiagRailModelNameCommand::GetName() {
    return "diagRailModel";
}

void cPostModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSFenceProduct> product;
    mParser->Product(index, 0xaad51b06, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetPostModelName(values[0]);
}

const char* cPostModelNameCommand::GetName() {
    return "postModel";
}

void cRailModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSFenceProduct> product;
    mParser->Product(index, 0xaad51b06, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetRailModelName(values[0]);
}

const char* cRailModelNameCommand::GetName() {
    return "railModel";
}

void cArchPostModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSFenceArchProduct> product;
    mParser->Product(index, 0xb4ce79b, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetArchPostModelName(values[0]);
}

const char* cArchPostModelNameCommand::GetName() {
    return "archPostModel";
}

void cCenterModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSFenceArchProduct> product;
    mParser->Product(index, 0xb4ce79b, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetCenterModelName(values[0]);
}

const char* cCenterModelNameCommand::GetName() {
    return "archCenterModel";
}

void cEastModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSFenceArchProduct> product;
    mParser->Product(index, 0xb4ce79b, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetEastModelName(values[0]);
}

const char* cEastModelNameCommand::GetName() {
    return "archEastModel";
}

void cWestModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSFenceArchProduct> product;
    mParser->Product(index, 0xb4ce79b, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetWestModelName(values[0]);
}

const char* cWestModelNameCommand::GetName() {
    return "archWestModel";
}

void cDFFloorPatternNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSDeckFoundationProduct> product;
    mParser->Product(index, 0x2acd1426, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetDFFloorPatternName(values[0]);
}

const char* cDFFloorPatternNameCommand::GetName() {
    return "floorPattern";
}

void cSupportObjectNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSDeckFoundationProduct> product;
    mParser->Product(index, 0x2acd1426, reinterpret_cast<void**>(&product.mPtr));
    if (mParser->GetVersion() < 2)
        product.mPtr->SetSupportObjectName(values[0]);
    else {
        uint32 guid = ParseSndDataSourceDef(values[0]);
        product.mPtr->SetSupportObjectID(guid);
    }
}

const char* cSupportObjectNameCommand::GetName() {
    return "supportObject";
}

void cSupportObjectUpperLevelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSDeckFoundationProduct> product;
    mParser->Product(index, 0x2acd1426, reinterpret_cast<void**>(&product.mPtr));
    if (mParser->GetVersion() < 2)
        product.mPtr->SetSupportObjectUpperLevelName(values[0]);
    else {
        uint32 guid = ParseSndDataSourceDef(values[0]);
        product.mPtr->SetSupportObjectUpperLevelID(guid);
    }
}

const char* cSupportObjectUpperLevelNameCommand::GetName() {
    return "supportObjectUpperLevel";
}

void cWallStyleIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSDeckFoundationProduct> product;
    mParser->Product(index, 0x2acd1426, reinterpret_cast<void**>(&product.mPtr));
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetWallStyleID(id);
}

const char* cWallStyleIDCommand::GetName() {
    return "wallStyle";
}

void cModularStairsObjectIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(2);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSModularStairsProduct> product;
    mParser->Product(index, 0x2b394006, reinterpret_cast<void**>(&product.mPtr));
    cRZString part(values[0]);
    part.MakeLower();
    long kind = mParser->ParseModularStairsPart(part.ToChar());
    uint32 guid = ParseSndDataSourceDef(values[1]);
    product.mPtr->SetObjectID(guid, kind);
}

const char* cModularStairsObjectIDCommand::GetName() {
    return "objectID";
}
