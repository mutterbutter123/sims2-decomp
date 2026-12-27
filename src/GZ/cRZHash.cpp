// cRZHash: CRC-based name hashing.
#include <ctype.h>

typedef unsigned char uint8;
typedef unsigned int uint32;

static uint32 sCrc24Table[256];
static uint32 sCrc32Table[256];
static bool sHashInit = false;

class cHashTable {
public:
    bool mInit;
    // Not matching yet
    cHashTable* Init() {
        if (!sHashInit) {
            sHashInit = true;
            for (int i = 0; i < 256; i++) {
                uint32 crc = (uint32)i << 16;
                for (int j = 0; j < 8; j++) {
                    crc = (crc & 0x1000000) ? (crc << 1) ^ 0x1864cfb : (crc << 1);
                }
                sCrc24Table[i] = crc;
            }
            for (int i = 0; i < 256; i++) {
                uint32 crc = (uint32)i << 24;
                for (int j = 0; j < 8; j++) {
                    crc = (crc & 0x80000000) ? (crc << 1) ^ 0x4c11db7 : (crc << 1);
                }
                sCrc32Table[i] = crc;
            }
        }
        return this;
    }
};

uint32 HashName(const char* name, bool ignoreCase) {
    if (!sHashInit) {
        cHashTable table;
        table.Init();
    }
    uint32 crc = 0xb704ce;
    const char* p = name;
    while (*p) {
        int ch = (signed char)*p;
        if (ignoreCase) {
            ch = tolower(ch);
        }
        crc = (crc << 8) ^ sCrc24Table[((crc >> 16) ^ ch) & 0xff];
        p++;
    }
    return crc & 0xffffff;
}
