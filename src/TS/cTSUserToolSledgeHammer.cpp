// cTSUserToolSledgeHammer: the build tool that knocks down walls with a sledgehammer.
#include "IGZUnknown.h"

// guess: base layout names are inferred from the tool hierarchy.

class cTSUserToolEyedropper {
public:
    virtual ~cTSUserToolEyedropper();
    char mBaseData[0xa4];  // guess
};

class cTSUserToolSledgeHammer : public cTSUserToolEyedropper {
public:
    cTSUserToolSledgeHammer();
    virtual ~cTSUserToolSledgeHammer();

    char mUnknownA8[0x10];  // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
// Not matching yet
cTSUserToolSledgeHammer::cTSUserToolSledgeHammer() {}
