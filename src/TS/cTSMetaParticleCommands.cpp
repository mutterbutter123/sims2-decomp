// Script commands of the meta particle effects, whose particles are effects themselves.
#include <string.h>

#include "cTSEffectCommands.h"

// guess: member and method names here are inferred from behaviour and from the command strings.

class cTSMetaParticlesDescription : public cTSBaseParticlesDescription {
public:
    cTSMetaParticlesDescription();
    cTSMetaParticlesDescription& operator=(const cTSMetaParticlesDescription& other);
    virtual ~cTSMetaParticlesDescription();
    void FinishParsing();  // guess

    uint64 mFlags;               // guess
    cTSEffectCurve mRotate;      // guess
    float mRotateVary;           // guess
    float mRotateOffset;         // guess
    std::string mEffectBase;     // guess
    char mUnknown190[0x44];      // guess
    float mAlignmentDamp;        // guess
    float mAlignmentBank;        // guess
    float mAlignmentBankLimit;   // guess
    char mUnknown1e0[8];         // guess
};

class cTSMetaParticlesState : public cICommandParser {  // guess
public:
    cTSMetaParticlesDescription mDescription;  // guess
};

typedef cTSCompDescriptionBaseT<cTSMetaParticlesDescription, 2> cTSMetaParticlesCompDescription;  // guess

extern cKeywordTable kMetaParticleAlignments;  // guess

extern const char* gMetaPathPointKeywordShort;  // guess: "p"
extern const char* gMetaPathPointKeyword;  // guess: "position"
extern const char* gMetaPathDeltaPointKeywordShort;  // guess: "dp"
extern const char* gMetaPathDeltaPointKeyword;  // guess: "deltaPosition"
extern const char* gMetaPathVelocityKeywordShort;  // guess: "v"
extern const char* gMetaPathVelocityKeyword;  // guess: "velocity"
extern const char* gMetaPathSpeedKeywordShort;  // guess: "s"
extern const char* gMetaPathSpeedKeyword;  // guess: "speed"
extern const char* gMetaPathDeltaTimeKeywordShort;  // guess: "dt"
extern const char* gMetaPathDeltaTimeKeyword;  // guess: "deltaTime"
extern const char* gMetaPathTimeKeywordShort;  // guess: "t"
extern const char* gMetaPathTimeKeyword;  // guess: "time"

void ParseMetaRateSwitches(cICommandArguments* arguments, cTSMetaParticlesDescription& description,
                           cICheatParser* parser);  // guess

namespace nEffectGroup {  // guess: unnamed in the game

struct cGroupMetaParticlesCommand : public cTSEffectsCommandT<cTSEffectsParser> {
    virtual void Execute(cICommandArguments* arguments);
};

void cGroupMetaParticlesCommand::Execute(cICommandArguments* arguments) {
    mParser->AddGroupEffect(arguments, arguments->GetValues(1)[0], 2, 0);
}

}  // namespace nEffectGroup

namespace nMetaParticleCommands {  // guess: unnamed in the game

struct cMetaParticleAspectCommand : public cTSEffectsCommandT<cTSMetaParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cMetaParticleAspectCommand::Execute(cICommandArguments* arguments) {
    mParser->mDescription.ParseAspect(mOwner, arguments);
}

struct cMetaParticleTerrainRepelCommand : public cTSEffectsCommandT<cTSMetaParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cMetaParticleTerrainRepelCommand::Execute(cICommandArguments* arguments) {
    mParser->mDescription.mFlags |= 0x100;
    mParser->mDescription.ParseTerrainRepel(mOwner, arguments);
}

struct cMetaParticleEffectBaseCommand : public cTSEffectsCommandT<cTSMetaParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cMetaParticleEffectBaseCommand::Execute(cICommandArguments* arguments) {
    const char* name = arguments->GetValues(1)[0];
    mParser->mDescription.mEffectBase.assign(name, strlen(name));
}

struct cMetaParticleRateCommand : public cTSEffectsCommandT<cTSMetaParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cMetaParticleRateCommand::Execute(cICommandArguments* arguments) {
    ParseEffectCurveOr(mParser->mDescription.mRate, arguments, mOwner, kDefaultEffectRate);
    ParseMetaRateSwitches(arguments, mParser->mDescription, mOwner);
}

struct cMetaParticleEmitCommand : public cTSEffectsCommandT<cTSMetaParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cMetaParticleEmitCommand::Execute(cICommandArguments* arguments) {
    mParser->mDescription.ParseEmit(mOwner, arguments);
    if (arguments->HasFlag("base")) mParser->mDescription.mFlags |= 0x10;
}

struct cMetaParticleInjectCommand : public cTSEffectsCommandT<cTSMetaParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cMetaParticleInjectCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    mParser->mDescription.mRate.SetConstant(mOwner->ParseFloat(values[0]));
    mParser->mDescription.mFlags |= 1;
    ParseMetaRateSwitches(arguments, mParser->mDescription, mOwner);
}

