// QueryInterface and type records of the constant channel proxies.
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

// Type records: each class returns its name, resource ID and version.
namespace nGZSceneDBAnim {

class cSharedChannelCubicKeysConstProxy {
public:
    cResourceTypeInfo GetTypeInfo();  // guess
};

cResourceTypeInfo cSharedChannelCubicKeysConstProxy::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cSharedChannelCubicKeysConstProxy"), 0x5d35d711, 2);
}

class cSharedChannelCubicKeysConstProxy3 {
public:
    cResourceTypeInfo GetTypeInfo();  // guess
};

cResourceTypeInfo cSharedChannelCubicKeysConstProxy3::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cSharedChannelCubicKeysConstProxy3"), 0x5d35d713, 2);
}

class cSharedChannelCubicKeysConstProxy4 {
public:
    cResourceTypeInfo GetTypeInfo();  // guess
};

cResourceTypeInfo cSharedChannelCubicKeysConstProxy4::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cSharedChannelCubicKeysConstProxy4"), 0x5d35d713, 2);
}

class cIKChainConstProxy {
public:
    cResourceTypeInfo GetTypeInfo();  // guess
};

cResourceTypeInfo cIKChainConstProxy::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cIKChainConstProxy"), 0x7d55b13e, 8);
}

}  // namespace nGZSceneDBAnim
