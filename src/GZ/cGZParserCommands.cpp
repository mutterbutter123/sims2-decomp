// The commands of the script language itself: variables, conditions, includes, arrays and debugging.
#include <list>
#include <stdlib.h>
#include <string.h>

#include "cRZString.h"
#include "cScriptCommands.h"

// guess: member and method names here are inferred from behaviour and from the command strings.

bool FormatFloat(double value, char* buffer, int size, int digits);      // guess
bool FormatFloats(char* buffer, int size, const char* format, ...);  // guess

extern cKeywordTable kLogLevels;  // guess

void cBlockCommand::Init(void* name, cICommandParser* parser) {
    mOwner = static_cast<cICheatParser*>(name);
    mState = parser;
    mUnknown10[0x2c] = mOwner->IsCaseSensitive();
}

namespace nGZCommandParser {

// Where the parser writes its messages.
class cIParserOutput {  // guess
public:
    virtual void Output00(); virtual void Output01(); virtual void Output02(); virtual void Output03();
    virtual void Output04(); virtual void Output05(); virtual void Output06(); virtual void Output07();
    virtual void Output08();
    virtual void WriteInt(int value);  // guess
    virtual void Output10(); virtual void Output11(); virtual void Output12(); virtual void Output13();
    virtual void Write(const char* text);  // guess

    cIParserOutput& operator<<(const char* text) {
        Write(text);
        return *this;
    }
    cIParserOutput& operator<<(int value) {
        WriteInt(value);
        return *this;
    }
};

struct cCommandEntry {  // guess
    const char* mName;     // guess
    uint32 mUnknown04;     // guess
    cICommand* mCommand;  // guess
};

// An if that is still open.
struct cCondition {  // guess
    int mCount;     // guess: the conditions that the endif closes
    bool mbActive;  // guess
    bool mbElse;    // guess
};

class cBaseParser : public cParserPrimary, public cICommandParser, public cParserCore {
public:
    char mUnknown0c[8];                     // guess
    cIParserOutput* mOutput;                // 0x14  guess
    char mUnknown18[0x1c];                  // guess
    std::list<cCommandEntry> mCommands;     // 0x34  guess
    char mUnknown3c[0x20];                  // guess
    bool mbVersionRange;                    // 0x5c  guess
    int mLowestVersion;                     // 0x60  guess
    int mHighestVersion;                    // 0x64  guess
    char mUnknown68[0x80];                  // guess
    bool mbIgnoreErrors;                    // 0xe8  guess
    bool mbTraceScope;                      // 0xe9  guess
    bool mbTraceAssignment;                 // 0xea  guess
    bool mbTraceLookup;                     // 0xeb  guess
    bool mbTraceConditions;                 // 0xec  guess
    bool mbTraceDefinitions;                // 0xed  guess
    bool mbTraceInstantiations;             // 0xee  guess
    int mVersion;                           // 0xf0  guess
    char mUnknownf4[0x10];                  // guess
    std::vector<cBlockCommand*> mBlocks;    // 0x104  guess
    std::vector<cCondition> mConditions;    // 0x110  guess
    char mUnknown11c[0x50];                 // guess
    std::vector<cICommand*> mOldCommands;  // 0x16c  guess
};

class cDebuggerBreakCommand : public cCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cDebuggerBreakCommand::Execute(cICommandArguments* arguments) {
    CheckCommand(arguments->GetCount() == 1, "Wrong number of arguments");
}

class cAliasCommand : public cCommandT<cBaseParser> {
public:
    virtual const char* GetHelp(uint32 detail);
};

const char* cAliasCommand::GetHelp(uint32 detail) {
    switch (detail) {
    case 0:
        return "*[aliasName] [textToInsertForAlias] [brief help] [full help] Create a simple textual replacement alias for a command.";
    case 1:
        return "alias <aliasName:string> <textToInsertForAlias:string> [<brief help:string> [<full help:string>]]\n Create a simple textual replacement alias for a command.\n";
    default:
        return 0;
    }
}

class cSetCommand : public cCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cSetCommand::Execute(cICommandArguments* arguments) {
    arguments->CheckSwitchesUsed();
    char** values = arguments->GetValues(2);
    mParser->SetVariable(values[0], values[1]);
}

class cEvalCommand : public cCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cEvalCommand::Execute(cICommandArguments* arguments) {
    arguments->CheckSwitchesUsed();
    mOwner->RunCommand(arguments->GetValues(1)[0]);
}

class cIncludeCommand : public cCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cIncludeCommand::Execute(cICommandArguments* arguments) {
    arguments->CheckSwitchesUsed();
    mOwner->IncludeFile(arguments->GetValues(1)[0], 1);
}

class cSincludeCommand : public cCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cSincludeCommand::Execute(cICommandArguments* arguments) {
    arguments->CheckSwitchesUsed();
    mOwner->IncludeFile(arguments->GetValues(1)[0], 3);
}

class cWildIncludeCommand : public cCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cWildIncludeCommand::Execute(cICommandArguments* arguments) {
    arguments->CheckSwitchesUsed();
    int count = 0;
    char** values = arguments->GetOptionalValues(count, 1, 2);
    int flags = count == 2 && cRZString("subfolders").IsEqual(values[1], false) ? 5 : 1;
    mOwner->IncludeFiles(values[0], flags);
}

class cIgnoreErrorsCommand : public cCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cIgnoreErrorsCommand::Execute(cICommandArguments* arguments) {
    arguments->CheckSwitchesUsed();
    mParser->mbIgnoreErrors = mOwner->ParseBool(arguments->GetValues(1)[0]);
}

class cTraceCommand : public cCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cTraceCommand::Execute(cICommandArguments* arguments) {
    arguments->CheckSwitchesUsed();
    cIParserOutput& output = *mParser->mOutput;
    output << arguments->GetValues(1)[0] << "\n";
}

class cLogCommand : public cCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cLogCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 1, 3);
    if (count == 3) {
        kLogLevels.Find(values[1]);
    } else if (count == 2) {
        kLogLevels.Find(values[0]);
    }
    arguments->CheckSwitchesUsed();
}

