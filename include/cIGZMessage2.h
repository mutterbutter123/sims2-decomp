// The engine's message object and the interface that receives it.
#pragma once

#include "IGZUnknown.h"

class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();  // guess
    virtual uint32 GetType();
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};
