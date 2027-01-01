// Script commands of the screen effects.
#include <string.h>

#include "cTSEffectCommands.h"

// guess: member and method names here are inferred from behaviour and from the command strings.

struct cTSScreenDescription : public cICommandParser {
    cTSScreenDescription();

    int mMode;                 // guess
    uint32 mFlags;             // guess
    std::vector<cEffectColor> mColors;  // guess
    cTSEffectCurve mStrength;  // guess
    float mLength;             // guess
    float mDelay;              // guess
    std::string mTexture;      // guess
};

extern cKeywordTable kScreenModes;  // guess

extern const char* gScreenModeKeyword;  // guess: "mode"
extern const char* gScreenStrengthKeyword;  // guess: "strength"
extern const char* gScreenLengthKeyword;  // guess: "length"
extern const char* gScreenColorKeyword;  // guess: "color"
extern const char* gScreenColor255Keyword;  // guess: "color255"
extern const char* gScreenColourKeyword;  // guess: "colour"
extern const char* gScreenColour255Keyword;  // guess: "colour255"
extern const char* gScreenTextureKeyword;  // guess: "texture"

namespace nEffectGroup {  // guess: unnamed in the game

struct cGroupScreenCommand : public cTSEffectsCommandT<cTSEffectsParser> {
    virtual void Execute(cICommandArguments* arguments);
};

void cGroupScreenCommand::Execute(cICommandArguments* arguments) {
    mParser->AddGroupEffect(arguments, arguments->GetValues(1)[0], 11, 0);
}

}  // namespace nEffectGroup

namespace nScreenCommands {  // guess: unnamed in the game

struct cScreenStrengthCommand : public cTSEffectsCommandT<cTSScreenDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cScreenStrengthCommand::Execute(cICommandArguments* arguments) {
    ParseEffectCurve(mParser->mStrength, arguments, mOwner, 0);
}

struct cScreenModeCommand : public cTSEffectsCommandT<cTSScreenDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cScreenModeCommand::Execute(cICommandArguments* arguments) {
    mParser->mMode = kScreenModes.Find(arguments->GetValues(1)[0]);
}

struct cScreenTextureCommand : public cTSEffectsCommandT<cTSScreenDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cScreenTextureCommand::Execute(cICommandArguments* arguments) {
    const char* name = arguments->GetValues(1)[0];
    mParser->mTexture.assign(name, strlen(name));
}

struct cScreenLengthCommand : public cTSEffectsCommandT<cTSScreenDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cScreenLengthCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    mParser->mLength = mOwner->ParseFloat(values[0]);
    values = arguments->GetSwitchValues("delay", 1);
    if (values) mParser->mDelay = mOwner->ParseFloat(values[0]);
    if (arguments->HasFlag("loop")) mParser->mFlags |= 1;
    if (arguments->HasFlag("sustain")) mParser->mFlags |= 2;
}

struct cScreenColorCommand : public cTSEffectsCommandT<cTSScreenDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

class cScreenEffectCommand : public cTSEffectsBlockCommandT<cTSEffectsParser> {
public:
    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);
    virtual void EndBlock();

    cTSScreenDescription mEffect;  // guess
    std::string mEffectName;  // guess
};

void cScreenEffectCommand::Init(void* name, cICommandParser* parser) {
    cBlockCommand::Init(name, parser);
    mParser = static_cast<cTSEffectsParser*>(parser);
    SetState(&mEffect);

    cScreenModeCommand* mode = new cScreenModeCommand;
    mode->mName.assign(gScreenModeKeyword, strlen(gScreenModeKeyword));
    AddCommand(mode);

    cScreenStrengthCommand* strength = new cScreenStrengthCommand;
    strength->mName.assign(gScreenStrengthKeyword, strlen(gScreenStrengthKeyword));
    AddCommand(strength);

    cScreenLengthCommand* length = new cScreenLengthCommand;
    length->mName.assign(gScreenLengthKeyword, strlen(gScreenLengthKeyword));
    AddCommand(length);

    cScreenColorCommand* color = new cScreenColorCommand;
    color->mName.assign(gScreenColorKeyword, strlen(gScreenColorKeyword));
    AddCommand(color);

    cScreenColorCommand* color255 = new cScreenColorCommand;
    color255->mName.assign(gScreenColor255Keyword, strlen(gScreenColor255Keyword));
    AddCommand(color255);

    cScreenColorCommand* colour = new cScreenColorCommand;
    colour->mName.assign(gScreenColourKeyword, strlen(gScreenColourKeyword));
    AddCommand(colour);

    cScreenColorCommand* colour255 = new cScreenColorCommand;
    colour255->mName.assign(gScreenColour255Keyword, strlen(gScreenColour255Keyword));
    AddCommand(colour255);

    cScreenTextureCommand* texture = new cScreenTextureCommand;
    texture->mName.assign(gScreenTextureKeyword, strlen(gScreenTextureKeyword));
    AddCommand(texture);
}

void cScreenEffectCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 1, 3);
    mEffectName.assign(values[0], strlen(values[0]));
    mEffect = cTSScreenDescription();
    if (count > 1) {
        if (strcmp(values[1], ":") != 0) throw MakeParseError("Expecting '%s'", ":");
        if (count < 3) throw MakeParseError("Expecting description name");
        if (mParser->mCollection) {
            cRZAutoRefCount<cTSCompDescriptionBaseT<cTSScreenDescription, 11>> parent;
            if (mParser->mCollection->GetDescription(
                    values[2], 11, reinterpret_cast<cITSComponentDescription**>(parent.AsPPObj()))) {
                mEffect = parent->mDescription;
            } else {
                throw MakeParseError("Unknown description: %s", values[2]);
            }
        }
    }
    mParser->SetCommand(this);
}

void cScreenEffectCommand::EndBlock() {
    if (mEffect.mColors.empty()) mEffect.mColors.push_back(cEffectColor(1.0f, 1.0f, 1.0f));
    if (mParser->mCollection) {
        cTSCompDescriptionBaseT<cTSScreenDescription, 11>* description = new cTSCompDescriptionBaseT<cTSScreenDescription, 11>;
        description->mDescription = mEffect;
        mParser->mCollection->AddDescription(mEffectName.c_str(), description);
    }
    mEffectName.assign("", 0);
}

}  // namespace nScreenCommands
