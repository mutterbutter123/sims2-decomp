// cTSUserToolUndoableRoofAngle: the undoable step that changes a roof angle.
#include "IGZUnknown.h"

class cTSUserToolUndoable {
public:
    virtual ~cTSUserToolUndoable();

    char mUnknown04[0x50];  // guess
};

class cTSUserToolUndoableRoofAngle : public cTSUserToolUndoable {
public:
    cTSUserToolUndoableRoofAngle();
    virtual ~cTSUserToolUndoableRoofAngle();

    char mUnknown54[0x10];  // guess
};

// Not matching yet
cTSUserToolUndoableRoofAngle::cTSUserToolUndoableRoofAngle() {}
