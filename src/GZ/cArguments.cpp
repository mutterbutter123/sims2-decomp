// cArguments: parsed arguments and switch handling for the command parser.
#include <vector>

#include "IGZUnknown.h"

class cParseError {  // guess
public:
    virtual ~cParseError();
    char mData[0x18];  // guess
};

cParseError MakeParseError(const char* format, ...);  // guess

namespace nGZCommandParser {

struct cSwitchEntry {  // guess
    const char* mName;      // +0x00, guess
    char mUnused04[8];      // +0x04, guess
    bool mUsed;             // +0x0c, guess
    char mPad0D[3];         // guess
};

class cIArguments {  // guess
public:
    virtual void Parse(const char* text, bool switches, bool trim);
    virtual void Arguments01();
    virtual char** TakeSwitchArguments(const char* name, uint32* count, uint32 minimum, uint32 maximum);
    virtual char** TakeSwitchArgumentsExactly(const char* name, uint32 count);
    virtual void Arguments04();
    virtual void GetAll(int* count, char*** values);
    virtual int ArgumentLength(int index);
    virtual int GetCount();
    virtual void Arguments08();
    virtual void Arguments09();
    virtual char** Positional(uint32* count, uint32 minimum, uint32 maximum);
    virtual char** PositionalExactly(uint32 count);
    virtual void Arguments12();
    virtual void Arguments13();
    virtual void GetUnusedSwitches(std::vector<const char*>& unused);
    virtual void Arguments15();
    virtual void Arguments16();
};

class cArguments : public cIArguments {
public:
    virtual char** TakeSwitchArgumentsExactly(const char* name, uint32 count);
    virtual void GetAll(int* count, char*** values);
    virtual int ArgumentLength(int index);
    virtual char** Positional(uint32* count, uint32 minimum, uint32 maximum);
    virtual char** PositionalExactly(uint32 count);
    virtual void GetUnusedSwitches(std::vector<const char*>& unused);

    char mUnknown04[0xc];       // +0x04, guess
    uint32 mPositionalCount;    // +0x10, guess
    bool mFlag14;               // +0x14, guess
    char mPad15[3];             // +0x15, guess
    const char** mArgsBegin;    // +0x18, guess
    const char** mArgsEnd;      // +0x1c, guess
    char mPad20[4];             // +0x20, guess
    cSwitchEntry* mSwitchesBegin;  // +0x24, guess
    cSwitchEntry* mSwitchesEnd;    // +0x28, guess
};

char** cArguments::TakeSwitchArgumentsExactly(const char* name, uint32 count) {
    return TakeSwitchArguments(name, &count, count, count);
}

char** cArguments::Positional(uint32* count, uint32 minimum, uint32 maximum) {
    if (mPositionalCount < minimum)
        throw MakeParseError("Expecting at least %d arguments", minimum);
    if (mPositionalCount > maximum)
        throw MakeParseError("Expecting at most %d arguments", maximum);
    if (count)
        *count = mPositionalCount;
    if (mPositionalCount <= 0)
        return 0;
    return const_cast<char**>(mArgsBegin + (mFlag14 ? 1 : 0));
}

char** cArguments::PositionalExactly(uint32 count) {
    return Positional(&count, count, count);
}

void cArguments::GetAll(int* count, char*** values) {
    *count = static_cast<int>((mArgsEnd - mArgsBegin) - 1);
    *values = const_cast<char**>(mArgsBegin);
}

int cArguments::ArgumentLength(int index) {
    return static_cast<int>(mArgsBegin[index + 1] - mArgsBegin[index]) - 1;
}

void cArguments::GetUnusedSwitches(std::vector<const char*>& unused) {
    unused.clear();
    for (cSwitchEntry* it = mSwitchesBegin; it != mSwitchesEnd; ++it) {
        if (!it->mUsed)
            unused.push_back(it->mName);
    }
}

}  // namespace nGZCommandParser
