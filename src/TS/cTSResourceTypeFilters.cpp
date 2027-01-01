// Resource key filters that accept the resource types of one part of the game.
#include "IGZUnknown.h"

// guess: class and member names are inferred from behaviour.

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cIGZPersistResourceKeyFilter : public cIGZUnknown {
public:
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);  // guess
};

class cGZPersistResourceKeyFilter : public cIGZPersistResourceKeyFilter {
public:
    cGZPersistResourceKeyFilter() : mRefCount(0) {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);
    virtual ~cGZPersistResourceKeyFilter() {}

    uint32 mRefCount;  // guess
};

namespace nTSCASCore {

class cSkinBaseFilter : public cGZPersistResourceKeyFilter {
public:
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);
};

bool cSkinBaseFilter::IsKeyIncluded(const cGZPersistResourceKey& key) {
    switch (key.mType) {
    case 0x0c1fe246:
    case 0x0c93e3de:
    case 0x2c1fd8a1:
    case 0x4c158081:
    case 0x6c93b566:
    case 0x8c1580b5:
    case 0x8c93bf6c:
    case 0x8c93e35c:
    case 0xd1954460:
        return true;
    case 0xebcf3e27:
        return true;
    }
    return false;
}

}  // namespace nTSCASCore

namespace cTSUnnamed {  // guess: a local class of a lot placement function in the game

class cCustomFilter : public cGZPersistResourceKeyFilter {
public:
    virtual bool IsKeyIncluded(const cGZPersistResourceKey& key);
};

bool cCustomFilter::IsKeyIncluded(const cGZPersistResourceKey& key) {
    switch (key.mType) {
    case 0x3053cf74:
        if (key.mInstanceHigh == 0xaace2efb)
            return true;
        break;
    case 0x2c310f46:
    case 0x46414d49:
    case 0x8c870733:
    case 0xaace2efb:
    case 0xcdb8bdc4:
        return true;
    }
    return false;
}

}  // namespace cTSUnnamed
