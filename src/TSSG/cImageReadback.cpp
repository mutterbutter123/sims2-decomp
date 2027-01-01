// cImageReadback: reference-counted image readback object.
#include "IGZUnknown.h"

// guess: class and member names are inferred from behaviour.

namespace nTSSG {

class cImageReadback : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    ~cImageReadback();

    char mUnknown04[0x48];  // 0x04
    uint32 mRefCount;       // 0x4c
    char mUnknown50[0xf3c]; // 0x50, total size 0xf8c
};

bool cImageReadback::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cImageReadback::Release() {
    if (mRefCount == 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

}  // namespace nTSSG
