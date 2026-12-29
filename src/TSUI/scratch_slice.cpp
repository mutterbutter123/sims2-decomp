// scratch: slice with its own virtual method -> own vtable -> real ctor address?
#include <vector>
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZWin : public cIGZUnknown {  // guess
};

class cSliceBase {
public:
    cSliceBase();
    virtual ~cSliceBase();
    std::vector<cIGZWin*> mItems;
};
cSliceBase::cSliceBase() {}
cSliceBase::~cSliceBase() {}

class cSlice : public cSliceBase {
public:
    cSlice();
    virtual ~cSlice();
    virtual void SetCurrent();  // guess: forces own vtable
};
cSlice::cSlice() {}
cSlice::~cSlice() {}
void cSlice::SetCurrent() {}

class cDial {
public:
    cDial() throw();
    ~cDial() throw();
    uint32 mField08;
    cSlice mSlices[4];
    uint32 mField4c;
    unsigned char mField50;
    cRZAutoRefCount<cIGZWin> mRefs[4];
};
cDial::cDial() throw() : mField08(0), mField4c(0), mField50(0) {}
cDial::~cDial() throw() {}