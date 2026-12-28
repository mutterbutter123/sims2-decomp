// MakeLotKey: builds the persist key of a lot's business-info record
// ({0x104f6a6e, lot group, lot id, 0}).
// Kept in its own unit because the shared cITSLotInfo declaration in
// cTSSimulator.cpp does not name the two virtuals this function calls
// (slot 0x64 = persist-resource view, slot 0x48 = lot id).

#include "IGZUnknown.h"

struct cGZPersistResourceKey {
    cGZPersistResourceKey() {}  // guess
    uint32 mType;               // guess
    uint32 mGroup;              // guess
    uint32 mInstance;           // guess
    uint32 mInstanceHigh;       // guess
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void GetKey(cGZPersistResourceKey& key) const;
    virtual bool SetKey(const cGZPersistResourceKey& key);
    virtual uint32 GetType() const;
    virtual uint32 GetGroup() const;
    virtual uint32 GetInstance() const;
    virtual bool SetType(uint32 type);
    virtual bool SetGroup(uint32 group);
    virtual bool SetInstance(uint32 instance);
    virtual uint32 GetRefCount() const;
};

class cITSLotInfo : public cIGZUnknown {
public:
    virtual void L0(); virtual void L1(); virtual void L2(); virtual void L3(); virtual void L4();
    virtual void L5(); virtual void L6(); virtual void L7(); virtual void L8(); virtual void L9();
    virtual void M0(); virtual void M1(); virtual void M2(); virtual void M3(); virtual void M4();
    virtual long GetLotID();  // guess
    virtual void M6(); virtual void M7(); virtual void M8(); virtual void M9();
    virtual void N0(); virtual void N1();
    virtual cIGZPersistResource* AsResource();  // guess
    virtual void N3(); virtual void N4();
    virtual void N5(); virtual void N6(); virtual void N7(); virtual void N8();
    virtual int GetSomething();  // guess
};

cGZPersistResourceKey MakeLotKey(cITSLotInfo* lot) {
    cIGZPersistResource* resource = lot->AsResource();
    long id = lot->GetLotID();
    cGZPersistResourceKey key;
    key.mGroup = resource->GetGroup();
    key.mInstance = id;
    key.mType = 0x104f6a6e;
    key.mInstanceHigh = 0;
    return key;
}