class cSetBCommand : public cCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cSetBCommand::Execute(cICommandArguments* arguments) {
    arguments->CheckSwitchesUsed();
    char** values = arguments->GetValues(2);
    bool value = mOwner->ParseBool(values[1]);
    mParser->SetVariable(values[0], value ? "1" : "0");
}

class cSetICommand : public cCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cSetICommand::Execute(cICommandArguments* arguments) {
    arguments->CheckSwitchesUsed();
    char** values = arguments->GetValues(2);
    char text[] = "-18446744073709551616";
    _ltoa(mOwner->ParseInt(values[1]), text, 10);
    mParser->SetVariable(values[0], text);
}

class cSetFCommand : public cCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cSetFCommand::Execute(cICommandArguments* arguments) {
    arguments->CheckSwitchesUsed();
    char** values = arguments->GetValues(2);
    char text[0x20];
    if (!FormatFloat(mOwner->ParseFloat(values[1]), text, sizeof(text), 6)) {
        throw MakeParseError("INTERNAL BUFFER OVERFLOW");
    }
    mParser->SetVariable(values[0], text);
}

class cSetV2Command : public cCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cSetV2Command::Execute(cICommandArguments* arguments) {
    arguments->CheckSwitchesUsed();
    char** values = arguments->GetValues(2);
    cVector2 value = mOwner->ParseVector2(values[1], 1);
    char text[0x2c];
    if (!FormatFloats(text, sizeof(text), "(%g,%g)", value.x, value.y)) {
        throw MakeParseError("INTERNAL BUFFER OVERFLOW");
    }
    mParser->SetVariable(values[0], text);
}

