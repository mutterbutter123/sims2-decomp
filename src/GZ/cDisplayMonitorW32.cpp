#include <string>

#include "IGZUnknown.h"

// guess: class and member names are inferred from behaviour.

namespace nGZGraphic4 {

class cIDisplayMonitor : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cIDisplayMonitorW32 : public cIDisplayMonitor {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class cDisplayMonitorW32 : public cIDisplayMonitorW32 {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual ~cDisplayMonitorW32();

    uint32 mUnknown04;         // guess
    uint32 mUnknown08;         // guess
    std::string mName;         // guess
    char mUnknown24[0x24];     // guess
};

bool cDisplayMonitorW32::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id == 1 || id == 0xfa12b663 || id == 0xfb64c519) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

// Not matching yet
cDisplayMonitorW32::~cDisplayMonitorW32() {}

}  // namespace nGZGraphic4
