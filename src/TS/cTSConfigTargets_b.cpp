// cTSConfigTargets material handle, kept in its own unit so that the game's
// cTSConfigTargets destructor calls ~cMaterialHandle out of line (a0ae8870)
// instead of inlining it.
//
// The bodies are deliberately not defined here: the game's ~cMaterialHandle
// (a0ae8870) is a thin wrapper that calls the real body at a0ae8a00, and the
// game's ??0cMaterialHandle@@QAE@XZ is not at the address a plain inline body
// would compile to, so neither body can be reproduced byte-identically. The
// shared class declaration in include/cTSConfigTargets.h is enough for the units
// that use them; the destructor call in cTSConfigTargets_dtor.cpp resolves
// through the symbol index to a0ae8870.

#include "cTSConfigTargets.h"