struct cMetaParticleMaintainCommand : public cTSEffectsCommandT<cTSMetaParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cMetaParticleMaintainCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    mParser->mDescription.mRate.SetConstant(mOwner->ParseFloat(values[0]));
    mParser->mDescription.mFlags |= 2;
    int count;
    values = arguments->GetOptionalSwitchValues("delay", count, 1, 2);
    if (values) mParser->mDescription.mRateDelay = ParseFloatPair(mOwner, values, count);
}

struct cMetaParticleRotateCommand : public cTSEffectsCommandT<cTSMetaParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cMetaParticleRotateCommand::Execute(cICommandArguments* arguments) {
    ParseEffectCurve(mParser->mDescription.mRotate, arguments, mOwner, 0);
    char** values = arguments->GetSwitchValues("vary", 1);
    if (values) mParser->mDescription.mRotateVary = ParseFloatInRange(mOwner, values[0], 0.0f, 1.0f);
    values = arguments->GetSwitchValues("offset", 1);
    if (values) mParser->mDescription.mRotateOffset = mOwner->ParseFloat(values[0]);
}

struct cMetaParticleAttractorCommand : public cTSEffectsCommandT<cTSMetaParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cMetaParticleAttractorCommand::Execute(cICommandArguments* arguments) {
    cTSParticleAttractor attractor;
    attractor.Parse(mOwner, arguments, 0);
    mParser->mDescription.mAttractors.push_back(attractor);
    mParser->mDescription.mFlags |= 0x8000000;
}

struct cMetaParticleAlignmentCommand : public cTSEffectsCommandT<cTSMetaParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cMetaParticleAlignmentCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    mParser->mDescription.mAlignment = kMetaParticleAlignments.Find(values[0]);
    values = arguments->GetSwitchValues("damp", 1);
    if (values) mParser->mDescription.mAlignmentDamp = mOwner->ParseFloat(values[0]);
    values = arguments->GetSwitchValues("bank", 2);
    if (values) {
        mParser->mDescription.mAlignmentBank = mOwner->ParseFloat(values[0]);
        mParser->mDescription.mAlignmentBankLimit = mOwner->ParseFloat(values[1]);
        return;
    }
    values = arguments->GetSwitchValues("windBank", 2);
    if (values) {
        mParser->mDescription.mFlags |= 0x80000000;
        mParser->mDescription.mAlignmentBank = mOwner->ParseFloat(values[0]);
        mParser->mDescription.mAlignmentBankLimit = mOwner->ParseFloat(values[1]);
    }
}

class cMetaParticlePathCommand : public cTSEffectsBlockCommandT<cTSMetaParticlesState> {
public:
    struct cPathPointCommand : public cTSEffectsCommandT<cTSParticlePathState> {
        virtual void Execute(cICommandArguments* arguments);
    };
    struct cPathDeltaPointCommand : public cTSEffectsCommandT<cTSParticlePathState> {
        virtual void Execute(cICommandArguments* arguments);
    };
    struct cPathVelocityCommand : public cTSEffectsCommandT<cTSParticlePathState> {
        virtual void Execute(cICommandArguments* arguments);
    };
    struct cPathSpeedCommand : public cTSEffectsCommandT<cTSParticlePathState> {
        virtual void Execute(cICommandArguments* arguments);
    };
    struct cPathDeltaTimeCommand : public cTSEffectsCommandT<cTSParticlePathState> {
        virtual void Execute(cICommandArguments* arguments);
    };
    struct cPathTimeCommand : public cTSEffectsCommandT<cTSParticlePathState> {
        virtual void Execute(cICommandArguments* arguments);
    };

    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);
    virtual void EndBlock();

    cTSParticlePathState mPath;  // guess
    bool mbTractor;              // guess
};

