#include <stdlib.h>
#include "IGZUnknown.h"

uint32 ParseSndDataSourceDef(const char* text) {
    if (text[0] == '0' && (text[1] == 'x' || text[1] == 'X'))
        return strtoul(text + 2, 0, 16);
    return strtoul(text, 0, 10);
}
