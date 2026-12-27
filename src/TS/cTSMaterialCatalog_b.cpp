// cTSMaterialCatalog: parsing of material creator identifiers.
#include <cassert>
#include <utility>

#include "IGZUnknown.h"

struct cMaterialCreator {  // guess
    uint32 mParts[4];
};

uint32 HexStringToUint32(const char* text);  // guess

cMaterialCreator ParseMaterialCreator(const char* text) {
    char buffer[9] = "";
    cMaterialCreator creator;
    creator.mParts[0] = 0;
    creator.mParts[1] = 0;
    creator.mParts[2] = 0;
    creator.mParts[3] = 0;
    int length = 0;
    int part = 0;
    while (*text) {
        char c = *text;
        switch (c) {
        case '-': case '{': case '}': break;
        default:
            buffer[length++] = c;
            if (length == 8) {
                buffer[8] = 0;
                // The game writes each parsed group unconditionally; a runtime
                // bounds check would change the compiled bytes. The assert
                // documents the four-part limit in debug builds.
                assert(part < 4);
                creator.mParts[part++] = HexStringToUint32(buffer);
                length = 0;
            }
            break;
        }
        ++text;
    }
    return std::move(creator);
}
