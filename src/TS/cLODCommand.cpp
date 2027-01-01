// Script command that adds a level of detail to the list of a model.
#include <vector>

#include "cScriptCommands.h"

// guess: member and method names here are inferred from behaviour and from the command strings.

struct cLODLevel {  // guess
    int mDistance;  // guess
    int mLevel;     // guess
};

class cLODLevelsParser : public cParserPrimary, public cICommandParser, public cParserCore {  // guess
public:
    char mUnknown00c[0x1a0];         // guess
    std::vector<cLODLevel> mLevels;  // 0x1ac  guess
};

namespace nLODCommands {  // guess: unnamed in the game

class cLODCommand : public cCommandT<cLODLevelsParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cLODCommand::Execute(cICommandArguments* arguments) {
    arguments->CheckSwitchesUsed();
    char** values = arguments->GetValues(2);
    int distance = mParser->ParseInt(values[1]);
    int level = mParser->ParseInt(values[0]);
    if (level > 30) level = 30;
    cLODLevel entry = {distance, level};
    mParser->mLevels.push_back(entry);
}

}  // namespace nLODCommands
