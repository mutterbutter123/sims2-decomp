// cTSMetaParticlesDescription: the meta-particle description resource.
// This unit owns the full member layout and emits the complete-object destructor
// ??1cTSMetaParticlesDescription@@UAE@XZ plus FinishParsing.  The scalar deleting
// destructor ??_G is emitted by src/TS/cTSDeletingDtors.cpp, which declares the
// destructor but does not define it, so that ??_G is a call to this unit's
// destructor instead of an inlined copy of it.
//
// NOTE on the review finding "duplicate definition of
// cTSMetaParticlesDescription::cTSMetaParticlesDescription": the constructor
// stub below cannot be dropped from this unit, and the one in
// src/TS/cTSDeletingDtors.cpp cannot be dropped either, because the two
// registered functions need two different class declarations:
//   * the game's ??1 emits no vftable reset, so the class here must not declare
//     a destructor of its own (declaring one makes MSVC 14.40 emit
//     `mov dword ptr [this], offset ??_7...` at the top of ??1, which the game
//     does not have);
//   * with no destructor declared, the only way for this unit to emit ??1 is to
//     emit the class's vtable here, and the constructor stub is what makes the
//     compiler emit the vtable;
//   * ??_G is registered under src/TS/cTSDeletingDtors.cpp and only matches
//     there, where the destructor is declared but not defined so that ??_G emits
//     a call to the external ??1; that unit needs its own constructor stub to
//     emit the vtable (and therefore ??_G) at all.
// The same two-unit split, and the same duplicated constructor stub, is already
// used by the sibling class cTSParticlesDescription (src/TS/cTSParticlesDescription.cpp
// and src/TS/cTSDeletingDtors.cpp).  Removing either definition loses a matched
// function, so the duplication is deliberate.
//
// Profile cpp (/O2 + /EHsc), matching the game's build.

#include <vector>
#include <string>

// guess: member and method names here are inferred from behaviour.

class cTSBaseParticlesDescription {
public:
    cTSBaseParticlesDescription();
    virtual ~cTSBaseParticlesDescription();

    float mUnknown04;   // guess
    float mUnknown08;   // guess
    char mUnknown0C[0x14c];  // guess
};

// The base constructor and destructor are declared only: the game has a real
// base destructor (called by the derived destructor below), but it is not
// defined here, so the derived destructor emits a call to it.

class cTSMetaParticlesDescription : public cTSBaseParticlesDescription {
public:
    cTSMetaParticlesDescription();
    // guess: no destructor is declared here.  The game's complete-object
    // destructor emits no vftable reset, so the class relies on the base's
    // inherited virtual destructor; declaring one would add a vftable store.
    void FinishParsing();  // guess

    char mUnknown158[0xc];   // guess
    std::vector<float> mVec164;  // guess
    char mUnknown170[0x8];   // guess
    std::string mStr178;     // guess
    char mUnknown190[0x58];  // guess
};

// guess: stands in for the constructor, so the vtable is emitted here (which is
// what makes the compiler emit the complete-object destructor in this file).
cTSMetaParticlesDescription::cTSMetaParticlesDescription() {}

// guess: global default value loaded by FinishParsing (the game reads a fixed-address float).
static float s_UnknownDefaultFloat = 2.0f;  // guess

// guess
void cTSMetaParticlesDescription::FinishParsing() {
    if (mUnknown08 < 0.0f) {
        // The game re-reads the default value for each assignment; going through
        // a pointer keeps the two reads separate.
        float* pDefault = &s_UnknownDefaultFloat;  // guess
        mUnknown08 = *pDefault;
        mUnknown04 = *pDefault;
    }
}

// The game's complete-object destructor ??1cTSMetaParticlesDescription@@UAE@XZ is
// the compiler-generated one: it tears the members down in reverse declaration
// order and chains to the base destructor, emitting no vftable reset.  It is
// emitted here (not declared in the class) so that no vftable store is added.