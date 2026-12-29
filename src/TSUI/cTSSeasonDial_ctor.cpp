// cTSSeasonDial constructor.
//
// The game's constructor carries a call-based __EH_prolog and builds its two
// member arrays through the MSVC array-construction helper, so it needs the
// /EHsc code-generation of the cpp_size profile.  cTSSeasonDial.cpp is
// recorded with the cpp_size_noeh profile, so the constructor is kept in its
// own file.
#include "cTSSeasonDial.h"

cTSSeasonButtons::cTSSeasonButtons() {
}

cTSSeasonDial::cTSSeasonDial() :
    mField4c(0),
    mField50(0)
{
}