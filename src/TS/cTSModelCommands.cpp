// Script commands of the model effects.
#include <string.h>

#include "cTSEffectCommands.h"

// guess: member and method names here are inferred from behaviour and from the command strings.

struct cTSModelDescription : public cICommandParser {
    cTSModelDescription();

    uint32 mFlags;           // guess
    std::string mModelName;  // guess
    float mSize;             // guess
    cEffectColor mColor;     // guess
    float mAlpha;            // guess
};

typedef cTSCompDescriptionBaseT<cTSModelDescription, 10> cTSModelCompDescription;  // guess

template <>
cTSModelCompDescription::cTSCompDescriptionBaseT();

extern const char* gModelNameKeyword;  // guess: "name"

namespace nModelCommands {  // guess: unnamed in the game

struct cModelNameCommand : public cTSEffectsCommandT<cTSModelDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cModelNameCommand::Execute(cICommandArguments* arguments) {
    const char* name = arguments->GetValues(1)[0];
    mParser->mModelName.assign(name, strlen(name));
}

class cModelEffectCommand : public cTSEffectsBlockCommandT<cTSEffectsParser> {
public:
    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);
    virtual void EndBlock();

    cTSModelDescription mEffect;  // guess
    std::string mEffectName;  // guess
};

void cModelEffectCommand::Init(void* name, cICommandParser* parser) {
    cBlockCommand::Init(name, parser);
    mParser = static_cast<cTSEffectsParser*>(parser);
    SetState(&mEffect);

    cModelNameCommand* command = new cModelNameCommand;
    command->mName.assign(gModelNameKeyword, strlen(gModelNameKeyword));
    AddCommand(command);
}

void cModelEffectCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 1, 3);
    mEffectName.assign(values[0], strlen(values[0]));
    if (count > 1) {
        if (_stricmp(values[1], ":") != 0) throw MakeParseError("Expecting '%s'", ":");
        if (count < 3) throw MakeParseError("Expecting description name");
        if (mParser->mCollection) {
            cRZAutoRefCount<cTSModelCompDescription> parent;
            if (mParser->mCollection->GetDescription(
                    values[2], 10, reinterpret_cast<cITSComponentDescription**>(parent.AsPPObj()))) {
                mEffect = parent->mDescription;
            } else {
                throw MakeParseError("Unknown description: %s", values[2]);
            }
        }
    }
    mOwner->SetCommand(this);
}

void cModelEffectCommand::EndBlock() {
    if (mParser->mCollection) {
        cTSModelCompDescription* description = new cTSModelCompDescription;
        description->mDescription = mEffect;
        mParser->mCollection->AddDescription(mEffectName.c_str(), description);
    }
    mEffectName.assign("", 0);
}

}  // namespace nModelCommands
