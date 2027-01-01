// Script commands of the camera and shake effects.
#include <string.h>

#include "cTSEffectCommands.h"

// guess: member and method names here are inferred from behaviour and from the command strings.

struct cTSCameraDescription : public cICommandParser {
    cTSCameraDescription();

    uint32 mFlags;                    // guess
    float mLife;                      // guess
    float mFade;                      // guess
    cTSEffectCurve mShakeAmplitude;  // guess
    cTSEffectCurve mShakeFrequency;  // guess
    float mShakeAspect;               // guess
    int mShakeTable;                  // guess
    cTSEffectCurve mHeading;          // guess
    cTSEffectCurve mPitch;            // guess
    cTSEffectCurve mRoll;             // guess
    cTSEffectCurve mOrbit;            // guess
    cTSEffectCurve mFOV;              // guess
    cTSEffectCurve mNearClip;         // guess
    cTSEffectCurve mFarClip;          // guess
    unsigned char mUnknowna8;         // guess
    unsigned char mUnknowna9;         // guess
    std::string mCameraName;          // guess
    uint32 mUnknownc4;                // guess
};

typedef cTSCompDescriptionBaseT<cTSCameraDescription, 8> cTSCameraCompDescription;  // guess

extern cKeywordTable kShakeTables;  // guess

void ParseCameraControl(cICommandArguments* arguments, cICheatParser* parser, cTSCameraDescription* description);  // guess
extern const char* gCameraControlKeyword;  // guess: "control"
extern const char* gCameraLifeKeyword;  // guess: "life"
extern const char* gCameraHeadingKeyword;  // guess: "heading"
extern const char* gCameraPitchKeyword;  // guess: "pitch"
extern const char* gCameraRollKeyword;  // guess: "roll"
extern const char* gCameraFovKeyword;  // guess: "fov"
extern const char* gCameraNearClipKeyword;  // guess: "nearClip"
extern const char* gCameraFarClipKeyword;  // guess: "farClip"
extern const char* gCameraOrbitKeyword;  // guess: "orbit"
extern const char* gShakeLengthKeyword;  // guess: "length"
extern const char* gShakeAmplitudeKeyword;  // guess: "amplitude"
extern const char* gShakeFrequencyKeyword;  // guess: "frequency"
extern const char* gShakeAspectKeyword;  // guess: "shakeAspect"
extern const char* gShakeTableKeyword;  // guess: "table"

namespace nEffectGroup {  // guess: unnamed in the game

struct cGroupShakeCommand : public cTSEffectsCommandT<cTSEffectsParser> {
    virtual void Execute(cICommandArguments* arguments);
};

void cGroupShakeCommand::Execute(cICommandArguments* arguments) {
    mParser->AddGroupEffect(arguments, arguments->GetValues(1)[0], 8, 0);
}

struct cGroupCameraCommand : public cTSEffectsCommandT<cTSEffectsParser> {
    virtual void Execute(cICommandArguments* arguments);
};

void cGroupCameraCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 0, 1);
    if (count > 0) {
        mParser->AddGroupEffect(arguments, values[0], 8, 0);
        return;
    }
    cRZAutoRefCount<cTSCameraCompDescription> description(new cTSCameraCompDescription);
    ParseCameraControl(arguments, mOwner, &description->mDescription);
    description->mDescription.mFlags |= 0x8000;
    mParser->AddGroupObject(arguments, description, 1);
}

}  // namespace nEffectGroup

