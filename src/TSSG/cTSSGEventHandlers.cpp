// Constructors of the custom event handlers. None of them sets members of its own.
#include "cSceneClassBases.h"

namespace nTSSG {

cCustomEventHandler::cCustomEventHandler() {}

cCustomEventHandler2::cCustomEventHandler2() {}

}  // namespace nTSSG

namespace nTSSG {

bool cCustomEventHandler::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0xdb7ef71b)
        return nGZSceneDBAnim::cEventHandler::QueryInterface(id, out);
    *out = static_cast<cICustomEventHandler*>(this);
    AddRef();
    return true;
}

bool cCustomEventHandler2::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x9d1060f)
        return nGZSceneDBAnim::cEventHandler::QueryInterface(id, out);
    *out = static_cast<cICustomEventHandler2*>(this);
    AddRef();
    return true;
}

bool cEventHandlerReach::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0xeba2bde5)
        return nGZSceneDBAnim::cEventHandler::QueryInterface(id, out);
    *out = static_cast<cIEventHandlerReach*>(this);
    AddRef();
    return true;
}

bool cEventHandlerCinematics::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0x2d5d50eb)
        return nGZSceneDBAnim::cEventHandler::QueryInterface(id, out);
    *out = static_cast<cIEventHandlerCinematics*>(this);
    AddRef();
    return true;
}

// The game's destructor resets the vftables of the virtual bases, clears the two
// self pointers and tail-calls the cCustomEventHandler2 destructor. It lives in
// this file, not in the one that emits the vtable, so that ??_G there keeps
// calling the external ??1 as in the game.
cEventHandlerCinematics::~cEventHandlerCinematics() {
}

}  // namespace nTSSG
