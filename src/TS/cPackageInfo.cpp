// cPackageInfo::IsInstalled is defined here, in its own translation unit, because the game's
// GetPackageFileInfo (cTSArchiveReader.cpp) calls it as a separate function: defining it in the
// same TU as GetPackageFileInfo lets the compiler inline it there and break that match. The
// cTSCrc128 and cPackageInfo types are redeclared here following the project convention of each
// file redeclaring the types it needs (cTSContentRegistry.cpp redeclares cTSCrc128 the same way).

#include <string.h>

#include "cRZString.h"

class cTSCrc128 {
public:
    cTSCrc128() {  // Not matching yet
        for (int i = 3; i >= 0; i--) mData[i] = 0;
    }
    bool operator==(const cTSCrc128& o) const {  // Not matching yet
        return mData[0] == o.mData[0] && mData[1] == o.mData[1] && mData[2] == o.mData[2] && mData[3] == o.mData[3];
    }

    union {
        uint32 mData[4];  // guess
        unsigned __int64 mAlign[2];  // guess
    };
};

struct cPackageInfo {
    cPackageInfo();  // guess
    cRZString GetName() const;  // guess
    bool IsInstalled() const;  // guess

    cTSCrc128 mCrc;  // guess
    cRZString mUnknown10;  // guess
    cRZString mUnknown30;  // guess
    cRZString mUnknown50;  // guess
    cRZString mUnknown70;  // guess
    cRZString mUnknown90;  // guess
    uint32 mSize;  // guess
};

// The game checks whether the CRC is non-zero by comparing it against a zeroed cTSCrc128 with a
// pointer-walking dword loop (two pointers advance while a byte counter counts 12 down to 0, and
// the compiler fuses the counter step and the >= 0 test into an adjacent sub/jae pair). A memcmp
// against a zeroed local reproduces that loop exactly.
bool cPackageInfo::IsInstalled() const {
    cTSCrc128 zero;
    return memcmp(&mCrc, &zero, sizeof(cTSCrc128)) != 0;
}