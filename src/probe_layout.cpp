// Temporary layout probe - deleted before finishing.
#include <string>
#include "cRZString.h"

unsigned long probe_size(const std::string& s) {
    return (unsigned long)s.size();
}

unsigned long probe_data(const std::string& s) {
    return (unsigned long)(s.size() <= 15 ? s.data() : s.data());
}

unsigned long probe_cstr(const cRZString& s) {
    return (unsigned long)(s.size() <= 15 ? s.data() : s.data());
}