class cSetV3Command : public cCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cSetV3Command::Execute(cICommandArguments* arguments) {
    arguments->CheckSwitchesUsed();
    char** values = arguments->GetValues(2);
    cVector3 value = mOwner->ParseVector3(values[1], 1);
    char text[0x41];
    if (!FormatFloats(text, sizeof(text), "(%g,%g,%g)", value.x, value.y, value.z)) {
        throw MakeParseError("INTERNAL BUFFER OVERFLOW");
    }
    mParser->SetVariable(values[0], text);
}

class cSetV4Command : public cCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cSetV4Command::Execute(cICommandArguments* arguments) {
    arguments->CheckSwitchesUsed();
    char** values = arguments->GetValues(2);
    cVector4 value = mOwner->ParseVector4(values[1], 1);
    char text[0x55];
    if (!FormatFloats(text, sizeof(text), "(%g,%g,%g,%g)", value.x, value.y, value.z, value.w)) {
        throw MakeParseError("INTERNAL BUFFER OVERFLOW");
    }
    mParser->SetVariable(values[0], text);
}

class cSetCCommand : public cCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cSetCCommand::Execute(cICommandArguments* arguments) {
    arguments->CheckSwitchesUsed();
    char** values = arguments->GetValues(2);
    cVector4 value = mOwner->ParseColorAlpha(values[1]);
    char text[0x55];
    if (!FormatFloats(text, sizeof(text), "(%g,%g,%g,%g)", value.x, value.y, value.z, value.w)) {
        throw MakeParseError("INTERNAL BUFFER OVERFLOW");
    }
    mParser->SetVariable(values[0], text);
}

class cSetECommand : public cCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cSetECommand::Execute(cICommandArguments* arguments) {
    arguments->CheckSwitchesUsed();
    char** values = arguments->GetValues(3);
    cCommandArguments words;
    words.Parse(values[2], false, mOwner->IsCaseSensitive());
    uint32 count;
    char** names = words.Positional(&count, 1, 0x7fffffff);
    int i;
    for (i = 0; i < static_cast<int>(count); i++) {
        if (strcmp(names[i], values[1]) == 0) break;
    }
    CheckCommand(i != count, "Unknown enum");
    mParser->SetVariable(values[0], values[1]);
}

class cEndCommand : public cCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cEndCommand::Execute(cICommandArguments* arguments) {
    CheckCommand(arguments->GetCount() == 1, "Wrong number of arguments");
    CheckCommand(!mParser->mBlocks.empty(), "Not inside a block");
    cBlockCommand* block = mParser->mBlocks.back();
    mParser->mBlocks.pop_back();
    block->EndBlock();
}

class cAssertCommand : public cCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cAssertCommand::Execute(cICommandArguments* arguments) {
    arguments->CheckSwitchesUsed();
    if (!mOwner->ParseBool(arguments->GetValues(2)[0])) {
        throw MakeParseError("Assertion failure: '%s'", arguments->GetValues(2)[1]);
    }
}

class cShowArgumentsCommand : public cCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cShowArgumentsCommand::Execute(cICommandArguments* arguments) {
    mParser->mOutput->Write("arguments:\n");
    for (int i = 0; i < arguments->GetCount(); i++) {
        *mParser->mOutput << i << ": " << arguments->GetValue(i) << "\n";
    }
}

class cListCommandsCommand : public cCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cListCommandsCommand::Execute(cICommandArguments* arguments) {
    CheckCommand(arguments->GetCount() == 1, "Wrong number of arguments");
    for (std::list<cCommandEntry>::iterator it = mParser->mCommands.begin(); it != mParser->mCommands.end(); ++it) {
        it->mCommand->GetName();
        it->mCommand->GetHelp(0);
    }
    for (std::vector<cICommand*>::iterator it = mParser->mOldCommands.begin(); it != mParser->mOldCommands.end(); ++it) {
        (*it)->GetName();
        (*it)->GetHelp(0);
    }
}

