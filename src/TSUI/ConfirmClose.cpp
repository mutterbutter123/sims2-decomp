// ConfirmClose: asks the child window with the given id whether it may be closed.
// Kept in its own file: the unit that calls it (cTSWinProcImportNameDescr) only
// declares placeholder slots for cIGZWin, and this function needs the two real
// slots at vtable offsets 0x9c (index 39) and 0x160 (index 88).
#include "IGZUnknown.h"
#include "cIGZWin.h"

bool ConfirmClose(cIGZWin* window, uint32 id) {
    cIGZWin* child = window->FindChildByID(id);
    if (child) return child->IsEnabled();
    return false;
}
