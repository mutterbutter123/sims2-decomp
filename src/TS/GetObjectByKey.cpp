// GetObjectByKey is built for speed (cpp_noeh), unlike the rest of
// cTSUICollectionsSupport.cpp, so it lives in its own source file.
#include "IGZUnknown.h"

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cITSKeyObject {  // guess
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void* GetObject();  // guess
    virtual void SetObject(void* object);  // guess
};

class cITSStateRegistry {  // guess
public:
    virtual void Registry00();
    virtual void Registry01();
    virtual void Registry02();
    virtual void Registry03();
    virtual void Registry04();
    virtual void Registry05();
    virtual void Registry06();
    virtual void Registry07();
    virtual void Registry08();
    virtual void Registry09();
    virtual void Registry10();
    virtual void Registry11();
    virtual void Registry12();
    virtual void Registry13();
    virtual void Registry14();
    virtual void Registry15();
    virtual void Registry16(void* object, int flags);  // guess
};

cITSStateRegistry* GetStateRegistry();

bool GetObjectByKey(const cGZPersistResourceKey& key, void** out) {
    // The game treats the key reference as an object pointer.
    cITSKeyObject* object = reinterpret_cast<cITSKeyObject*>(const_cast<cGZPersistResourceKey*>(&key));
    // The game checks the reference's address for null too.
    if (!object) return false;
    if (out == object->GetObject()) return false;
    object->SetObject(out);
    cITSStateRegistry* registry = GetStateRegistry();
    registry->Registry16(object, 0);
    return true;
}
