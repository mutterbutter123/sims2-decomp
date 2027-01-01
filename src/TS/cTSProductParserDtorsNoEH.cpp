// Catalog product parsers: derived destructors. A separate file because these only match without
// exception handling (cpp_size_noeh), while cTSProductParserDtors.cpp is recorded with cpp_size.
#include "IGZUnknown.h"

// guess: class member and method names here are inferred from behaviour and from the Mac version.

class cKeywordTable {  // guess: size
public:
    ~cKeywordTable();  // guess
    int Find(const char* name);
    uint32 mData[3];
};

struct cRZServiceData {  // guess
    bool Shutdown();
    uint32 mData[5];  // guess
};

namespace nGZCommandParser {
class cState {
public:
    uint32 mData;  // guess
};
class cParserIsState : public cState {};
class cIBaseParser : public virtual cIGZUnknown {
public:
    virtual void Parser00();
};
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
    virtual void Parser00();
    uint32 mUnknown[107];  // guess
    cRZServiceData mServiceData;  // guess
};

class cTSProduct32BitGUIDParser : public cTSProductParser {
public:
    virtual ~cTSProduct32BitGUIDParser();
};

class cTSProductStringIDParser : public cTSProductParser {
public:
    cTSProductStringIDParser();
    virtual ~cTSProductStringIDParser();
};

class cTSProductPatternParser : public cTSProductStringIDParser {
public:
    virtual ~cTSProductPatternParser();
};

class cTSProductTerrainPaintParser : public cTSProductStringIDParser {
public:
    virtual ~cTSProductTerrainPaintParser();
};

class cTSProductTerrainSculptBrushParser : public cTSProductStringIDParser {
public:
    virtual ~cTSProductTerrainSculptBrushParser();
};

class cTSProductPartitionParser : public cTSProduct32BitGUIDParser {
public:
    virtual ~cTSProductPartitionParser();
    cKeywordTable mUserToolTable;      // guess
    cKeywordTable mVerticalSpanTable;  // guess
};

class cTSProductWallParser : public cTSProductPartitionParser {
public:
    virtual ~cTSProductWallParser();
    cKeywordTable mWallTable;  // guess
};

class cTSProductFenceParser : public cTSProductPartitionParser {
public:
    virtual ~cTSProductFenceParser();
};

class cTSProductFenceArchParser : public cTSProductPartitionParser {
public:
    virtual ~cTSProductFenceArchParser();
};

class cTSProductDeckFoundationParser : public cTSProduct32BitGUIDParser {
public:
    virtual ~cTSProductDeckFoundationParser();
};

class cTSProductFireplaceParser : public cTSProduct32BitGUIDParser {
public:
    virtual ~cTSProductFireplaceParser();
};

class cTSProductAwningParser : public cTSProduct32BitGUIDParser {
public:
    virtual ~cTSProductAwningParser();
};

class cTSProductRoofParser : public cTSProduct32BitGUIDParser {
public:
    virtual ~cTSProductRoofParser();
};

class cTSProductUserToolProxyParser : public cTSProductParser {
public:
    virtual ~cTSProductUserToolProxyParser();
};

class cTSProductRoofPatternParser : public cTSProduct32BitGUIDParser {
public:
    virtual ~cTSProductRoofPatternParser();
};

cTSProductWallParser::~cTSProductWallParser() {
    mServiceData.Shutdown();
}

cTSProductFenceParser::~cTSProductFenceParser() {
    mServiceData.Shutdown();
}

cTSProductFenceArchParser::~cTSProductFenceArchParser() {
    mServiceData.Shutdown();
}

cTSProductDeckFoundationParser::~cTSProductDeckFoundationParser() {
    mServiceData.Shutdown();
}

cTSProductFireplaceParser::~cTSProductFireplaceParser() {
    mServiceData.Shutdown();
}

cTSProductAwningParser::~cTSProductAwningParser() {
    mServiceData.Shutdown();
}

cTSProductRoofParser::~cTSProductRoofParser() {
    mServiceData.Shutdown();
}

cTSProductRoofPatternParser::~cTSProductRoofPatternParser() {
    mServiceData.Shutdown();
}

cTSProductPatternParser::~cTSProductPatternParser() {
    mServiceData.Shutdown();
}

cTSProductTerrainPaintParser::~cTSProductTerrainPaintParser() {
    mServiceData.Shutdown();
}

cTSProductTerrainSculptBrushParser::~cTSProductTerrainSculptBrushParser() {
    mServiceData.Shutdown();
}

cTSProductUserToolProxyParser::~cTSProductUserToolProxyParser() {
    mServiceData.Shutdown();
}
