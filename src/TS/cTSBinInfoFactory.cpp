// Bin info persist resource factory interface.
#include "IGZUnknown.h"

// guess: class and member names are inferred from the code.
namespace nTSCASCore {

class cRZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cIGZPersistResourceFactory : public cIGZUnknown {
public:
    virtual void Factory03(); virtual void Factory04(); virtual void Factory05(); virtual void Factory06();
};

class cTSBinInfoFactory : public cIGZPersistResourceFactory, public cRZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSBinInfoFactory::QueryInterface(uint32 id, void** out) {
    if (id != 0xa56b8f17)
        return cRZUnknown::QueryInterface(id, out);
    *out = this;
    static_cast<cIGZPersistResourceFactory*>(this)->AddRef();
    return true;
}

}  // namespace nTSCASCore
