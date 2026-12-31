// Catalog product parsers: deleting destructors and keyword lookups.
#include "IGZUnknown.h"

// guess: class member and method names here are inferred from behaviour and from the Mac version.

struct cKeywordEntry;  // guess

class cKeywordTable {  // guess: size
public:
    cKeywordTable(const cKeywordEntry* entries);  // guess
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
    cTSProduct32BitGUIDParser();
    virtual ~cTSProduct32BitGUIDParser() throw();
};

class cTSProductStringIDParser : public cTSProductParser {
public:
    cTSProductStringIDParser();
    virtual ~cTSProductStringIDParser() throw();
};

class cTSProductRoofParser : public cTSProduct32BitGUIDParser {
public:
    cTSProductRoofParser();
    virtual ~cTSProductRoofParser();
};

class cTSProductRoofPatternParser : public cTSProduct32BitGUIDParser {
public:
    cTSProductRoofPatternParser();
    virtual ~cTSProductRoofPatternParser();
};

class cTSProductFireplaceParser : public cTSProduct32BitGUIDParser {
public:
    cTSProductFireplaceParser();
    virtual ~cTSProductFireplaceParser();
};

class cTSProductDeckFoundationParser : public cTSProduct32BitGUIDParser {
public:
    cTSProductDeckFoundationParser();
    virtual ~cTSProductDeckFoundationParser();
};

class cTSProductAwningParser : public cTSProduct32BitGUIDParser {
public:
    cTSProductAwningParser();
    virtual ~cTSProductAwningParser();
};

class cTSProductModularStairsParser : public cTSProduct32BitGUIDParser {
public:
    cTSProductModularStairsParser();
    virtual ~cTSProductModularStairsParser() throw();
    cKeywordTable mStairsTable;  // guess
};

class cTSProductPartitionParser : public cTSProduct32BitGUIDParser {
public:
    cTSProductPartitionParser();
    virtual ~cTSProductPartitionParser() throw();
    virtual int ParseUserToolEnum(const char* name);
    virtual int ParseVerticalSpanEnum(const char* name);
    cKeywordTable mUserToolTable;      // guess
    cKeywordTable mVerticalSpanTable;  // guess
};

class cTSProductPatternParser : public cTSProductStringIDParser {
public:
    cTSProductPatternParser();
    virtual ~cTSProductPatternParser();
};

class cTSProductTerrainPaintParser : public cTSProductStringIDParser {
public:
    cTSProductTerrainPaintParser();
    virtual ~cTSProductTerrainPaintParser();
};

class cTSProductTerrainSculptBrushParser : public cTSProductStringIDParser {
public:
    cTSProductTerrainSculptBrushParser();
    virtual ~cTSProductTerrainSculptBrushParser();
};

class cTSProductUserToolProxyParser : public cTSProductParser {
public:
    cTSProductUserToolProxyParser();
    virtual ~cTSProductUserToolProxyParser();
};

class cTSProductWallParser : public cTSProductPartitionParser {
public:
    cTSProductWallParser();
    virtual ~cTSProductWallParser();
    virtual int ParseWallEnum(const char* name);  // guess
    cKeywordTable mWallTable;  // guess
};

class cTSProductFenceParser : public cTSProductPartitionParser {
public:
    cTSProductFenceParser();
    virtual ~cTSProductFenceParser();
};

class cTSProductFenceArchParser : public cTSProductPartitionParser {
public:
    cTSProductFenceArchParser();
    virtual ~cTSProductFenceArchParser();
};

cTSProductPartitionParser::~cTSProductPartitionParser() throw() {
    mServiceData.Shutdown();
}

cTSProduct32BitGUIDParser::cTSProduct32BitGUIDParser() {}

cTSProduct32BitGUIDParser::~cTSProduct32BitGUIDParser() throw() {
    mServiceData.Shutdown();
}

cTSProductStringIDParser::cTSProductStringIDParser() {}

cTSProductStringIDParser::~cTSProductStringIDParser() throw() {
    mServiceData.Shutdown();
}

cTSProductRoofParser::cTSProductRoofParser() {}

cTSProductRoofPatternParser::cTSProductRoofPatternParser() {}

cTSProductFireplaceParser::cTSProductFireplaceParser() {}

cTSProductDeckFoundationParser::cTSProductDeckFoundationParser() {}

cTSProductAwningParser::cTSProductAwningParser() {}

extern const cKeywordEntry kStairsKeywords[];        // guess
extern const cKeywordEntry kUserToolKeywords[];      // guess
extern const cKeywordEntry kVerticalSpanKeywords[];  // guess
extern const cKeywordEntry kWallKeywords[];          // guess

cTSProductModularStairsParser::cTSProductModularStairsParser() : mStairsTable(kStairsKeywords) {}

cTSProductModularStairsParser::~cTSProductModularStairsParser() throw() {
    mServiceData.Shutdown();
}

cTSProductPartitionParser::cTSProductPartitionParser()
    : mUserToolTable(kUserToolKeywords), mVerticalSpanTable(kVerticalSpanKeywords) {}

cTSProductPatternParser::cTSProductPatternParser() {}

cTSProductTerrainPaintParser::cTSProductTerrainPaintParser() {}

cTSProductTerrainSculptBrushParser::cTSProductTerrainSculptBrushParser() {}

cTSProductUserToolProxyParser::cTSProductUserToolProxyParser() {}

cTSProductWallParser::cTSProductWallParser() : mWallTable(kWallKeywords) {}

cTSProductFenceParser::cTSProductFenceParser() {}

cTSProductFenceArchParser::cTSProductFenceArchParser() {}

int cTSProductPartitionParser::ParseUserToolEnum(const char* name) {
    return mUserToolTable.Find(name);
}

int cTSProductPartitionParser::ParseVerticalSpanEnum(const char* name) {
    return mVerticalSpanTable.Find(name);
}

int cTSProductWallParser::ParseWallEnum(const char* name) {
    return mWallTable.Find(name);
}
