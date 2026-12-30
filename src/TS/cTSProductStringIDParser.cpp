// cTSProductStringIDParser: catalog product parser keyed by string IDs.
//
// The game's complete-object destructor at 0xa0c18846 is 88 bytes. It:
//   1. resets the most-derived vftable and the two virtual-base vftables
//      (the MSVC virtual-base vftable walk over the vbtable),
//   2. calls the service-data shutdown on the member at this+0x1b8,
//   3. tail-calls the cTSProductParser base destructor.
// The vftable reset and the tail call are compiler-generated from the class
// layout; only the shutdown call is explicit source.
#include "IGZUnknown.h"

// guess: the service-data block the parser owns. The game's Shutdown
// (0xa0b06760) reaches its fields through negative offsets from the this
// pointer it is handed (this_parser + 0x1b8), so the block is declared here
// with padding that places its working fields before the call site.
struct cRZServiceData {  // guess
    char mPad[0x1b8];
    bool Init(long value);
    bool Shutdown();
};

bool cRZServiceData::Init(long value) { return value != 0; }
bool cRZServiceData::Shutdown() { return true; }

class cTSProductParser {
public:
    virtual ~cTSProductParser();
};

class cTSProductStringIDParser : public cTSProductParser {
public:
    cTSProductStringIDParser();
    virtual ~cTSProductStringIDParser();

    cRZServiceData mServiceData;  // guess: lives at this+0x1b8
};

// Not matching yet
cTSProductStringIDParser::cTSProductStringIDParser() {}

cTSProductStringIDParser::~cTSProductStringIDParser() {
    mServiceData.Shutdown();
}

// Not matching yet
cTSProductParser::~cTSProductParser() {}