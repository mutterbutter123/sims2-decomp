// Script commands of the light rigs: the name of a rig, its resource, its root and its animations.
#include <map>
#include <string.h>
#include <string>

#include "cScriptCommands.h"

// guess: member and method names here are inferred from behaviour and from the command strings.

class cLightRigParser : public cParserPrimary, public cICommandParser, public cParserCore {  // guess
public:
    char mUnknown0c[0x1a4];                         // guess
    std::string mName;                              // 0x1b0  guess
    std::string mResourceName;                      // 0x1c8  guess
    std::string mRootTag;                           // 0x1e0  guess
    char mUnknown1f8[0x18];                         // guess
    std::string mAutoRigName;                       // 0x210  guess
    bool mbAutoRig;                                 // 0x228  guess
    std::map<std::string, std::string> mAnimNames;  // 0x22c  guess
};

namespace nLightRigCommands {  // guess: unnamed in the game

class cAutoRigCommand : public cCommandT<cLightRigParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cAutoRigCommand::Execute(cICommandArguments* arguments) {
    if (!mParser->mName.empty()) {
        int count;
        char** values = arguments->GetOptionalValues(count, 0, 1);
        mParser->mbAutoRig = true;
        if (count == 1) mParser->mAutoRigName.assign(values[0], strlen(values[0]));
    } else {
        throw MakeParseError("No lightrig name");
    }
}

class cLightRigResNameCommand : public cCommandT<cLightRigParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cLightRigResNameCommand::Execute(cICommandArguments* arguments) {
    if (arguments->GetCount() != 2) throw MakeParseError("Wrong number of arguments");
    if (mParser->mName.empty()) throw MakeParseError("No lightrig name");
    const char* name = arguments->GetValue(1);
    mParser->mResourceName.assign(name, strlen(name));
}

class cRootTagCommand : public cCommandT<cLightRigParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cRootTagCommand::Execute(cICommandArguments* arguments) {
    if (arguments->GetCount() != 2) throw MakeParseError("Wrong number of arguments");
    if (mParser->mName.empty()) throw MakeParseError("No lightrig name");
    const char* name = arguments->GetValue(1);
    mParser->mRootTag.assign(name, strlen(name));
}

class cLightRigCommand : public cBlockCommandT<cLightRigParser> {
public:
    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);
};

void cLightRigCommand::Init(void* name, cICommandParser* parser) {
    cBlockCommand::Init(name, parser);
    mParser = static_cast<cLightRigParser*>(parser);
}

void cLightRigCommand::Execute(cICommandArguments* arguments) {
    if (arguments->GetCount() != 2) throw MakeParseError("Wrong number of arguments");
    if (!mParser->mName.empty()) throw MakeParseError("Lightrig name already set");
    mParser->SetCommand(this);
    mParser->BeginNamespace(arguments->GetValue(1));
    const char* name = arguments->GetValue(1);
    mParser->mName.assign(name, strlen(name));
    mParser->mResourceName.clear();
    mParser->mRootTag.clear();
    mParser->mAnimNames.clear();
    mParser->mbAutoRig = false;
    mParser->mAutoRigName.clear();
}

}  // namespace nLightRigCommands
