// Window message helpers.
// Profile: cpp_noeh (no exception handling needed here).
#include "IGZUnknown.h"

struct cGZMessage {  // guess
    uint32 mType;    // guess
    uint32 mData1;   // guess
    uint32 mData2;   // guess
    uint32 mData3;   // guess
};

class cIGZWin {  // guess
};

class cGZWin : public cIGZWin {  // guess
};

void SendWindowMessage(cIGZWin* window, cGZMessage& message);  // guess

void SendNotification(cGZWin* window, uint32 type, uint32 data1, uint32 data2, uint32 data3) {
    cGZMessage message;
    message.mType = type;
    message.mData1 = data1;
    message.mData2 = data2;
    message.mData3 = data3;
    SendWindowMessage(window, message);
}