class cVersionCommand : public cCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cVersionCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    int version = mOwner->ParseInt(values[0]);
    mParser->mVersion = version;
    if (mParser->mbVersionRange) {
        if (version < mParser->mLowestVersion) {
            throw MakeParseError("Script version no longer supported: have %d, need at least %d", version,
                                 mParser->mLowestVersion);
        }
        if (version > mParser->mHighestVersion) {
            throw MakeParseError("Script version more recent than code: have %d, can only handle up to %d", version,
                                 mParser->mHighestVersion);
        }
    }
    arguments->CheckSwitchesUsed();
}

class cArrayCreateCommand : public cCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cArrayCreateCommand::Execute(cICommandArguments* arguments) {
    arguments->CheckSwitchesUsed();
    char** values = arguments->GetValues(2);
    uint32 count = mOwner->ParseInt(values[1]);
    for (uint32 i = 0; i < count; i++) {
        cRZString text;
        text.Sprintf("%s %s(%d %d)", "create", values[0], i, count);
        mOwner->RunCommand(text.c_str());
    }
}

class cDebugParserCommand : public cCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cDebugParserCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetSwitchValues("varAssignment", 1);
    if (values) mParser->mbTraceAssignment = mOwner->ParseBool(values[0]);
    values = arguments->GetSwitchValues("varLookup", 1);
    if (values) mParser->mbTraceLookup = mOwner->ParseBool(values[0]);
    values = arguments->GetSwitchValues("scope", 1);
    if (values) mParser->mbTraceScope = mOwner->ParseBool(values[0]);
    values = arguments->GetSwitchValues("conditionals", 1);
    if (values) mParser->mbTraceConditions = mOwner->ParseBool(values[0]);
    values = arguments->GetSwitchValues("definitions", 1);
    if (values) mParser->mbTraceDefinitions = mOwner->ParseBool(values[0]);
    values = arguments->GetSwitchValues("instantiations", 1);
    if (values) mParser->mbTraceInstantiations = mOwner->ParseBool(values[0]);
    arguments->CheckSwitchesUsed();
}

class cIfCommand : public cMetaCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cIfCommand::Execute(cICommandArguments* arguments) {
    arguments->CheckSwitchesUsed();
    mParser->BeginCondition(this);
    cCondition condition = {1, false, false};
    if (mParser->mConditions.back().mbActive) {
        condition.mbActive = mParser->ParseBool(arguments->GetValues(1)[0]);
    }
    mParser->mConditions.push_back(condition);
    if (mParser->mbTraceConditions) {
        for (uint32 i = 0; i < mParser->mConditions.size() - 2; i++) mParser->mOutput->Write("   ");
        cIParserOutput* output = mParser->mOutput;
        cCondition& last = mParser->mConditions.back();
        output->Write("if {");
        output->Write(last.mbActive ? "true" : "false");
        output->Write("}\n");
    }
}

class cElseCommand : public cCommandT<cBaseParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cElseCommand::Execute(cICommandArguments* arguments) {
    CheckCommand(arguments->GetCount() == 1, "Wrong number of arguments");
    CheckCommand(mParser->mConditions.size() != 1, "else without matching if/elseif");
    CheckCommand(!mParser->mConditions.back().mbElse, "else following else");
    if (mParser->mConditions[mParser->mConditions.size() - 2].mbActive) {
        mParser->mConditions.back().mbActive = !mParser->mConditions.back().mbActive;
    }
    mParser->mConditions.back().mbElse = true;
    if (mParser->mbTraceConditions) {
        for (uint32 i = 0; i < mParser->mConditions.size() - 2; i++) mParser->mOutput->Write("   ");
        cIParserOutput* output = mParser->mOutput;
        cCondition& last = mParser->mConditions.back();
        output->Write("else {");
        output->Write(last.mbActive ? "true" : "false");
        output->Write("}\n");
    }
}

}  // namespace nGZCommandParser
