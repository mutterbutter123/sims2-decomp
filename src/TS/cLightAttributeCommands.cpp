// Script commands of the light settings: blocks of attributes, and single attributes that override them.
#include <string.h>
#include <string>

#include "cRZString.h"
#include "cScriptCommands.h"

// guess: member and method names here are inferred from behaviour and from the command strings.

// Keeps the settings of the lights by name.
class cILightSettings {  // guess
public:
    virtual void Settings00(); virtual void Settings01(); virtual void Settings02(); virtual void Settings03();
    virtual void Settings04(); virtual void Settings05(); virtual void Settings06();
    virtual void SetAttribute(cICheatParser* parser, const char* light, const char* name, const char* value);  // guess
    virtual void CopySettings(const char* from, const char* light);                                             // guess
};

class cLightSettingsParser : public cParserPrimary, public cICommandParser, public cParserCore {  // guess
public:
    char mUnknown00c[0x3f8];     // guess
    cILightSettings* mSettings;  // 0x404  guess
    uint32 mUnknown408;          // guess
    std::string mLightName;      // 0x40c  guess
};

namespace nLightAttributeCommands {  // guess: unnamed in the game

class cLightAttributesCommand : public cBlockCommandT<cLightSettingsParser> {
public:
    // One line of the block: the attribute and its value.
    class cLightAttributeCommand : public cCommandT<cLightSettingsParser> {
    public:
        virtual void Execute(cICommandArguments* arguments);
    };

    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);
};

void cLightAttributesCommand::cLightAttributeCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(2);
    cILightSettings* settings = mParser->mSettings;
    settings->SetAttribute(mOwner, mParser->mLightName.c_str(), values[0], values[1]);
}

void cLightAttributesCommand::Init(void* name, cICommandParser* parser) {
    cBlockCommand::Init(name, parser);
    mParser = static_cast<cLightSettingsParser*>(parser);
    AddCommand(new cLightAttributeCommand);
}

void cLightAttributesCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 1, 3);
    mParser->mLightName = mOwner->GetNamespace();
    mParser->mLightName += values[0];
    if (count > 1) {
        if (_stricmp(values[1], ":") != 0) throw MakeParseError("Expecting ':'");
        if (count < 3) throw MakeParseError("Expecting light settings name");
        cILightSettings* settings = mParser->mSettings;
        settings->CopySettings(values[2], mParser->mLightName.c_str());
    }
    mOwner->SetCommand(this);
}

class cLightAttribOverrideCommand : public cCommandT<cLightSettingsParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cLightAttribOverrideCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(3);
    cRZString light(mOwner->GetNamespace());
    light += values[0];
    mParser->mSettings->SetAttribute(mOwner, light.c_str(), values[1], values[2]);
}

}  // namespace nLightAttributeCommands
