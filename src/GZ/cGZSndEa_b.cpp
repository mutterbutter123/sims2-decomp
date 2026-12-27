// cGZSndEa::IsReservedFilter. It lives in its own unit because the callers in
// src/GZ/cGZSndEa.cpp inline it when the definition is visible there.
#include "IGZUnknown.h"

class cGZSndEa {  // guess
public:
    bool IsReservedFilter(long index);
};

bool cGZSndEa::IsReservedFilter(long index) {
    switch (index) {
    case 0x28:
    case 0x50:
    case 0x78:
    case 0xa0:
    case 0xc8:
    case 0xf0:
        return true;
    default:
        return false;
    }
}
