// cTSUserToolDeckFoundation::IsDeck lives in its own source file: in the game it is a
// real out-of-line call from OnClick (see cTSUserToolDeckFoundation.cpp), so defining it
// in that unit would let the compiler inline it and change OnClick's bytes.
#include "IGZUnknown.h"

class cTSUserToolDeckFoundation {
public:
    bool IsDeck();  // guess

    uint32 mUnknown00[0x23];  // padding up to 0x8c
    uint32 mUnknown8C;        // guess
};

bool cTSUserToolDeckFoundation::IsDeck() {
    switch (mUnknown8C) {
    case 0:
    case 2:
        return true;
    default:
        return false;
    }
}
