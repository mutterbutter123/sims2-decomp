// cTSParticlesDescription: the particle-system description resource.
// The complete-object destructor below is compiler-generated: it destroys the
// derived members in reverse declaration order and then calls the base-class
// destructor.  Profile cpp (/O2 + /EHsc), matching the game's build.

#include <string>
#include <vector>

#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour.

class cTSBaseParticlesDescription {
public:
    cTSBaseParticlesDescription();
    virtual ~cTSBaseParticlesDescription();

    // guess: the base layout (vftable + data) is padded so the derived members
    // start at 0x198.  A non-trivial member keeps the base destructor out-of-line
    // so the derived destructor emits a real call to it.
    char mUnknown04[0x17c];  // guess
    std::string mUnknown180;  // guess: non-trivial base member
};

// The base constructor and destructor are declared only: the game has a real
// base destructor (called by the derived destructor below), but it is not
// recorded in units.json, so no body is defined here.  The derived destructor
// emits a call to the declared base destructor, matching the game.

namespace nTS {

// guess: a 12-byte resource-id-like element; a vector of these is destroyed by
// the game's a029b310 (the same routine as std::vector<cTSResourceID>::~vector).
struct cTSResourceID12 {  // guess
    uint32 mUnknown00;  // guess
    uint32 mUnknown04;  // guess
    uint32 mUnknown08;  // guess
};

// guess: an element of the inline array at 0x198.  Its destructor (the game's
// a0be1b80) frees a 4-byte-element std::vector stored at offset +4.  Declaring
// the destructor out-of-line makes the compiler emit it as a real function so
// the array-destroy helper receives its address.
struct cTSParticlesArrayElement {  // guess
    uint32 mUnknown00;  // guess
    std::vector<uint32> mUnknown04;  // guess: begin +4, end +8, capacity +0xc
};

}  // namespace nTS

class cTSParticlesDescription : public cTSBaseParticlesDescription {
public:
    cTSParticlesDescription();
    // guess: no destructor is declared here.  The game's complete-object
    // destructor emits no vftable reset, so the class relies on the base's
    // inherited virtual destructor; declaring one would add a vftable store.

    // guess: declaration order is the reverse of the destruction order seen in
    // the game's destructor.  The inline array at 0x198 holds two elements whose
    // destructor is out-of-line (the game's a0be1b80), so the compiler destroys
    // them through an array-delete helper.
    nTS::cTSParticlesArrayElement mParticles[2];  // guess: 0x198, inline array of 2
    std::vector<nTS::cTSResourceID12> mUnknown1B8;  // guess: 0x1b8, destroyed by a029b310
    char mUnknown1C4[0xc];                           // guess: 0x1c4, trivially destructible
    std::string mUnknown1D0;                        // guess: 0x1d0
    char mUnknown1E8[0x18];                         // guess: 0x1e8, trivially destructible
    std::vector<uint32> mUnknown200;                // guess: 0x200
    char mUnknown20C[0x10];                         // guess: 0x20c, trivially destructible
    std::vector<uint32> mUnknown21C;                // guess: 0x21c
    char mUnknown228[0x8];                          // guess: 0x228, trivially destructible
    std::string mUnknown230;                        // guess: 0x230
    char mUnknown248[0x24];                         // guess: 0x248, trivially destructible
    std::string mUnknown26C;                        // guess: 0x26c
};

// guess: stands in for the constructor, so the vtable is emitted here (which is
// what makes the compiler emit the complete-object destructor in this file).
cTSParticlesDescription::cTSParticlesDescription() {}

// The game's complete-object destructor ??1cTSParticlesDescription@@UAE@XZ is the
// compiler-generated one: it tears the members down in reverse declaration order and
// chains to the base destructor, emitting no vftable reset.  It is emitted here (not
// declared in the class) so that no vftable store is added.  (Verified matching.)