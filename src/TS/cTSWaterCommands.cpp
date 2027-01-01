// Script commands of the water effects.
#include <string.h>

#include "cTSEffectCommands.h"

// guess: member and method names here are inferred from behaviour and from the command strings.

struct cTSWaterDescription : public cICommandParser {
    uint32 mFlags;  // guess
    union {
        struct {
            float mSize;   // guess
            float mDepth;  // guess
        } mDrop;           // guess
        struct {
            unsigned char mFirst;   // guess
            unsigned char mSecond;  // guess
            short mStyle;           // guess
        } mSurface;                 // guess
    };
    float mUnknown10;     // guess
    float mSpeed;         // guess
    float mDamp;          // guess
    float mLargeWave;     // guess
    float mStopResidual;  // guess
    float mDropScale;     // guess
};

extern cKeywordTable kWaterStyles;  // guess
extern const char* gWaterDropKeyword;  // guess: "drop"
extern const char* gWaterControlKeyword;  // guess: "control"
extern const char* gWaterSurfaceKeyword;  // guess: "surface"

namespace nEffectGroup {  // guess: unnamed in the game

struct cGroupWaterCommand : public cTSEffectsCommandT<cTSEffectsParser> {
    virtual void Execute(cICommandArguments* arguments);
};

void cGroupWaterCommand::Execute(cICommandArguments* arguments) {
    mParser->AddGroupEffect(arguments, arguments->GetValues(1)[0], 12, 0);
}

}  // namespace nEffectGroup

namespace nWaterCommands {  // guess: unnamed in the game

struct cWaterDropCommand : public cTSEffectsCommandT<cTSWaterDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cWaterDropCommand::Execute(cICommandArguments* arguments) {
    arguments->GetValues(0);
    char** values = arguments->GetSwitchValues("size", 1);
    mParser->mDrop.mSize = mOwner->ParseFloat(values[0]);
    values = arguments->GetSwitchValues("depth", 1);
    mParser->mDrop.mDepth = mOwner->ParseFloat(values[0]);
}

struct cWaterSurfaceCommand : public cTSEffectsCommandT<cTSWaterDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cWaterSurfaceCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(2);
    mParser->mFlags |= 1;
    mParser->mSurface.mFirst = mOwner->ParseLong(values[0]);
    mParser->mSurface.mSecond = mOwner->ParseLong(values[1]);
    values = arguments->GetSwitchValues("style", 1);
    if (values) {
        mParser->mSurface.mStyle = kWaterStyles.Find(values[0]);
    } else {
        mParser->mSurface.mStyle = 2;
    }
    values = arguments->GetSwitchValues("speed", 1);
    if (values) mParser->mSpeed = mOwner->ParseFloat(values[0]);
    values = arguments->GetSwitchValues("damp", 1);
    if (values) mParser->mDamp = mOwner->ParseFloat(values[0]);
    values = arguments->GetSwitchValues("largeWave", 1);
    if (values) mParser->mLargeWave = mOwner->ParseFloat(values[0]);
    values = arguments->GetSwitchValues("stopResidual", 1);
    if (values) mParser->mStopResidual = mOwner->ParseFloat(values[0]);
    values = arguments->GetSwitchValues("dropScale", 1);
    if (values) mParser->mDropScale = mOwner->ParseFloat(values[0]);
}

class cWaterEffectCommand : public cTSEffectsBlockCommandT<cTSEffectsParser> {
public:
    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);
    virtual void EndBlock();

    cTSWaterDescription mEffect;  // guess
    std::string mEffectName;  // guess
};

void cWaterEffectCommand::Init(void* name, cICommandParser* parser) {
    cBlockCommand::Init(name, parser);
    mParser = static_cast<cTSEffectsParser*>(parser);
    SetState(&mEffect);

    cWaterDropCommand* drop = new cWaterDropCommand;
    drop->mName.assign(gWaterDropKeyword, strlen(gWaterDropKeyword));
    AddCommand(drop);

    cWaterDropCommand* control = new cWaterDropCommand;
    control->mName.assign(gWaterControlKeyword, strlen(gWaterControlKeyword));
    AddCommand(control);

    cWaterSurfaceCommand* surface = new cWaterSurfaceCommand;
    surface->mName.assign(gWaterSurfaceKeyword, strlen(gWaterSurfaceKeyword));
    AddCommand(surface);
}

}  // namespace nWaterCommands
