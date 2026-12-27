// cTSStringSet::ForceLoadAll: loads the strings of every language.
// Kept in its own file: defining it in cTSStringSet.cpp turns the call from
// cTSStringSet::Copy into a direct call, which changes Copy's fingerprint.
#include <vector>

#include "cRZString.h"

class cTSStringSet {
public:
    void ForceLoadAll();                                              // guess
    std::vector<cRZString>* FindStrings(signed char language);        // guess
};

void cTSStringSet::ForceLoadAll() {
    for (signed char language = 0; language < 0x2c; language++) {
        FindStrings(language);
    }
}
