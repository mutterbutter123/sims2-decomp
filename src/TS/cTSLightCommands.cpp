// Script commands of the light effects.
#include <string.h>

#include "cTSEffectCommands.h"

// guess: member and method names here are inferred from behaviour and from the command strings.

struct cTSLightDescription : public cICommandParser {
    cTSLightDescription() : cICommandParser(0xcd338355), mFlags(0), mUnknown08(1), mUnknown38(0) {}

    uint32 mFlags;                  // guess
    uint32 mUnknown08;              // guess
    std::vector<cEffectColor> mColors;  // guess
    cTSEffectCurve mStrength;       // guess
    cTSEffectCurve mSize;           // guess
    float mUnknown38;               // guess
};

typedef cTSCompDescriptionBaseT<cTSLightDescription, 13> cTSLightCompDescription;  // guess

namespace nEffectGroup {  // guess: unnamed in the game

struct cGroupLightCommand : public cTSEffectsCommandT<cTSEffectsParser> {
    virtual void Execute(cICommandArguments* arguments);
};

void cGroupLightCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 0, 1);
    if (count == 0) {
        cRZAutoRefCount<cTSLightCompDescription> description(new cTSLightCompDescription);
        mParser->AddGroupObject(arguments, description, 0);
    } else {
        mParser->AddGroupEffect(arguments, values[0], 13, 0);
    }
}

}  // namespace nEffectGroup

namespace nLightCommands {  // guess: unnamed in the game

class cLightEffectCommand : public cTSEffectsBlockCommandT<cTSEffectsParser> {
public:
    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);
    virtual void EndBlock();

    cTSLightDescription mEffect;  // guess
    std::string mEffectName;  // guess
};

void cLightEffectCommand::Init(void* name, cICommandParser* parser) {
    cBlockCommand::Init(name, parser);
    mParser = static_cast<cTSEffectsParser*>(parser);
    SetState(&mEffect);
}

void cLightEffectCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 1, 3);
    mEffectName.assign(values[0], strlen(values[0]));
    if (count > 1) {
        if (_stricmp(values[1], ":") != 0) throw MakeParseError("Expecting '%s'", ":");
        if (count < 3) throw MakeParseError("Expecting description name");
        if (mParser->mCollection) {
            cRZAutoRefCount<cTSCompDescriptionBaseT<cTSLightDescription, 13>> parent;
            if (mParser->mCollection->GetDescription(
                    values[2], 13, reinterpret_cast<cITSComponentDescription**>(parent.AsPPObj()))) {
                mEffect = parent->mDescription;
            } else {
                throw MakeParseError("Unknown description: %s", values[2]);
            }
        }
    }
    mOwner->SetCommand(this);
}

void cLightEffectCommand::EndBlock() {
    if (mParser->mCollection) {
        cTSCompDescriptionBaseT<cTSLightDescription, 13>* description = new cTSCompDescriptionBaseT<cTSLightDescription, 13>;
        description->mDescription = mEffect;
        mParser->mCollection->AddDescription(mEffectName.c_str(), description);
    }
    mEffectName.assign("", 0);
}

}  // namespace nLightCommands
