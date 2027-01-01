// SetNodeName has its own file: defined next to CallHost19 in
// cTSUserToolElevator.cpp, the compiler inlines it into that function, but the
// game's code calls it out of line.
#include "cMarkerNode.h"

// Not matching yet
void SetNodeName(cMarkerNode* node, const char* name) {
    node->Marker19(name);  // guess: the game calls vtable slot 0x4c (Marker19)
}
