// cGZRTDEntry: one entry of the realtime debug display.
#include "IGZUnknown.h"
#include "cRZString.h"

typedef unsigned char uint8;

class cGZRTDEntry {
public:
    cGZRTDEntry();
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cGZRTDEntry();

    uint8 mKind;       // guess: +0x04
    uint8 mRefCount;   // guess: +0x05
    uint32 mKey;       // guess: +0x08
    cRZString mName;   // guess: +0x0c
};

class cGZRTDValueEntry : public cGZRTDEntry {
public:
    cGZRTDValueEntry();
    virtual ~cGZRTDValueEntry();

    char mValue[0x28];  // guess
};

cGZRTDValueEntry::cGZRTDValueEntry() {}  // guess

cGZRTDEntry::cGZRTDEntry() : mRefCount(0) {}  // guess

cGZRTDEntry::~cGZRTDEntry() {}

uint32 cGZRTDEntry::AddRef() {
    return ++mRefCount;
}

uint32 cGZRTDEntry::Release() {
    if (mRefCount > 1)
        return --mRefCount;
    delete this;
    return 0;
}
