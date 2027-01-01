// nGZGraphic4::cDisplayModeIterator: an iterator over the display modes.
#include "IGZUnknown.h"

struct cDisplayMode {  // guess
    uint32 mField0;
    uint32 mField4;
    uint32 mField8;
    uint32 mFieldC;
    uint32 mField10;
};

namespace nGZGraphic4 {

class cDisplayModeIterator : public cIGZUnknown {
public:
    virtual cDisplayMode Get();

    char mPad04[8];       // guess
    cDisplayMode* mMode;  // +0x0c, guess
};

cDisplayMode cDisplayModeIterator::Get() {
    return *mMode;
}

}  // namespace nGZGraphic4
