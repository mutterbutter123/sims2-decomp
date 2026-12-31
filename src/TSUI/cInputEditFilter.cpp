// cInputEditFilter: a window message filter that forwards edit keys to the parent window.
#include "IGZUnknown.h"
#include "cGZMessage.h"
#include "cIGZWin.h"

// guess: member and method names are inferred from behaviour.

class cIGZWinMessageFilter : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message) = 0;
};

class cRZRefCount {
public:
    virtual void RefCount00();  // guess
};

class cInputEditFilter : public cIGZWinMessageFilter, public cRZRefCount {
public:
    cInputEditFilter();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZWin* window, cGZMessage& message);
};

// guess: stands in for the constructor, so the vtables are emitted here
cInputEditFilter::cInputEditFilter() {}

bool cInputEditFilter::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(static_cast<cIGZWinMessageFilter*>(this));
        AddRef();
        return true;
    case 0xc6ae7085:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cInputEditFilter::DoMessage(cIGZWin* window, cGZMessage& message) {
    uint32 type = message.mType;
    if (type == 6) {
        window->GetParentWindow()->DoMessage(message);
        return false;
    }
    if (type == 4) {
        uint32 key = message.mData1;
        if (key == 0x1b || key == 0x60) {
            window->GetParentWindow()->DoMessage(message);
            return true;
        }
    }
    return false;
}
