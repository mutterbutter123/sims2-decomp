// cTSWinProcPhoneBookNeighbors::GetNextMode, in its own unit so the caller in
// cTSWinProcPhoneBookNbrs.cpp calls it instead of inlining it.
#include "IGZUnknown.h"

class cTSWinProcPhoneBookNeighbors {
public:
    uint32 GetNextMode(uint32 mode);  // guess
};

uint32 cTSWinProcPhoneBookNeighbors::GetNextMode(uint32 mode) {
    return mode <= 3 ? mode : mode - 3;
}
