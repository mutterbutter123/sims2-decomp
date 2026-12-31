// SendWindowMessageValues: hands a message to a window, if there is one.
// Kept in its own translation unit so the caller (PlayCatalogSound) keeps its
// out-of-line call to this helper.
#include "IGZUnknown.h"
#include "cGZMessage.h"
#include "cIGZWin.h"

bool SendWindowMessageValues(cIGZWin* window, cGZMessage& message) {
    if (!window) {
        return false;
    }
    return window->DoMessage(message);
}
