// cArguments: parsed arguments and switch handling for the command parser.
#include <algorithm>
#include <string.h>
#include <vector>

#include "IGZUnknown.h"
#include "cRZAllocator.h"

class cParseError {  // guess
public:
    virtual ~cParseError();
    char mData[0x18];  // guess
};

cParseError MakeParseError(const char* format, ...);  // guess

namespace nGZCommandParser {

struct cSwitchEntry {  // guess
    const char* mName;      // +0x00, guess
    uint32 mFirstArg;       // +0x04, guess
    uint32 mArgCount;       // +0x08, guess
    bool mUsed;             // +0x0c, guess
    char mPad0D[3];         // guess
};

// Order of the switch list: by name, used entries of a name before the unused ones.
struct cSwitchLess {  // guess
    cSwitchLess(bool caseSensitive) : mCaseSensitive(caseSensitive) {}

    bool operator()(const cSwitchEntry& entry, const char* name) const {
        int result = mCaseSensitive ? strcmp(entry.mName, name) : _stricmp(entry.mName, name);
        if (result != 0)
            return result < 0;
        return entry.mUsed;
    }
    bool operator()(const char* name, const cSwitchEntry& entry) const {
        return (mCaseSensitive ? strcmp(name, entry.mName) : _stricmp(name, entry.mName)) < 0;
    }

    bool mCaseSensitive;
};

class cIArguments {  // guess
public:
    virtual void Parse(const char* text, bool switches, bool trim);
    virtual bool TakeSwitch(const char* name);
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
    virtual bool HasSwitch(const char* name);
    virtual uint32 UnusedSwitchCount();
    virtual void GetUnusedSwitches(std::vector<const char*>& unused);
    virtual void CheckSwitchesUsed();
};

class cArguments : public cIArguments {
public:
    typedef std::vector<char, cRZAllocator<char> > tText;
    typedef std::vector<char*, cRZAllocator<char*> > tArgs;
    typedef std::vector<cSwitchEntry, cRZAllocator<cSwitchEntry> > tSwitches;

    virtual ~cArguments();
    virtual bool TakeSwitch(const char* name);
    virtual char** TakeSwitchArguments(const char* name, uint32* count, uint32 minimum, uint32 maximum);
    virtual bool HasSwitch(const char* name);
    virtual uint32 UnusedSwitchCount();
    virtual char** TakeSwitchArgumentsExactly(const char* name, uint32 count);
    virtual void GetAll(int* count, char*** values);
    virtual int ArgumentLength(int index);
    virtual char** Positional(uint32* count, uint32 minimum, uint32 maximum);
    virtual char** PositionalExactly(uint32 count);
    virtual void GetUnusedSwitches(std::vector<const char*>& unused);

    tText mText;               // +0x04, guess
    uint32 mPositionalCount;   // +0x10, guess
    bool mFlag14;              // +0x14, guess
    bool mCaseSensitive;       // +0x15, guess
    char mPad16[2];            // guess
    tArgs mArgs;               // +0x18, guess
    tSwitches mSwitches;       // +0x24, guess
};

bool cArguments::TakeSwitch(const char* name) {
    std::pair<tSwitches::iterator, tSwitches::iterator> found =
        std::equal_range(mSwitches.begin(), mSwitches.end(), name, cSwitchLess(mCaseSensitive));
    if (found.first == found.second)
        return false;
    if (found.first->mArgCount != 0)
        throw MakeParseError("Not expecting any arguments for switch '%s'", name);
    found.first->mUsed = true;
    return true;
}

char** cArguments::TakeSwitchArguments(const char* name, uint32* count, uint32 minimum, uint32 maximum) {
    std::pair<tSwitches::iterator, tSwitches::iterator> found =
        std::equal_range(mSwitches.begin(), mSwitches.end(), name, cSwitchLess(mCaseSensitive));
    if (found.first == found.second)
        return 0;
    uint32 argCount = found.first->mArgCount;
    if (argCount < minimum)
        throw MakeParseError("Expecting at least %d arguments for switch '%s'", minimum, name);
    if (argCount > maximum)
        throw MakeParseError("Expecting at most %d arguments for switch '%s'", maximum, name);
    if (count)
        *count = argCount;
    found.first->mUsed = true;
    return &mArgs[found.first->mFirstArg];
}

uint32 cArguments::UnusedSwitchCount() {
    uint32 count = 0;
    tSwitches::iterator it, end;
    for (it = mSwitches.begin(), end = mSwitches.end(); it != end; ++it) {
        if (!it->mUsed)
            ++count;
    }
    return count;
}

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
    return mArgs.data() + (mFlag14 ? 1 : 0);
}

char** cArguments::PositionalExactly(uint32 count) {
    return Positional(&count, count, count);
}

void cArguments::GetAll(int* count, char*** values) {
    *count = static_cast<int>(mArgs.size() - 1);
    *values = mArgs.data();
}

int cArguments::ArgumentLength(int index) {
    return static_cast<int>(mArgs[index + 1] - mArgs[index]) - 1;
}

void cArguments::GetUnusedSwitches(std::vector<const char*>& unused) {
    unused.clear();
    for (tSwitches::iterator it = mSwitches.begin(); it != mSwitches.end(); ++it) {
        if (!it->mUsed)
            unused.push_back(it->mName);
    }
}

}  // namespace nGZCommandParser
