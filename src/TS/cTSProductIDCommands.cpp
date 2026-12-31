// Catalog product commands that start a new product with its ID or name.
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

// The interfaces of a product object, all virtual bases.
class cITSProductObject : public virtual cIGZUnknown {  // guess
public:
    virtual void ProductObjectUnknown00();
};

class cITSProductGUID {  // guess
public:
    virtual void SetGUID(long id);  // guess
};

class cITSProductID {  // guess
public:
    virtual void SetID(long id);  // guess
};

class cITSStructureProduct {  // guess
public:
    virtual void SetStructureType(long type);  // guess
    virtual void SetStructureID(long id);      // guess
};

class cITSPatternID {  // guess
public:
    virtual void SetPatternType(long type);        // guess
    virtual void SetPatternName(const char* name);  // guess
};

class cITSTerrainPaintID {  // guess
public:
    virtual void SetPaintName(const char* name);  // guess
};

class cITSSculptBrushID {  // guess
public:
    virtual void SetBrushName(const char* name);  // guess
};

class cProductObjectBase {  // guess
public:
    virtual void ProductBaseUnknown00();
};

// Fills the third virtual base table slot of products that only set an ID through the fourth.
class cITSProductUnused {  // guess
public:
    virtual void ProductUnusedUnknown00();
};

class cTSRoofProduct : public cProductObjectBase,
    public virtual cITSProductObject, public virtual cITSProductUnused, public virtual cITSProductID {  // guess
public:
    cTSRoofProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x158];  // guess
};

class cTSRoofPatternProduct : public cProductObjectBase,
    public virtual cITSProductObject, public virtual cITSProductUnused, public virtual cITSProductID {  // guess
public:
    cTSRoofPatternProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x1b8];  // guess
};

class cTSWallProduct : public cProductObjectBase,
    public virtual cITSProductObject, public virtual cITSProductGUID, public virtual cITSProductID {  // guess
public:
    cTSWallProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x174];  // guess
};

class cTSFenceProduct : public cProductObjectBase,
    public virtual cITSProductObject, public virtual cITSProductGUID, public virtual cITSProductID {  // guess
public:
    cTSFenceProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x1b8];  // guess
};

class cTSModularStairsProduct : public cProductObjectBase,
    public virtual cITSProductObject, public virtual cITSProductGUID {  // guess
public:
    cTSModularStairsProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x12c];  // guess
};

class cTSDeckFoundationProduct : public cProductObjectBase,
    public virtual cITSProductObject, public virtual cITSProductGUID, public virtual cITSStructureProduct {  // guess
public:
    cTSDeckFoundationProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x194];  // guess
};

class cTSPatternProduct : public cProductObjectBase,
    public virtual cITSProductObject, public virtual cITSProductUnused, public virtual cITSPatternID {  // guess
public:
    cTSPatternProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x1b4];  // guess
};

class cTSTerrainPaintProduct : public cProductObjectBase,
    public virtual cITSProductObject, public virtual cITSProductUnused, public virtual cITSTerrainPaintID {  // guess
public:
    cTSTerrainPaintProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x174];  // guess
};

class cTSSculptBrushProduct : public cProductObjectBase,
    public virtual cITSProductObject, public virtual cITSProductUnused, public virtual cITSSculptBrushID {  // guess
public:
    cTSSculptBrushProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x198];  // guess
};

class cTSFireplaceProduct : public cProductObjectBase,
    public virtual cITSProductObject, public virtual cITSProductUnused, public virtual cITSProductID {  // guess
public:
    cTSFireplaceProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x1b4];  // guess
};

class cTSFenceArchProduct : public cProductObjectBase,
    public virtual cITSProductObject, public virtual cITSProductGUID, public virtual cITSProductID {  // guess
public:
    cTSFenceArchProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x1d0];  // guess
};

class cTSAwningProduct : public cProductObjectBase,
    public virtual cITSProductObject, public virtual cITSProductGUID, public virtual cITSProductID {  // guess
public:
    cTSAwningProduct();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mData[0x298];  // guess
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
    virtual void Base10();
    virtual bool AddProduct(cITSProductObject* product);  // guess
};

class cTSProductRoofParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductRoofPatternParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductWallParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductFenceParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductFenceArchParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductAwningParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductFireplaceParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductModularStairsParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductDeckFoundationParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductPatternParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductTerrainPaintParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

class cTSProductTerrainSculptBrushParser : public cBaseParser,
    public nGZCommandParser::cParserIsState,
    public virtual nGZCommandParser::cIBaseParser {
};

// Owning pointer to a product object.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* object) : mPtr(object) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }

    T* mPtr;
};

void cRoofIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSRoofProduct> product(new cTSRoofProduct);
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetID(id);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same roof ID \"%s\" used twice in the same roof product file.\n", id);
        throw MakeParseError(message.ToChar());
    }
}

const char* cRoofIDCommand::GetName() {
    return "roof";
}

void cRoofPatternIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSRoofPatternProduct> product(new cTSRoofPatternProduct);
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetID(id);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same roof ID \"%s\" used twice in the same roof product file.\n", id);
        throw MakeParseError(message.ToChar());
    }
}

const char* cRoofPatternIDCommand::GetName() {
    return "roofPattern";
}

void cFireplaceIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSFireplaceProduct> product(new cTSFireplaceProduct);
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetID(id);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same fire place ID \"%s\" used twice in the same fireplace product file.\n", id);
        throw MakeParseError(message.ToChar());
    }
}

const char* cFireplaceIDCommand::GetName() {
    return "fireplace";
}

void cModularStairsIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSModularStairsProduct> product(new cTSModularStairsProduct);
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetGUID(id);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same modular stairs ID \"%s\" used twice in the same modular stairs product file.\n", id);
        throw MakeParseError(message.ToChar());
    }
}

const char* cModularStairsIDCommand::GetName() {
    return "modularStairs";
}

void cWallIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSWallProduct> product(new cTSWallProduct);
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetGUID(id);
    product.mPtr->SetID(id);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same wall ID \"%s\" used twice in the same wall product file.\n", id);
        throw MakeParseError(message.ToChar());
    }
}

const char* cWallIDCommand::GetName() {
    return "wall";
}

void cFenceIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSFenceProduct> product(new cTSFenceProduct);
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetGUID(id);
    product.mPtr->SetID(id);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same fence ID \"%s\" used twice in the same fence product file.\n", id);
        throw MakeParseError(message.ToChar());
    }
}

const char* cFenceIDCommand::GetName() {
    return "fence";
}

void cFenceArchIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSFenceArchProduct> product(new cTSFenceArchProduct);
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetGUID(id);
    product.mPtr->SetID(id);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same FenceArch ID \"%s\" used twice in the same FenceArch product file.\n", id);
        throw MakeParseError(message.ToChar());
    }
}

const char* cFenceArchIDCommand::GetName() {
    return "fenceArch";
}

void cAwningIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSAwningProduct> product(new cTSAwningProduct);
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetGUID(id);
    product.mPtr->SetID(id);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same Awning ID \"%s\" used twice in the same awning product file.\n", id);
        throw MakeParseError(message.ToChar());
    }
}

const char* cAwningIDCommand::GetName() {
    return "awning";
}

void cDeckIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSDeckFoundationProduct> product(new cTSDeckFoundationProduct);
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetGUID(id);
    product.mPtr->SetStructureID(id);
    product.mPtr->SetStructureType(1);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same deck/foundation/pool ID \"%s\" used twice in the same deck/foundation/pool product file.\n", id);
        throw MakeParseError(message.ToChar());
    }
}

const char* cDeckIDCommand::GetName() {
    return "deck";
}

void cFoundationIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSDeckFoundationProduct> product(new cTSDeckFoundationProduct);
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetGUID(id);
    product.mPtr->SetStructureID(id);
    product.mPtr->SetStructureType(2);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same deck/foundation/pool ID \"%s\" used twice in the same deck/foundation/pool product file.\n", id);
        throw MakeParseError(message.ToChar());
    }
}

const char* cFoundationIDCommand::GetName() {
    return "foundation";
}

void cPoolIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSDeckFoundationProduct> product(new cTSDeckFoundationProduct);
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetGUID(id);
    product.mPtr->SetStructureID(id);
    product.mPtr->SetStructureType(3);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same deck/foundation/pool ID \"%s\" used twice in the same deck/foundation product file.\n", id);
        throw MakeParseError(message.ToChar());
    }
}

const char* cPoolIDCommand::GetName() {
    return "pool";
}

void cStageIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSDeckFoundationProduct> product(new cTSDeckFoundationProduct);
    long id = mParser->ParseLong(values[0]);
    product.mPtr->SetGUID(id);
    product.mPtr->SetStructureID(id);
    product.mPtr->SetStructureType(4);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same deck/foundation/pool ID \"%s\" used twice in the same deck/foundation product file.\n", id);
        throw MakeParseError(message.ToChar());
    }
}

void cFloorPatternNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSPatternProduct> product(new cTSPatternProduct);
    product.mPtr->SetPatternName(values[0]);
    product.mPtr->SetPatternType(1);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same pattern \"%s\" used twice in the same floor pattern file.\n", values[0]);
        throw MakeParseError(message.ToChar());
    }
}

void cWallPatternNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSPatternProduct> product(new cTSPatternProduct);
    product.mPtr->SetPatternName(values[0]);
    product.mPtr->SetPatternType(2);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Same pattern \"%s\" used twice in the same wall pattern file.\n", values[0]);
        throw MakeParseError(message.ToChar());
    }
}

const char* cWallPatternNameCommand::GetName() {
    return "wallPattern";
}

void cTerrainPaintNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSTerrainPaintProduct> product(new cTSTerrainPaintProduct);
    product.mPtr->SetPaintName(values[0]);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("Paint name %s used twice in the terrain paint catalog file.\n", values[0]);
        throw MakeParseError(message.ToChar());
    }
}

const char* cTerrainPaintNameCommand::GetName() {
    return "terrainPaint";
}

void cTerrainSculptBrushNameCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cRefHolder<cTSSculptBrushProduct> product(new cTSSculptBrushProduct);
    product.mPtr->SetBrushName(values[0]);
    if (!mParser->AddProduct(product.mPtr)) {
        cRZString message;
        message.Sprintf("SculptBrush name %s used twice in the terrain paint catalog file.\n", values[0]);
        throw MakeParseError(message.ToChar());
    }
}

const char* cTerrainSculptBrushNameCommand::GetName() {
    return "sculptBrush";
}
