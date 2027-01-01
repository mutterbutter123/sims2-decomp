// cTSUserToolUndoableRoofAngle: the undoable step that changes a roof angle.
#include "IGZUnknown.h"

class cITSUserToolUndoable : public cIGZUnknown {
public:
    virtual ~cITSUserToolUndoable();
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual ~cIGZMessageTarget2();
};

class cTSUserToolUndoable : public cITSUserToolUndoable, public cIGZMessageTarget2 {
public:
    virtual ~cTSUserToolUndoable();

    char mUnknown04[0x4c];  // guess
};

class cTSUserToolUndoableRoofAngle : public cTSUserToolUndoable {
public:
    cTSUserToolUndoableRoofAngle();
    virtual ~cTSUserToolUndoableRoofAngle();

    char mUnknown54[0x10];  // guess
};

// Not matching yet
cTSUserToolUndoableRoofAngle::cTSUserToolUndoableRoofAngle() {}

cTSUserToolUndoableRoofAngle::~cTSUserToolUndoableRoofAngle() {}
