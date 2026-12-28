// SendWindowMessageValues: hands a message to a window, if there is one.
// Kept in its own translation unit so the caller (PlayCatalogSound) keeps its
// out-of-line call to this helper.
#include "IGZUnknown.h"

struct cGZMessage {  // guess
    uint32 mType;    // guess
    uint32 mData1;   // guess
    uint32 mData2;   // guess
    uint32 mData3;   // guess
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
};

bool SendWindowMessageValues(cIGZWin* window, cGZMessage& message) {
    if (!window) {
        return false;
    }
    return window->DoMessage(message);
}