namespace nCameraShakeCommands {  // guess: unnamed in the game

struct cShakeAmplitudeCommand : public cTSEffectsCommandT<cTSCameraDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cShakeAmplitudeCommand::Execute(cICommandArguments* arguments) {
    ParseEffectCurve(mParser->mShakeAmplitude, arguments, mOwner, 0);
}

struct cShakeFrequencyCommand : public cTSEffectsCommandT<cTSCameraDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cShakeFrequencyCommand::Execute(cICommandArguments* arguments) {
    ParseEffectCurve(mParser->mShakeFrequency, arguments, mOwner, 0);
}

struct cShakeBaseTableCommand : public cTSEffectsCommandT<cTSCameraDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cShakeBaseTableCommand::Execute(cICommandArguments* arguments) {
    mParser->mShakeTable = kShakeTables.Find(arguments->GetValues(1)[0]);
}

struct cCameraHeadingCommand : public cTSEffectsCommandT<cTSCameraDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cCameraHeadingCommand::Execute(cICommandArguments* arguments) {
    ParseEffectCurve(mParser->mHeading, arguments, mOwner, 0);
    mParser->mFlags |= 0x10;
}

struct cCameraPitchCommand : public cTSEffectsCommandT<cTSCameraDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cCameraPitchCommand::Execute(cICommandArguments* arguments) {
    ParseEffectCurve(mParser->mPitch, arguments, mOwner, 0);
    mParser->mFlags |= 0x10;
}

struct cCameraRollCommand : public cTSEffectsCommandT<cTSCameraDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cCameraRollCommand::Execute(cICommandArguments* arguments) {
    ParseEffectCurve(mParser->mRoll, arguments, mOwner, 0);
    mParser->mFlags |= 0x10;
}

struct cCameraFOVCommand : public cTSEffectsCommandT<cTSCameraDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cCameraFOVCommand::Execute(cICommandArguments* arguments) {
    ParseEffectCurve(mParser->mFOV, arguments, mOwner, 0);
    mParser->mFlags |= 0x20;
}

struct cCameraOrbitCommand : public cTSEffectsCommandT<cTSCameraDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cCameraOrbitCommand::Execute(cICommandArguments* arguments) {
    ParseEffectCurve(mParser->mOrbit, arguments, mOwner, 0);
    mParser->mFlags |= 0x40;
}

struct cCameraNearClipCommand : public cTSEffectsCommandT<cTSCameraDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cCameraNearClipCommand::Execute(cICommandArguments* arguments) {
    ParseEffectCurve(mParser->mNearClip, arguments, mOwner, 0);
    mParser->mFlags |= 0x20;
}

struct cCameraFarClipCommand : public cTSEffectsCommandT<cTSCameraDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cCameraFarClipCommand::Execute(cICommandArguments* arguments) {
    ParseEffectCurve(mParser->mFarClip, arguments, mOwner, 0);
    mParser->mFlags |= 0x20;
}

struct cShakeAspectCommand : public cTSEffectsCommandT<cTSCameraDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cShakeAspectCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    mParser->mShakeAspect = mOwner->ParseFloat(values[0]);
}

struct cCameraLifeCommand : public cTSEffectsCommandT<cTSCameraDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cCameraLifeCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    mParser->mLife = mOwner->ParseFloat(values[0]);
}

struct cCameraControlCommand : public cTSEffectsCommandT<cTSCameraDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cCameraControlCommand::Execute(cICommandArguments* arguments) {
    arguments->GetValues(0);
    mParser->mFlags &= ~2;
    mParser->mFlags &= ~4;
    ParseCameraControl(arguments, mOwner, mParser);
}

struct cShakeLengthCommand : public cTSEffectsCommandT<cTSCameraDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

void cShakeLengthCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    mParser->mLife = mOwner->ParseFloat(values[0]);
    values = arguments->GetSwitchValues("fade", 1);
    if (values) mParser->mFade = mOwner->ParseFloat(values[0]);
    if (mParser->mFade > mParser->mLife) mParser->mFade = mParser->mLife;
}

class cShakeEffectCommand : public cTSEffectsBlockCommandT<cTSEffectsParser> {
public:
    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);
    virtual void EndBlock();

    cTSCameraDescription mEffect;  // guess
    std::string mEffectName;  // guess
};

void cShakeEffectCommand::Init(void* name, cICommandParser* parser) {
    cBlockCommand::Init(name, parser);
    mParser = static_cast<cTSEffectsParser*>(parser);
    SetState(&mEffect);

    cShakeLengthCommand* length = new cShakeLengthCommand;
    length->mName.assign(gShakeLengthKeyword, strlen(gShakeLengthKeyword));
    AddCommand(length);

    cShakeAmplitudeCommand* amplitude = new cShakeAmplitudeCommand;
    amplitude->mName.assign(gShakeAmplitudeKeyword, strlen(gShakeAmplitudeKeyword));
    AddCommand(amplitude);

    cShakeFrequencyCommand* frequency = new cShakeFrequencyCommand;
    frequency->mName.assign(gShakeFrequencyKeyword, strlen(gShakeFrequencyKeyword));
    AddCommand(frequency);

    cShakeAspectCommand* shakeAspect = new cShakeAspectCommand;
    shakeAspect->mName.assign(gShakeAspectKeyword, strlen(gShakeAspectKeyword));
    AddCommand(shakeAspect);

    cShakeBaseTableCommand* table = new cShakeBaseTableCommand;
    table->mName.assign(gShakeTableKeyword, strlen(gShakeTableKeyword));
    AddCommand(table);
}

void cShakeEffectCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 1, 3);
    mEffectName.assign(values[0], strlen(values[0]));
    mEffect = cTSCameraDescription();
    if (count > 1) {
        if (_stricmp(values[1], ":") != 0) throw MakeParseError("Expecting '%s'", ":");
        if (count < 3) throw MakeParseError("Expecting description name");
        if (mParser->mCollection) {
            cRZAutoRefCount<cTSCompDescriptionBaseT<cTSCameraDescription, 8>> parent;
            if (mParser->mCollection->GetDescription(
                    values[2], 8, reinterpret_cast<cITSComponentDescription**>(parent.AsPPObj()))) {
                mEffect = parent->mDescription;
            } else {
                throw MakeParseError("Unknown description: %s", values[2]);
            }
        }
    }
    mOwner->SetCommand(this);
}

void cShakeEffectCommand::EndBlock() {
    if (mParser->mCollection) {
        cTSCompDescriptionBaseT<cTSCameraDescription, 8>* description = new cTSCompDescriptionBaseT<cTSCameraDescription, 8>;
        description->mDescription = mEffect;
        mParser->mCollection->AddDescription(mEffectName.c_str(), description);
    }
}

class cCameraEffectCommand : public cTSEffectsBlockCommandT<cTSEffectsParser> {
public:
    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);
    virtual void EndBlock();

    cTSCameraDescription mEffect;  // guess
    std::string mEffectName;  // guess
};

void cCameraEffectCommand::Init(void* name, cICommandParser* parser) {
    cBlockCommand::Init(name, parser);
    mParser = static_cast<cTSEffectsParser*>(parser);
    SetState(&mEffect);

    cCameraControlCommand* control = new cCameraControlCommand;
    control->mName.assign(gCameraControlKeyword, strlen(gCameraControlKeyword));
    AddCommand(control);

    cCameraLifeCommand* life = new cCameraLifeCommand;
    life->mName.assign(gCameraLifeKeyword, strlen(gCameraLifeKeyword));
    AddCommand(life);

    cCameraHeadingCommand* heading = new cCameraHeadingCommand;
    heading->mName.assign(gCameraHeadingKeyword, strlen(gCameraHeadingKeyword));
    AddCommand(heading);

    cCameraPitchCommand* pitch = new cCameraPitchCommand;
    pitch->mName.assign(gCameraPitchKeyword, strlen(gCameraPitchKeyword));
    AddCommand(pitch);

    cCameraRollCommand* roll = new cCameraRollCommand;
    roll->mName.assign(gCameraRollKeyword, strlen(gCameraRollKeyword));
    AddCommand(roll);

    cCameraFOVCommand* fov = new cCameraFOVCommand;
    fov->mName.assign(gCameraFovKeyword, strlen(gCameraFovKeyword));
    AddCommand(fov);

    cCameraNearClipCommand* nearClip = new cCameraNearClipCommand;
    nearClip->mName.assign(gCameraNearClipKeyword, strlen(gCameraNearClipKeyword));
    AddCommand(nearClip);

    cCameraFarClipCommand* farClip = new cCameraFarClipCommand;
    farClip->mName.assign(gCameraFarClipKeyword, strlen(gCameraFarClipKeyword));
    AddCommand(farClip);

    cCameraOrbitCommand* orbit = new cCameraOrbitCommand;
    orbit->mName.assign(gCameraOrbitKeyword, strlen(gCameraOrbitKeyword));
    AddCommand(orbit);
}

void cCameraEffectCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 1, 3);
    mEffectName.assign(values[0], strlen(values[0]));
    mEffect = cTSCameraDescription();
    mEffect.mFlags |= 6;
    if (count > 1) {
        if (_stricmp(values[1], ":") != 0) throw MakeParseError("Expecting '%s'", ":");
        if (count < 3) throw MakeParseError("Expecting description name");
        if (mParser->mCollection) {
            cRZAutoRefCount<cTSCompDescriptionBaseT<cTSCameraDescription, 8>> parent;
            if (mParser->mCollection->GetDescription(
                    values[2], 8, reinterpret_cast<cITSComponentDescription**>(parent.AsPPObj()))) {
                mEffect = parent->mDescription;
            } else {
                throw MakeParseError("Unknown description: %s", values[2]);
            }
        }
    }
    mOwner->SetCommand(this);
}

// Not matching yet
void cCameraEffectCommand::EndBlock() {
    if (mParser->mCollection) {
        cTSCompDescriptionBaseT<cTSCameraDescription, 8>* description = new cTSCompDescriptionBaseT<cTSCameraDescription, 8>;
        description->mDescription = mEffect;
        mParser->mCollection->AddDescription(mEffectName.c_str(), description);
    }
}

}  // namespace nCameraShakeCommands
