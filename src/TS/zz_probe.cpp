#include "IGZUnknown.h"

// probe: understand MSVC virtual-base destructor codegen
class vbA {  // guess
public:
    virtual ~vbA();
};
class vbB : public virtual vbA {  // guess
public:
    virtual ~vbB();
};
class mid {  // guess
public:
    virtual ~mid();
    int mPad[60];
};
class top : public mid, public virtual vbB {  // guess
public:
    virtual ~top();
};
class derived : public top {  // guess
public:
    virtual ~derived();
    int mMember[4];
};

vbA::~vbA() {}
vbB::~vbB() {}
mid::~mid() {}
top::~top() {}
derived::~derived() {}