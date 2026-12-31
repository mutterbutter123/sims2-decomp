// Catalog product text commands: each one sets one property of the product read last.
#include "IGZUnknown.h"
#include "cTSProductCommands.h"
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the command strings.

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

class cTSProductPartitionParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
public:
    virtual long ParseVerticalSpan(const char* text);  // guess
    virtual long ParseDeleteTool(const char* text);  // guess
};

class cITSPartitionProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void PartitionProductUnknown00();
    virtual void PartitionProductUnknown01();
    virtual void SetMayChangeSurface(bool value);  // guess
    virtual void SetMayAttachObjects(bool value);  // guess
    virtual void SetMayCutAway(bool value);  // guess
    virtual void SetRequiresFlatBottom(bool value);  // guess
    virtual void SetRequiresFlatTop(bool value);  // guess
    virtual void SetSubmersible(bool value);  // guess
    virtual void SetMayPlaceDiagonally(bool value);  // guess
    virtual void SetVerticalSpan(long value);  // guess
    virtual void PartitionProductUnknown10();
    virtual void PartitionProductUnknown11();
    virtual void SetBlocksLocomotion(bool value);  // guess
    virtual void SetBlocksPlacement(bool value);  // guess
    virtual void SetBearsLoad(bool value);  // guess
    virtual void SetBlocksLight(bool value);  // guess
    virtual void SetHasLightMap(bool value);  // guess
    virtual void SetRendered(bool value);  // guess
    virtual void PartitionProductUnknown18();
    virtual void SetDeleteTool(long value);  // guess
    virtual void PartitionProductUnknown20();
    virtual void SetRequiresSupportUnderneath(bool value);  // guess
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

void cBearsLoadCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetBearsLoad(value);
}

const char* cBearsLoadCommand::GetName() {
    return "bearsLoad";
}

void cBlocksLightCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetBlocksLight(value);
}

const char* cBlocksLightCommand::GetName() {
    return "blocksLight";
}

void cBlocksLocomotionCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetBlocksLocomotion(value);
}

const char* cBlocksLocomotionCommand::GetName() {
    return "blocksLocomotion";
}

void cBlocksPlacementCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetBlocksPlacement(value);
}

const char* cBlocksPlacementCommand::GetName() {
    return "blocksPlacement";
}

void cDeleteToolCommand::Execute(cICommandArguments* arguments) {
    cRZString value(arguments->GetValues(1)[0]);
    value.MakeLower();
    long parsed = mParser->ParseDeleteTool(value.ToChar());
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetDeleteTool(parsed);
}

const char* cDeleteToolCommand::GetName() {
    return "deleteTool";
}

void cHasLightMapCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetHasLightMap(value);
}

const char* cHasLightMapCommand::GetName() {
    return "hasLightMap";
}

void cMayAttachObjectsCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetMayAttachObjects(value);
}

const char* cMayAttachObjectsCommand::GetName() {
    return "mayAttachObjects";
}

void cMayChangeSurfaceCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetMayChangeSurface(value);
}

const char* cMayChangeSurfaceCommand::GetName() {
    return "mayChangeSurface";
}

void cMayCutAwayCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetMayCutAway(value);
}

const char* cMayCutAwayCommand::GetName() {
    return "mayCutAway";
}

void cMayPlaceDiagonallyCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetMayPlaceDiagonally(value);
}

const char* cMayPlaceDiagonallyCommand::GetName() {
    return "mayPlaceDiagonally";
}

void cNotRenderedCommand::Execute(cICommandArguments* arguments) {
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetRendered(false);
}

const char* cNotRenderedCommand::GetName() {
    return "notRendered";
}

void cRequiresFlatBottomCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetRequiresFlatBottom(value);
}

const char* cRequiresFlatBottomCommand::GetName() {
    return "requiresFlatBottom";
}

void cRequiresFlatTopCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetRequiresFlatTop(value);
}

const char* cRequiresFlatTopCommand::GetName() {
    return "requiresFlatTop";
}

void cRequiresSupportUnderneathCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    bool value = mParser->ParseBool(values[0]);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetRequiresSupportUnderneath(value);
}

const char* cRequiresSupportUnderneathCommand::GetName() {
    return "requiresSupportUnderneath";
}

void cSubmersibleCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetSubmersible(value);
}

const char* cSubmersibleCommand::GetName() {
    return "submersible";
}

void cVerticalSpanCommand::Execute(cICommandArguments* arguments) {
    cRZString value(arguments->GetValues(1)[0]);
    value.MakeLower();
    long parsed = mParser->ParseVerticalSpan(value.ToChar());
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSPartitionProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetVerticalSpan(parsed);
}

const char* cVerticalSpanCommand::GetName() {
    return "verticalSpan";
}
