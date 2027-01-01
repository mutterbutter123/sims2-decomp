// Command parser's alias stub command: help text lookup and deleting destructor.
#include <string>
#include "IGZUnknown.h"

// guess: member and method names here are inferred from behaviour.

namespace nGZCommandParser {

struct cNullState {};  // guess

class cICommand : public cIGZUnknown {
public:
    virtual void Init(void* name, void* parser);          // guess
    virtual void Execute(void* arguments);                // guess
    virtual const char* GetName();                        // guess
    virtual const char* GetHelp(uint32 detail);           // guess
};

class cCommand : public cICommand {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown[0x38];  // guess
};

template <class T>
class cCommandT : public cCommand {
public:
    T* mParser;  // guess
};

class cAliasStubCommand : public cCommandT<cNullState> {
public:
    cAliasStubCommand();
    virtual const char* GetHelp(uint32 detail);
    virtual ~cAliasStubCommand();

    std::string mHelp0;  // +0x40, guess
    std::string mHelp1;  // +0x58, guess
};

// Not matching yet
cAliasStubCommand::cAliasStubCommand() {}

const char* cAliasStubCommand::GetHelp(uint32 detail) {
    switch (detail) {
    case 0:
        return mHelp0.c_str();
    case 1:
        return mHelp1.c_str();
    default:
        return 0;
    }
}

}  // namespace nGZCommandParser
