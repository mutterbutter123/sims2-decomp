// cTSProductStringIDParser: catalog product parser keyed by string IDs.
//
// The game's complete-object destructor at 0xa0c18846 (88 bytes) does:
//   1. reset the most-derived vftable at this+0 and the two virtual-base
//      sub-vftables reached through the vbptr at this+8,
//   2. reset the vbptrs of the two virtual bases (MSVC virtual-base
//      teardown; the game computes them with lea from vbtable entries
//      0x1c8/0x1d0),
//   3. call the service-data Shutdown on the member at this+0x1b8,
//   4. tail-jump to the cTSProductParser base complete destructor.
//
// The most-derived object carries a uint32 "magic" member right after the
// most-derived vftable so the vbptr of the virtual bases lands at offset 8,
// and the two virtual bases sit at the end of the 0x1e0-byte object.
#include "IGZUnknown.h"

// guess: the magic most-base. Its vftable sits at offset 0 and its uint32
// member at offset 4, which pushes the vbptr of the virtual bases to this+8.
class cTSProductRoot {  // guess
public:
    virtual ~cTSProductRoot() {}
    unsigned int mMagic;  // the game stores 0x8ba83acb here
};

// guess: the two virtual bases at the end of the object; their sub-vftables
// and vbptrs are reset by the destructor's vbtable walk.
class cTSProductVBase1 : public cIGZUnknown {  // guess
public:
    virtual ~cTSProductVBase1() {}
};

class cTSProductVBase2 : public cIGZUnknown {  // guess
public:
    virtual ~cTSProductVBase2() {}
};

// guess: service-data block the parser owns at this+0x1b8. The game's
// Shutdown (0xa0b06760) is reached through a this pointer at parser+0x1b8.
class cRZServiceData {  // guess
public:
    bool Shutdown();

    long mValue;  // this+0x1b8
private:
    long mPad[67];  // padding so the next member lands at this+0x1c4
};

// The game's Shutdown is a separate function (0xa0b06760) with an EH
// prolog; keep a real out-of-line body so the call is not inlined away.
bool cRZServiceData::Shutdown()
{
    long value = mValue;
    if (value == 0)
        return true;
    mValue = 0;
    return value != 0;
}

class cTSProductParser : public cTSProductRoot, public virtual cTSProductVBase1, public virtual cTSProductVBase2 {
public:
    virtual ~cTSProductParser();

    // Pad the parser body so the service-data member lands at this+0x1b8 and
    // the two virtual bases at the end of the 0x1e0-byte object.
    long mPad[98];  // guess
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

// The base destructor is a separate function (the game tail-jumps to it);
// give it a real out-of-line body so the derived destructor tail-calls it
// instead of inlining an empty one.
// Not matching yet
cTSProductParser::~cTSProductParser() {}