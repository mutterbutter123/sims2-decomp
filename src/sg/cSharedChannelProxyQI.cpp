// QueryInterface of the constant cubic key channel proxy.
#include "IGZUnknown.h"
#include "cSGStream.h"

namespace nGZSceneDBAnim {

class cSharedChannelCubicKeysConstProxy2 : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual cResourceTypeInfo GetTypeInfo();  // guess
};

bool cSharedChannelCubicKeysConstProxy2::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 1:
        case 0x5b0aaa74:
        case 0x7d35d70a:
        case 0xbb11a53e:
        case 0xfb01a840:
            *out = this;
            AddRef();
            return true;
    }
    return false;
}

// Type record: the class returns its name, resource ID and version.
cResourceTypeInfo cSharedChannelCubicKeysConstProxy2::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cSharedChannelCubicKeysConstProxy2"), 0x5d35d712, 2);
}

}  // namespace nGZSceneDBAnim
