// cRZStdAdapter: text-stream adapter.
#include "IGZUnknown.h"

namespace nGZLog {

class cRZTextOStream {
public:
    virtual ~cRZTextOStream();

    char mUnknown04[0xc];  // guess
};

class cRZStdAdapter : public cRZTextOStream {
public:
    cRZStdAdapter();
    virtual ~cRZStdAdapter();

    char mUnknown10[0x24];  // guess
};

// Not matching yet
cRZStdAdapter::cRZStdAdapter() {}

}  // namespace nGZLog
