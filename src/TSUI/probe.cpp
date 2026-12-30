#include "cRZString.h"

static __declspec(noinline) bool helperProbe(cRZString& s) {
    return s.size() == 0;
}

bool probeCall(cRZString& s) {
    return helperProbe(s);
}