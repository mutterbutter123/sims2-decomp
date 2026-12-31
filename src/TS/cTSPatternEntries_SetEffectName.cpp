// cTSTerrainPaintEntry's SetEffectName and SetTextureName are kept in their
// own translation unit because the game's CopyFrom calls them out-of-line.
// Defining them in the same TU as CopyFrom lets the compiler inline them into
// CopyFrom and breaks that match. The bodies also need an out-of-line
// std::string::assign (the game's call), which cTSString::assign provides by
// being declared but never defined here.
#include <string.h>

#include "cTSPatternEntries.h"

void cTSTerrainPaintEntry::SetEffectName(const char* name) {
    mEffectName.assign(name, strlen(name));
}

void cTSTerrainPaintEntry::SetTextureName(const char* name) {
    mTextureName.assign(name, strlen(name));
}