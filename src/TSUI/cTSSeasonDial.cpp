// cTSSeasonDial: the live panel's dial of the four seasons.
#include "cTSSeasonDial.h"

bool cTSSeasonDial::SetSeason(long season) {
    if ((unsigned long)season <= 3) {
        for (unsigned int i = 0; i < 4; i++) {
            // The game ignores the return value of SetOpen.
            mSlices[i].SetOpen(i == season);
        }
        return true;
    }
    return false;
}