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

class cTSProductFireplaceParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductAwningParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cITSFireplaceProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void FireplaceProductUnknown00();
    virtual void SetMantleObjectName(const char* name);  // guess
    virtual void SetChimneyHearthObjectName(const char* name);  // guess
    virtual void SetChimneyTopObjectName(const char* name);  // guess
    virtual void SetChimneyTopObjectFPName(const char* name);  // guess
    virtual void SetChimneyFoundationName(const char* name);  // guess
};

class cITSAwningProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void AwningProductUnknown00();
    virtual void SetQCrossModelName(const char* name);  // guess
    virtual void SetQExtModelName(const char* name);  // guess
    virtual void SetQTModelName(const char* name);  // guess
    virtual void SetQCapModelName(const char* name);  // guess
    virtual void SetHCrossModelName(const char* name);  // guess
    virtual void SetHExtModelName(const char* name);  // guess
    virtual void SetHTModelName(const char* name);  // guess
    virtual void SetHCapModelName(const char* name);  // guess
    virtual void SetHCapPoleModelName(const char* name);  // guess
    virtual void SetHCornerModelName(const char* name);  // guess
    virtual void SetTileModelName(const char* name);  // guess
    virtual void SetPoleModelName(const char* name);  // guess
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

void cChimneyFoundationNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSFireplaceProduct> product;
    mParser->Product(index, 0x4b5f3733, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetChimneyFoundationName(values[0]);
}

const char* cChimneyFoundationNameCommand::GetName() {
    return "chimneyfoundation";
}

void cChimneyHearthObjectNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSFireplaceProduct> product;
    mParser->Product(index, 0x4b5f3733, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetChimneyHearthObjectName(values[0]);
}

const char* cChimneyHearthObjectNameCommand::GetName() {
    return "chimneyhearth";
}

void cChimneyTopObjectFPNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSFireplaceProduct> product;
    mParser->Product(index, 0x4b5f3733, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetChimneyTopObjectFPName(values[0]);
}

const char* cChimneyTopObjectFPNameCommand::GetName() {
    return "chimneytopfp";
}

void cChimneyTopObjectNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSFireplaceProduct> product;
    mParser->Product(index, 0x4b5f3733, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetChimneyTopObjectName(values[0]);
}

const char* cChimneyTopObjectNameCommand::GetName() {
    return "chimneytop";
}

void cMantleObjectNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSFireplaceProduct> product;
    mParser->Product(index, 0x4b5f3733, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetMantleObjectName(values[0]);
}

const char* cMantleObjectNameCommand::GetName() {
    return "mantle";
}

void cHCapModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSAwningProduct> product;
    mParser->Product(index, 0x5036a9c9, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetHCapModelName(values[0]);
}

const char* cHCapModelNameCommand::GetName() {
    return "HCapModel";
}

void cHCapPoleModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSAwningProduct> product;
    mParser->Product(index, 0x5036a9c9, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetHCapPoleModelName(values[0]);
}

const char* cHCapPoleModelNameCommand::GetName() {
    return "HCapPoleModel";
}

void cHCornerModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSAwningProduct> product;
    mParser->Product(index, 0x5036a9c9, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetHCornerModelName(values[0]);
}

const char* cHCornerModelNameCommand::GetName() {
    return "HCornerModel";
}

void cHCrossModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSAwningProduct> product;
    mParser->Product(index, 0x5036a9c9, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetHCrossModelName(values[0]);
}

const char* cHCrossModelNameCommand::GetName() {
    return "HCrossModel";
}

void cHExtModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSAwningProduct> product;
    mParser->Product(index, 0x5036a9c9, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetHExtModelName(values[0]);
}

const char* cHExtModelNameCommand::GetName() {
    return "HExtModel";
}

void cHTModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSAwningProduct> product;
    mParser->Product(index, 0x5036a9c9, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetHTModelName(values[0]);
}

const char* cHTModelNameCommand::GetName() {
    return "HTModel";
}

void cPoleModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSAwningProduct> product;
    mParser->Product(index, 0x5036a9c9, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetPoleModelName(values[0]);
}

const char* cPoleModelNameCommand::GetName() {
    return "PoleModel";
}

void cQCapModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSAwningProduct> product;
    mParser->Product(index, 0x5036a9c9, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetQCapModelName(values[0]);
}

const char* cQCapModelNameCommand::GetName() {
    return "QCapModel";
}

void cQCrossModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSAwningProduct> product;
    mParser->Product(index, 0x5036a9c9, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetQCrossModelName(values[0]);
}

const char* cQCrossModelNameCommand::GetName() {
    return "QCrossModel";
}

void cQExtModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSAwningProduct> product;
    mParser->Product(index, 0x5036a9c9, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetQExtModelName(values[0]);
}

const char* cQExtModelNameCommand::GetName() {
    return "QExtModel";
}

void cQTModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSAwningProduct> product;
    mParser->Product(index, 0x5036a9c9, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetQTModelName(values[0]);
}

const char* cQTModelNameCommand::GetName() {
    return "QTModel";
}

void cTileModelNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSAwningProduct> product;
    mParser->Product(index, 0x5036a9c9, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetTileModelName(values[0]);
}

const char* cTileModelNameCommand::GetName() {
    return "TileModel";
}
