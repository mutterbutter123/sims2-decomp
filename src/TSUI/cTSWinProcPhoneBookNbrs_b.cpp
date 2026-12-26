// cTSWinProcPhoneBookNeighbors::GetNextMode and GetPreviousMode, in their own
// unit so the caller in cTSWinProcPhoneBookNbrs.cpp calls them instead of
// inlining them.
#include "IGZUnknown.h"

class cTSWinProcPhoneBookNeighbors {
public:
    uint32 GetNextMode(uint32 mode);      // guess
    uint32 GetPreviousMode(uint32 mode);  // guess
};

uint32 cTSWinProcPhoneBookNeighbors::GetNextMode(uint32 mode) {
    return mode <= 3 ? mode : mode - 3;
}

uint32 cTSWinProcPhoneBookNeighbors::GetPreviousMode(uint32 mode) {
    return mode > 3 ? mode : mode + 3;
}