void cMetaParticlePathCommand::Init(void* name, cICommandParser* parser) {
    cBlockCommand::Init(name, parser);
    mParser = static_cast<cTSMetaParticlesState*>(parser);
    SetState(&mPath);

    cPathPointCommand* point = new cPathPointCommand;
    point->mName.assign(gMetaPathPointKeywordShort, strlen(gMetaPathPointKeywordShort));
    AddCommand(point);

    cPathDeltaPointCommand* deltaPoint = new cPathDeltaPointCommand;
    deltaPoint->mName.assign(gMetaPathDeltaPointKeywordShort, strlen(gMetaPathDeltaPointKeywordShort));
    AddCommand(deltaPoint);

    cPathVelocityCommand* velocity = new cPathVelocityCommand;
    velocity->mName.assign(gMetaPathVelocityKeywordShort, strlen(gMetaPathVelocityKeywordShort));
    AddCommand(velocity);

    cPathSpeedCommand* speed = new cPathSpeedCommand;
    speed->mName.assign(gMetaPathSpeedKeywordShort, strlen(gMetaPathSpeedKeywordShort));
    AddCommand(speed);

    cPathDeltaTimeCommand* deltaTime = new cPathDeltaTimeCommand;
    deltaTime->mName.assign(gMetaPathDeltaTimeKeywordShort, strlen(gMetaPathDeltaTimeKeywordShort));
    AddCommand(deltaTime);

    cPathTimeCommand* time = new cPathTimeCommand;
    time->mName.assign(gMetaPathTimeKeywordShort, strlen(gMetaPathTimeKeywordShort));
    AddCommand(time);

    cPathPointCommand* pointLong = new cPathPointCommand;
    pointLong->mName.assign(gMetaPathPointKeyword, strlen(gMetaPathPointKeyword));
    AddCommand(pointLong);

    cPathDeltaPointCommand* deltaPointLong = new cPathDeltaPointCommand;
    deltaPointLong->mName.assign(gMetaPathDeltaPointKeyword, strlen(gMetaPathDeltaPointKeyword));
    AddCommand(deltaPointLong);

    cPathVelocityCommand* velocityLong = new cPathVelocityCommand;
    velocityLong->mName.assign(gMetaPathVelocityKeyword, strlen(gMetaPathVelocityKeyword));
    AddCommand(velocityLong);

    cPathSpeedCommand* speedLong = new cPathSpeedCommand;
    speedLong->mName.assign(gMetaPathSpeedKeyword, strlen(gMetaPathSpeedKeyword));
    AddCommand(speedLong);

    cPathDeltaTimeCommand* deltaTimeLong = new cPathDeltaTimeCommand;
    deltaTimeLong->mName.assign(gMetaPathDeltaTimeKeyword, strlen(gMetaPathDeltaTimeKeyword));
    AddCommand(deltaTimeLong);

    cPathTimeCommand* timeLong = new cPathTimeCommand;
    timeLong->mName.assign(gMetaPathTimeKeyword, strlen(gMetaPathTimeKeyword));
    AddCommand(timeLong);
}

void cMetaParticlePathCommand::Execute(cICommandArguments* arguments) {
    arguments->GetValues(0);
    mbTractor = arguments->HasFlag("tractor");
    mPath.BeginPath();
    mOwner->SetCommand(this);
}

void cMetaParticlePathCommand::EndBlock() {
    mPath.EndPath();
    mParser->mDescription.mPath.Clear();
    mPath.Build(&mParser->mDescription.mPath);
    mParser->mDescription.mFlags |= 0x20000000;
    if (!mbTractor) mParser->mDescription.mFlags |= 0x40000000;
}

class cMetaParticleEffectCommand : public cTSEffectsBlockCommandT<cTSEffectsParser> {
public:
    virtual void EndBlock();

    cTSMetaParticlesState mEffect;  // guess
    char mUnknown238[0x10];         // guess
    std::string mEffectName;        // guess
};

void cMetaParticleEffectCommand::EndBlock() {
    if (mParser->mCollection) {
        cTSMetaParticlesCompDescription* description = new cTSMetaParticlesCompDescription;
        description->mDescription = mEffect.mDescription;
        description->mDescription.FinishParsing();
        mParser->mCollection->AddDescription(mEffectName.c_str(), description);
    }
    mEffectName.assign("", 0);
}

}  // namespace nMetaParticleCommands
