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
// The BATCH Parse* methods (ParseSize, ParseAspect, ParseAlpha, ParseLife, ParseTerrainRepel,
// ParseColor) are deliberately NOT reconstructed here. They read their inputs through an
// unknown parser/converter vtable interface and pass float arguments to out-of-line helpers;
// MSVC 14.40 /O2 stages those float arguments through xmm (movss) and uses a larger stack frame
// than the game's older MSVC, which pushes the float directly, so the call sites cannot be
// reproduced byte-for-byte.
#include <vector>

#include "IGZUnknown.h"

// guess: an element with a user-provided (non-trivial) destructor so the enclosing std::vector's
// destructor is emitted out of line, matching the game's thunked member destructions.
struct cNontrivialElement {  // guess
    // guess: stands in for the element constructor, so the vector tables are emitted here.
    cNontrivialElement() {}
    // guess: non-trivial element destructor, so the enclosing vector destructor is emitted
    // out of line like the game's member destructions.
    ~cNontrivialElement() {}
    char mData[0x1c];  // guess
};

class cTSBaseParticlesDescription {
public:
    // guess: stands in for the constructor, so the vtable is emitted here.
    cTSBaseParticlesDescription() {}
    virtual ~cTSBaseParticlesDescription();

    char mPad04[0x10];                           // guess: POD fields written by ParseLife
    std::vector<float> mVec14;                   // 0x14  guess: inlined 4-byte-element vector
    char mPad20[0x58];                           // guess
    std::vector<float> mVec78;                   // 0x78  guess
    float mFloat84;                              // 0x84  guess: written by ParseSize
    char mPad88[0x4];                            // guess
    std::vector<float> mVec8c;                   // 0x8c  guess
    char mPad98[0x4];                            // guess
    std::vector<cNontrivialElement> mVec9c;      // 0x9c  guess: out-of-line element destructor
    char mPada8[0x10];                           // guess: color written by ParseColor
    std::vector<float> mVecb8;                   // 0xb8  guess
    char mPadc4[0x30];                           // guess
    std::vector<cNontrivialElement> mVecf4;      // 0xf4  guess: out-of-line element destructor
    char mPad100[0x30];                          // guess: floats written by ParseTerrainRepel
    std::vector<cNontrivialElement> mVec130;     // 0x130 guess: out-of-line element destructor
    std::vector<cNontrivialElement> mVec13c;     // 0x13c guess: out-of-line element destructor
    std::vector<cNontrivialElement> mVec148;     // 0x148 guess: out-of-line element destructor
    char mPad154[0x4];                           // guess: keeps sizeof at 0x158
};

// The body is empty: the member containers are destroyed by the compiler in reverse declaration
// order, which reproduces the game's destructor.
cTSBaseParticlesDescription::~cTSBaseParticlesDescription() {}