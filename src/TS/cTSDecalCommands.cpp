// Script commands of the decal effects.
#include <string.h>

#include "cTSEffectCommands.h"

// guess: member and method names here are inferred from behaviour and from the command strings.

struct cTSDecalDescription : public cICommandParser {
    cTSDecalDescription();

    uint32 mFlags;                  // guess
    std::string mTexture;           // guess
    unsigned char mDrawMode;        // guess
    unsigned char mRepeat;          // guess
    float mLife;                    // guess
    cTSEffectCurve mRotate;         // guess
    cTSEffectCurve mSize;           // guess
    cTSEffectCurve mAlpha;          // guess
    std::vector<cEffectColor> mColors;  // guess
    cTSEffectCurve mAspect;         // guess
    float mUnknown74;               // guess
    float mSizeVary;                // guess
    float mRotateVary;              // guess
    float mTextureRepeat;           // guess
    cVector2 mTextureOffset;        // guess
};

extern cKeywordTable kDecalDrawModes;  // guess
extern const char* gDecalColorKeyword;  // guess: "color"
extern const char* gDecalColor255Keyword;  // guess: "color255"
extern const char* gDecalColourKeyword;  // guess: "colour"
extern const char* gDecalColour255Keyword;  // guess: "colour255"
extern const char* gDecalAlphaKeyword;  // guess: "alpha"
extern const char* gDecalAlpha255Keyword;  // guess: "alpha255"
extern const char* gDecalSizeKeyword;  // guess: "size"
extern const char* gDecalAspectKeyword;  // guess: "aspect"
extern const char* gDecalRotateKeyword;  // guess: "rotate"
extern const char* gDecalLifeKeyword;  // guess: "life"
extern const char* gDecalTextureKeyword;  // guess: "texture"

namespace nEffectGroup {  // guess: unnamed in the game

struct cGroupDecalCommand : public cTSEffectsCommandT<cTSEffectsParser> {
    virtual void Execute(cICommandArguments* arguments);
};

void cGroupDecalCommand::Execute(cICommandArguments* arguments) {
    mParser->AddGroupEffect(arguments, arguments->GetValues(1)[0], 3, 0);
}

}  // namespace nEffectGroup

namespace nDecalCommands {  // guess: unnamed in the game

struct cDecalAspectCommand : public cTSEffectsCommandT<cTSDecalDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cDecalAspectCommand::Execute(cICommandArguments* arguments) {
    ParseEffectCurve(mParser->mAspect, arguments, mOwner, 0);
}

struct cDecalRotateCommand : public cTSEffectsCommandT<cTSDecalDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cDecalRotateCommand::Execute(cICommandArguments* arguments) {
    ParseEffectCurve(mParser->mRotate, arguments, mOwner, 0);
    char** values = arguments->GetSwitchValues("vary", 1);
    if (values) mParser->mRotateVary = ParseFloatInRange(mOwner, values[0], 0.0f, 1.0f);
}

struct cDecalSizeCommand : public cTSEffectsCommandT<cTSDecalDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cDecalSizeCommand::Execute(cICommandArguments* arguments) {
    ParseEffectCurve(mParser->mSize, arguments, mOwner, 0);
    char** values = arguments->GetSwitchValues("vary", 1);
    if (values) mParser->mSizeVary = ParseFloatInRange(mOwner, values[0], 0.0f, 1.0f);
    if (arguments->HasFlag("terrainScale")) mParser->mFlags |= 0x10;
}

struct cDecalLifeCommand : public cTSEffectsCommandT<cTSDecalDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cDecalLifeCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 0, 0x7fffffff);
    if (count > 0) mParser->mLife = mOwner->ParseFloat(values[0]);
    if (arguments->HasFlag("static")) {
        mParser->mFlags |= 0x40;
        mParser->mRepeat = 0;
    }
    if (arguments->HasFlag("loop")) mParser->mRepeat = 0;
    if (arguments->HasFlag("single")) mParser->mRepeat = 1;
    if (arguments->HasFlag("sustain")) mParser->mRepeat = 2;
}

struct cDecalTextureCommand : public cTSEffectsCommandT<cTSDecalDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cDecalTextureCommand::Execute(cICommandArguments* arguments) {
    uint32 length = mParser->mTexture.size();
    char** values = arguments->GetValues(length == 0 ? 1 : 0);
    if (length == 0) mParser->mTexture.assign(values[0], strlen(values[0]));
    values = arguments->GetSwitchValues("draw", 1);
    if (values) mParser->mDrawMode = kDecalDrawModes.Find(values[0]);
    if (arguments->HasFlag("light")) mParser->mFlags |= 2;
    if (arguments->HasFlag("water")) mParser->mFlags |= 4;
    if (arguments->HasFlag("ring")) mParser->mFlags |= 0x20;
    values = arguments->GetSwitchValues("repeat", 1);
    if (values) {
        mParser->mFlags |= 8;
        mParser->mTextureRepeat = mOwner->ParseFloat(values[0]);
    }
    values = arguments->GetSwitchValues("offset", 1);
    if (values) mParser->mTextureOffset = mOwner->ParseVector2(values[0], 1);
}

