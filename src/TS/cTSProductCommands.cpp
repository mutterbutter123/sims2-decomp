// Catalog product text commands: each one sets one property of the product read last.
#include "IGZUnknown.h"
#include "cTSProductCommands.h"

// guess: class, member and method names here are inferred from behaviour and from the command strings.

uint32 ParseSndDataSourceDef(const char* text);

class cParseError {  // guess
public:
    virtual ~cParseError();
    char mData[0x18];  // guess
};
cParseError MakeParseError(const char* format, ...);  // guess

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
    virtual bool SetCatalogTextResource(const char* name, long instance);  // guess
    virtual void Base13();
    virtual void Base14();
    virtual void SetDefaultProxyIndex(long index);  // guess
    virtual bool SetBuildTipTextIndex(long tip, long index);  // guess
};

class cTSProductParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cITSCatalogProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void CatalogProductUnknown00();
    virtual void SetInCatalog(bool value);  // guess
    virtual void SetSubsort(const char* name);  // guess
    virtual void SetThumbnailResource(long type, uint32 group, uint32 instance);  // guess
    virtual void CatalogProductUnknown04();
    virtual void SetDeprecated(bool value);  // guess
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

void cBuildTipIndexCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long id = mParser->ParseLong(values[0]);
    if (!mParser->SetBuildTipTextIndex(0, id))
        throw MakeParseError("Failed to set build tip text index");
}

const char* cBuildTipIndexCommand::GetName() {
    return "buildTipIndex";
}

void cBuildTipIndicesCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 0, 0x7fffffff);
    for (long i = 0; i < count; i++) {
        long id = mParser->ParseLong(values[i]);
        if (!mParser->SetBuildTipTextIndex(i, id))
            throw MakeParseError("Failed to set build tip text index");
    }
}

const char* cBuildTipIndicesCommand::GetName() {
    return "buildTipIndices";
}

void cCatalogTextResourceCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(2);
    long instance = mParser->ParseLong(values[1]);
    if (!mParser->SetCatalogTextResource(values[0], instance))
        throw MakeParseError("Failed to set catalog text");
}

const char* cCatalogTextResourceCommand::GetName() {
    return "catalogTextResource";
}

void cDefaultProxyCommand::Execute(cICommandArguments* arguments) {
    long index = mParser->NumProducts() - 1;
    mParser->SetDefaultProxyIndex(index);
}

const char* cDefaultProxyCommand::GetName() {
    return "default";
}

void cDeprecatedCommand::Execute(cICommandArguments* arguments) {
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSCatalogProduct> product;
    mParser->Product(index, 0x5adba5e3, reinterpret_cast<void**>(&product.mPtr));
    if (product.mPtr) product.mPtr->SetDeprecated(true);
}

const char* cDeprecatedCommand::GetName() {
    return "deprecated";
}

void cNotInCatalogCommand::Execute(cICommandArguments* arguments) {
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSCatalogProduct> product;
    mParser->Product(index, 0x5adba5e3, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetInCatalog(false);
}

const char* cNotInCatalogCommand::GetName() {
    return "notInCatalog";
}

void cSubsortCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSCatalogProduct> product;
    mParser->Product(index, 0x5adba5e3, reinterpret_cast<void**>(&product.mPtr));
    product.mPtr->SetSubsort(values[0]);
}

const char* cSubsortCommand::GetName() {
    return "subsort";
}

void cThumbnailResourceCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 2, 3);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSCatalogProduct> product;
    mParser->Product(index, 0x5adba5e3, reinterpret_cast<void**>(&product.mPtr));
    if (product.mPtr) {
        long type = 0;
        if (count > 2) type = mParser->ParseLong(values[0]);
        uint32 group = ParseSndDataSourceDef(values[count - 2]);
        uint32 instance = ParseSndDataSourceDef(values[count - 1]);
        product.mPtr->SetThumbnailResource(type, group, instance);
    }
}

const char* cThumbnailResourceCommand::GetName() {
    return "thumbnailResource";
}
