// PlayCatalogSound: builds a catalog sound message and hands it to the window.
// The helper that does the null check and the virtual call (a0b6e1d0) is a
// separate function in the game, so it is only declared here.
#include "IGZUnknown.h"
#include "cGZMessage.h"

class cIGZWin;

bool SendWindowMessageValues(cIGZWin* window, cGZMessage& message);  // guess

void PlayCatalogSound(int window, int type, uint32 sound, int id, int data) {
    cGZMessage message;
    message.mType = type;
    message.mData1 = sound;
    message.mData2 = id;
    message.mData3 = data;
    SendWindowMessageValues((cIGZWin*)window, message);
}
