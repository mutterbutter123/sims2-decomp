// Catalog product commands for text strings and deck supports.
#include "IGZUnknown.h"
#include "cTSProductCommands.h"
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the command strings.

class cParseError {  // guess
public:
    virtual ~cParseError();
    char mData[0x18];  // guess
};
cParseError MakeParseError(const char* format, ...);  // guess

class cITSCatalogTextProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void TextProductUnknown00();
    virtual void TextProductUnknown01();
    virtual void TextProductUnknown02();
    virtual void TextProductUnknown03();
    virtual void TextProductUnknown04();
    virtual void TextProductUnknown05();
    virtual void TextProductUnknown06();
    virtual void TextProductUnknown07();
    virtual void SetTextByIndex(long index, const char* text);  // guess
    virtual void SetText(const char* text);                     // guess
    virtual void TextProductUnknown10();
    virtual void TextProductUnknown11();
    virtual void TextProductUnknown12();
    virtual void TextChanged();  // guess
};

class cITSSupportProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void SupportProductUnknown00();
    virtual void SupportProductUnknown01();
    virtual void SupportProductUnknown02();
    virtual void SupportProductUnknown03();
    virtual void SupportProductUnknown04();
    virtual void SupportProductUnknown05();
    virtual void SupportProductUnknown06();
    virtual void SupportProductUnknown07();
    virtual void SetSupportSpacing(long spacing);  // guess
    virtual void SetSupportFlags(long flags);      // guess
};

class cITSToolsProduct : public virtual cIGZUnknown {  // guess
public:
    virtual void ToolsProductUnknown00();
    virtual void ToolsProductUnknown01();
    virtual void ToolsProductUnknown02();
    virtual void ToolsProductUnknown03();
    virtual void ToolsProductUnknown04();
    virtual void ToolsProductUnknown05();
    virtual void ToolsProductUnknown06();
    virtual void ToolsProductUnknown07();
    virtual void ToolsProductUnknown08();
    virtual void ToolsProductUnknown09();
    virtual void ToolsProductUnknown10();
    virtual void ToolsProductUnknown11();
    virtual void ToolsProductUnknown12();
    virtual void ToolsProductUnknown13();
    virtual void ToolsProductUnknown14();
    virtual void ToolsProductUnknown15();
    virtual void ToolsProductUnknown16();
    virtual void ToolsProductUnknown17();
    virtual void ToolsProductUnknown18();
    virtual void DeleteTool(uint32 tool);  // guess
};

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
    virtual const char* GetTextBuffer(long index);  // guess
    virtual void Base11();
    virtual void Base12();
    virtual bool GetCatalogText(cITSCatalogTextProduct* product, long id);                   // guess
    virtual bool GetCatalogTextByIndex(long index, cITSCatalogTextProduct* product, long id);  // guess
};

class cTSProductParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductDeckFoundationParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductPartitionParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
public:
    virtual void Partition15();
    virtual void Partition16();
    virtual void Partition17();
    virtual uint32 GetToolID(const char* name);  // guess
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

void cCatalogTextIndexCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSCatalogTextProduct> product;
    mParser->Product(index, 0x5adba5e3, reinterpret_cast<void**>(&product.mPtr));
    long id = mParser->ParseLong(values[0]);
    if (!mParser->GetCatalogText(product.mPtr, id))
        throw MakeParseError("Failed to parse catalog text");
    const char* text = mParser->GetTextBuffer(0);
    product.mPtr->SetText(text);
    product.mPtr->TextChanged();
}

const char* cCatalogTextIndexCommand::GetName() {
    return "catalogTextIndex";
}

void cCatalogTextIndicesCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 0, 0x7fffffff);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSCatalogTextProduct> product;
    mParser->Product(index, 0x5adba5e3, reinterpret_cast<void**>(&product.mPtr));
    for (long i = 0; i < count; i++) {
        long id = mParser->ParseLong(values[i]);
        if (!mParser->GetCatalogTextByIndex(i, product.mPtr, id))
            throw MakeParseError("Failed to parse catalog text");
        const char* text = mParser->GetTextBuffer(i);
        product.mPtr->SetTextByIndex(i, text);
    }
    product.mPtr->TextChanged();
}

const char* cCatalogTextIndicesCommand::GetName() {
    return "catalogTextIndices";
}

void cSupportLayoutCommand::Execute(cICommandArguments* arguments) {
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSSupportProduct> product;
    mParser->Product(index, 0x2acd1426, reinterpret_cast<void**>(&product.mPtr));
    if (arguments->HasSwitch("spacing")) {
        char** values = arguments->GetSwitchValues("spacing", 1);
        long spacing = mParser->ParseInt(values[0]);
        product.mPtr->SetSupportSpacing(spacing);
    }
    long flags = 0;
    if (arguments->HasFlag("floodfill")) flags |= 1;
    if (arguments->HasFlag("edgefill")) flags |= 2;
    if (arguments->HasFlag("corners")) flags |= 4;
    product.mPtr->SetSupportFlags(flags);
    if (arguments->GetUnusedCount() > 0)
        throw MakeParseError("Unknown arguments");
}

const char* cSupportLayoutCommand::GetName() {
    return "supportLayout";
}

void cDeleteToolsCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 0, 0x7fffffff);
    long index = mParser->NumProducts() - 1;
    cRefHolder<cITSToolsProduct> product;
    mParser->Product(index, 0x8c9fedd0, reinterpret_cast<void**>(&product.mPtr));
    for (long i = 0; i < count; i++) {
        cRZString name(values[i]);
        name.MakeLower();
        uint32 tool = mParser->GetToolID(name.ToChar());
        product.mPtr->DeleteTool(tool);
    }
}

const char* cDeleteToolsCommand::GetName() {
    return "deleteTools";
}
