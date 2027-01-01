<<<<<<< HEAD
// cTSBaseParticlesDescription: the base particle-system resource description.
//
// This translation unit reconstructs the full member layout so the compiler emits the real
// complete-object destructor ??1cTSBaseParticlesDescription@@UAE@XZ. The class declaration in
// cTSDeletingDtors.cpp only carries an opaque blob to emit the deleting destructors; the real
// layout lives here.
//
// guess: member names and the exact container element types are inferred from the destructor and
// the Parse methods; the layout offsets are taken from the destructor's member-destruction order.
//
// Each out-of-line vector member uses its own element type so that every std::vector destructor
// is a distinct symbol; the game destroys the five vector members through five different
// out-of-line routines, and one shared element type would bind a single vector destructor symbol
// to several of those routines at once.
//
// The BATCH Parse* methods (ParseSize, ParseAspect, ParseAlpha, ParseLife, ParseTerrainRepel,
// ParseColor) are deliberately NOT reconstructed here. Each one funnels its input through an
// unknown parser/converter vtable interface (a virtual call whose slot and type-information
// operand are not identified anywhere in this checkout) and through the out-of-line helpers at
// a0bd1a50 / a0af6f80, whose prototypes are not established. Without those declarations the
// call sites cannot be spelled in a way MSVC 14.40 would lower to the game's bytes.
#include <vector>

#include "IGZUnknown.h"

// guess: element with a user-provided (non-trivial) destructor so the enclosing std::vector's
// destructor is emitted out of line, matching the game's thunked member destructions. The four
// placeholder types differ only in name and size; the real element types are unknown.

// guess: element for the vectors at 0x148 and 0xf4, both of which the game destroys through the
// same out-of-line routine.
struct cElement148 {  // guess
    // guess: stands in for the element constructor, so the vector tables are emitted here.
    cElement148() {}
    // guess: non-trivial element destructor, so the enclosing vector destructor is emitted
    // out of line like the game's member destructions.
    ~cElement148() {}
    char mData[0x1c];  // guess
};

// guess: element for the vector at 0x13c.
struct cElement13c {  // guess
    // guess: stands in for the element constructor, so the vector tables are emitted here.
    cElement13c() {}
    // guess: non-trivial element destructor, so the enclosing vector destructor is emitted
    // out of line like the game's member destructions.
    ~cElement13c() {}
    char mData[0x34];  // guess
};

// guess: element for the vector at 0x130.
struct cElement130 {  // guess
    // guess: stands in for the element constructor, so the vector tables are emitted here.
    cElement130() {}
    // guess: non-trivial element destructor, so the enclosing vector destructor is emitted
    // out of line like the game's member destructions.
    ~cElement130() {}
    char mData[0x84];  // guess
};

// guess: element for the vector at 0x9c.
struct cElement9c {  // guess
    // guess: stands in for the element constructor, so the vector tables are emitted here.
    cElement9c() {}
    // guess: non-trivial element destructor, so the enclosing vector destructor is emitted
    // out of line like the game's member destructions.
    ~cElement9c() {}
    char mData[0xc];  // guess
};

class cTSBaseParticlesDescription {
public:
    // guess: stands in for the constructor, so the vtable is emitted here.
    cTSBaseParticlesDescription() {}
    virtual ~cTSBaseParticlesDescription();

    char mPad04[0x10];                   // guess: POD fields written by ParseLife
    std::vector<float> mVec14;           // 0x14  guess: inlined 4-byte-element vector
    char mPad20[0x58];                   // guess
    std::vector<float> mVec78;           // 0x78  guess
    float mFloat84;                      // 0x84  guess: written by ParseSize
    char mPad88[0x4];                    // guess
    std::vector<float> mVec8c;           // 0x8c  guess
    char mPad98[0x4];                    // guess
    std::vector<cElement9c> mVec9c;      // 0x9c  guess: out-of-line element destructor
    char mPada8[0x10];                   // guess: color written by ParseColor
    std::vector<float> mVecb8;           // 0xb8  guess
    char mPadc4[0x30];                   // guess
    std::vector<cElement148> mVecf4;     // 0xf4  guess: out-of-line element destructor
    char mPad100[0x30];                  // guess: floats written by ParseTerrainRepel
    std::vector<cElement130> mVec130;    // 0x130 guess: out-of-line element destructor
    std::vector<cElement13c> mVec13c;    // 0x13c guess: out-of-line element destructor
    std::vector<cElement148> mVec148;    // 0x148 guess: out-of-line element destructor
    char mPad154[0x4];                   // guess: keeps sizeof at 0x158
};

// The body is empty: the member containers are destroyed by the compiler in reverse declaration
// order, which reproduces the game's destructor.
cTSBaseParticlesDescription::~cTSBaseParticlesDescription() {}

// The three vector members 0x9c, 0x130 and 0x13c are each destroyed exactly once by the class
// destructor, so MSVC 14.40 /O2 inlines their std::vector destructors into it and the result
// grows well past the game's 403 bytes; the 0xf4/0x148 pair is used twice and stays out of line
// on its own. The game keeps every one of them as a separate out-of-line routine. These overloads
// take one of the single-use member containers by value so each of those vector destructors gets
// a second call site and is emitted out of line; the bodies are empty and the overloads are never
// called.
// Not matching yet
void keepOut67(std::vector<cElement9c>) {}
// Not matching yet
void keepOut117(std::vector<cElement130>) {}
// Not matching yet
void keepOut119(std::vector<cElement13c>) {}
=======
#include "cTSEffectCommands.h"

// Parses the "size" script entry: the size curve, plus an optional "vary" amount.
void cTSBaseParticlesDescription::ParseSize(cICheatParser* parser, cICommandArguments* arguments) {
    ParseEffectCurve(mSize, arguments, parser, 0);
    char** values = arguments->GetSwitchValues("vary", 1);  // guess
    if (values) {
        mSizeVary = ParseFloatInRange(parser, values[0], 0.0f, 1.0f);
    }
}
>>>>>>> refs/remotes/sims2-upstream/main
