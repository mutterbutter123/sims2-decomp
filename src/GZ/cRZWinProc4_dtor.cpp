// cRZWinProc4 destructor, kept in its own unit: the game's scalar deleting
// destructor (emitted with the vtable in the constructor's unit) calls the
// destructor out of line, so the destructor must not be visible there.
#include "IGZUnknown.h"

class cIGZWin;
struct cGZMessage;

class cIGZWinProc : public cIGZUnknown {
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message) = 0;
};

class cRZWinProc4 : public cIGZWinProc {
public:
    cRZWinProc4();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();  // guess
    virtual ~cRZWinProc4();

    uint32 mRefCount;  // guess
};

// Not matching yet
cRZWinProc4::~cRZWinProc4() {}
