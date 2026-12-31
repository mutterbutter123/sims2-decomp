// The engine's plain window message and the interface that receives it.
#pragma once

#include "IGZUnknown.h"

struct cGZMessage {
    uint32 mType;
    uint32 mData1;
    uint32 mData2;
    uint32 mData3;
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
};