struct cDecalColorCommand : public cTSEffectsCommandT<cTSDecalDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

struct cDecalAlphaCommand : public cTSEffectsCommandT<cTSDecalDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

class cDecalEffectCommand : public cTSEffectsBlockCommandT<cTSEffectsParser> {
public:
    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);
    virtual void EndBlock();

    cTSDecalDescription mEffect;  // guess
    std::string mEffectName;  // guess
};

void cDecalEffectCommand::Init(void* name, cICommandParser* parser) {
    cBlockCommand::Init(name, parser);
    mParser = static_cast<cTSEffectsParser*>(parser);
    SetState(&mEffect);

    cDecalColorCommand* color = new cDecalColorCommand;
    color->mName.assign(gDecalColorKeyword, strlen(gDecalColorKeyword));
    AddCommand(color);

    cDecalColorCommand* color255 = new cDecalColorCommand;
    color255->mName.assign(gDecalColor255Keyword, strlen(gDecalColor255Keyword));
    AddCommand(color255);

    cDecalColorCommand* colour = new cDecalColorCommand;
    colour->mName.assign(gDecalColourKeyword, strlen(gDecalColourKeyword));
    AddCommand(colour);

    cDecalColorCommand* colour255 = new cDecalColorCommand;
    colour255->mName.assign(gDecalColour255Keyword, strlen(gDecalColour255Keyword));
    AddCommand(colour255);

    cDecalAlphaCommand* alpha = new cDecalAlphaCommand;
    alpha->mName.assign(gDecalAlphaKeyword, strlen(gDecalAlphaKeyword));
    AddCommand(alpha);

    cDecalAlphaCommand* alpha255 = new cDecalAlphaCommand;
    alpha255->mName.assign(gDecalAlpha255Keyword, strlen(gDecalAlpha255Keyword));
    AddCommand(alpha255);

    cDecalSizeCommand* size = new cDecalSizeCommand;
    size->mName.assign(gDecalSizeKeyword, strlen(gDecalSizeKeyword));
    AddCommand(size);

    cDecalAspectCommand* aspect = new cDecalAspectCommand;
    aspect->mName.assign(gDecalAspectKeyword, strlen(gDecalAspectKeyword));
    AddCommand(aspect);

    cDecalRotateCommand* rotate = new cDecalRotateCommand;
    rotate->mName.assign(gDecalRotateKeyword, strlen(gDecalRotateKeyword));
    AddCommand(rotate);

    cDecalLifeCommand* life = new cDecalLifeCommand;
    life->mName.assign(gDecalLifeKeyword, strlen(gDecalLifeKeyword));
    AddCommand(life);

    cDecalTextureCommand* texture = new cDecalTextureCommand;
    texture->mName.assign(gDecalTextureKeyword, strlen(gDecalTextureKeyword));
    AddCommand(texture);
}

void cDecalEffectCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 1, 3);
    mEffectName.assign(values[0], strlen(values[0]));
    mEffect = cTSDecalDescription();
    if (count > 1) {
        if (_stricmp(values[1], ":") != 0) throw MakeParseError("Expecting '%s'", ":");
        if (count < 3) throw MakeParseError("Expecting description name");
        if (mParser->mCollection) {
            cRZAutoRefCount<cTSCompDescriptionBaseT<cTSDecalDescription, 3>> parent;
            if (mParser->mCollection->GetDescription(
                    values[2], 3, reinterpret_cast<cITSComponentDescription**>(parent.AsPPObj()))) {
                mEffect = parent->mDescription;
            } else {
                throw MakeParseError("Unknown description: %s", values[2]);
            }
        }
    }
    mOwner->SetCommand(this);
}

void cDecalEffectCommand::EndBlock() {
    if (mParser->mCollection) {
        cTSCompDescriptionBaseT<cTSDecalDescription, 3>* description = new cTSCompDescriptionBaseT<cTSDecalDescription, 3>;
        description->mDescription = mEffect;
        mParser->mCollection->AddDescription(mEffectName.c_str(), description);
    }
}

}  // namespace nDecalCommands
