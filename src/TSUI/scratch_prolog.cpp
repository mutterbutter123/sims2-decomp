// scratch: find what triggers the call-based __EH_prolog
#include <vector>
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZWin : public cIGZUnknown {  // guess
};

// A: vector member, throw() ctor/dtor (mimics grid)
class cA {
public:
    cA() throw();
    ~cA() throw();
    std::vector<int> mVec;
};
cA::cA() throw() {}
cA::~cA() throw() {}

// B: cRZAutoRefCount member, throw() ctor/dtor
class cB {
public:
    cB() throw();
    ~cB() throw();
    cRZAutoRefCount<cIGZWin> mRef;
};
cB::cB() throw() {}
cB::~cB() throw() {}

// C: array of cRZAutoRefCount, throw() ctor
class cC {
public:
    cC() throw();
    ~cC() throw();
    cRZAutoRefCount<cIGZWin> mRefs[4];
};
cC::cC() throw() {}
cC::~cC() throw() {}