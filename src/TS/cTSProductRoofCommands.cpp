// Catalog product text commands: each one sets one property of the product read last.
#include "IGZUnknown.h"
#include "cTSProductCommands.h"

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

class cTSProductRoofParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductRoofPatternParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cITSRoofProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void RoofProductUnknown00();
    virtual void SetDefaultRoofPatternName(const char* name);  // guess
    virtual void SetRoofFloorPatternName(const char* name);  // guess
    virtual void SetRoofSlope(float value);  // guess
};

class cITSRoofPatternProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void RoofPatternProductUnknown00();
    virtual void SetRoofTopPattern(const char* name);  // guess
    virtual void SetRoofTopBumpPattern(const char* name);  // guess
    virtual void SetMayUseBump(bool value);  // guess
    virtual void SetRoofUnderPattern(const char* name);  // guess
    virtual void SetRoofEdgesPattern(const char* name);  // guess
    virtual void SetRoofTrimPattern(const char* name);  // guess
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

void cDefaultRoofPatternNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSRoofProduct> product;
    mParser->Product(index, 0x8b79864b, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetDefaultRoofPatternName(values[0]);
}

const char* cDefaultRoofPatternNameCommand::GetName() {
    return "defaultRoofPattern";
}

void cRoofFloorPatternNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSRoofProduct> product;
    mParser->Product(index, 0x8b79864b, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetRoofFloorPatternName(values[0]);
}

const char* cRoofFloorPatternNameCommand::GetName() {
    return "roofFloorPattern";
}

void cRoofSlopeCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSRoofProduct> product;
    mParser->Product(index, 0x8b79864b, reinterpret_cast<void**>(&product.mPtr));
    float value = mParser->ParseFloat(values[0]);
    product.mPtr->SetRoofSlope(value);
}

const char* cRoofSlopeCommand::GetName() {
    return "roofSlope";
}

void cMayUseBumpCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSRoofPatternProduct> product;
    mParser->Product(index, 0xcbd7624f, reinterpret_cast<void**>(&product.mPtr));
    bool value = mParser->ParseBool(values[0]);
    product.mPtr->SetMayUseBump(value);
}

const char* cMayUseBumpCommand::GetName() {
    return "mayUseBump";
}

void cRoofEdgesPatternCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSRoofPatternProduct> product;
    mParser->Product(index, 0xcbd7624f, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetRoofEdgesPattern(values[0]);
}

const char* cRoofEdgesPatternCommand::GetName() {
    return "roofedges";
}

void cRoofTopBumpPatternCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSRoofPatternProduct> product;
    mParser->Product(index, 0xcbd7624f, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetRoofTopBumpPattern(values[0]);
}

const char* cRoofTopBumpPatternCommand::GetName() {
    return "rooftopbump";
}

void cRoofTopPatternCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSRoofPatternProduct> product;
    mParser->Product(index, 0xcbd7624f, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetRoofTopPattern(values[0]);
}

const char* cRoofTopPatternCommand::GetName() {
    return "rooftop";
}

void cRoofTrimPatternCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSRoofPatternProduct> product;
    mParser->Product(index, 0xcbd7624f, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetRoofTrimPattern(values[0]);
}

const char* cRoofTrimPatternCommand::GetName() {
    return "rooftrim";
}

void cRoofUnderPatternCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSRoofPatternProduct> product;
    mParser->Product(index, 0xcbd7624f, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetRoofUnderPattern(values[0]);
}

const char* cRoofUnderPatternCommand::GetName() {
    return "roofunder";
}
