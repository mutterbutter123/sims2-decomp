// scratch: probe EH prolog forms (2)
#include <vector>
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZWin : public cIGZUnknown {  // guess
};

class cTHROW {  // guess
public:
    cTHROW();
    virtual ~cTHROW() throw();
    cRZAutoRefCount<cIGZWin> mRef;  // guess
};
cTHROW::cTHROW() {}
cTHROW::~cTHROW() throw() {}

class cPLAIN {  // guess
public:
    cPLAIN();
    virtual ~cPLAIN();
    cRZAutoRefCount<cIGZWin> mRef;  // guess
};
cPLAIN::cPLAIN() {}
cPLAIN::~cPLAIN() {}

cTHROW* g_t() { return 0; }