// Script commands of the particle effects.
#include <math.h>
#include <string.h>

#include "cTSEffectCommands.h"

// guess: member and method names here are inferred from behaviour and from the command strings.

class cTSParticlesDescription : public cTSBaseParticlesDescription {
public:
    cTSParticlesDescription();
    cTSParticlesDescription& operator=(const cTSParticlesDescription& other);
    cTSParticlesDescription& operator=(cTSParticlesDescription&& other);
    virtual ~cTSParticlesDescription();
    void FinishParsing();  // guess

    uint64 mFlags;               // guess
    char mUnknown160[0x70];      // guess
    std::string mTextureName;    // guess
    char mUnknown1e8[8];         // guess
    float mFrameSpeed;           // guess
    unsigned char mFrameStart;   // guess
    unsigned char mFrameCount;   // guess
    float mStretch;              // guess
    char mUnknown1fc[0x70];      // guess
    std::string mDeathEffect;    // guess
};

class cTSParticlesState : public cICommandParser {  // guess
public:
    cTSParticlesDescription mDescription;  // guess
};

typedef cTSCompDescriptionBaseT<cTSParticlesDescription, 1> cTSParticlesCompDescription;  // guess

extern cKeywordTable kParticleAlignments;  // guess

extern const char* gParticlePathPointKeywordShort;  // guess: "p"
extern const char* gParticlePathPointKeyword;  // guess: "position"
extern const char* gParticlePathDeltaPointKeywordShort;  // guess: "dp"
extern const char* gParticlePathDeltaPointKeyword;  // guess: "deltaPosition"
extern const char* gParticlePathVelocityKeywordShort;  // guess: "v"
extern const char* gParticlePathVelocityKeyword;  // guess: "velocity"
extern const char* gParticlePathSpeedKeywordShort;  // guess: "s"
extern const char* gParticlePathSpeedKeyword;  // guess: "speed"
extern const char* gParticlePathDeltaTimeKeywordShort;  // guess: "dt"
extern const char* gParticlePathDeltaTimeKeyword;  // guess: "deltaTime"
extern const char* gParticlePathTimeKeywordShort;  // guess: "t"
extern const char* gParticlePathTimeKeyword;  // guess: "time"

void ParseRateSwitches(cICommandArguments* arguments, cICheatParser* parser, cTSParticlesState* state);  // guess

namespace nEffectGroup {  // guess: unnamed in the game

struct cGroupParticlesCommand : public cTSEffectsCommandT<cTSEffectsParser> {
    virtual void Execute(cICommandArguments* arguments);
};

void cGroupParticlesCommand::Execute(cICommandArguments* arguments) {
    mParser->AddGroupEffect(arguments, arguments->GetValues(1)[0], 1, 0);
}

}  // namespace nEffectGroup

namespace nParticleCommands {  // guess: unnamed in the game

struct cParticleColorCommand : public cTSEffectsCommandT<cTSParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cParticleColorCommand::Execute(cICommandArguments* arguments) {
    mParser->mDescription.ParseColor(mOwner, arguments);
}

struct cParticleAlphaCommand : public cTSEffectsCommandT<cTSParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cParticleAlphaCommand::Execute(cICommandArguments* arguments) {
    mParser->mDescription.ParseAlpha(mOwner, arguments);
}

struct cParticleSizeCommand : public cTSEffectsCommandT<cTSParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cParticleSizeCommand::Execute(cICommandArguments* arguments) {
    mParser->mDescription.ParseSize(mOwner, arguments);
}

struct cParticleLifeCommand : public cTSEffectsCommandT<cTSParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cParticleLifeCommand::Execute(cICommandArguments* arguments) {
    mParser->mDescription.ParseLife(mOwner, arguments);
}

struct cParticleAlignmentCommand : public cTSEffectsCommandT<cTSParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cParticleAlignmentCommand::Execute(cICommandArguments* arguments) {
    mParser->mDescription.mAlignment = kParticleAlignments.Find(arguments->GetValues(1)[0]);
}

struct cParticleTerrainRepelCommand : public cTSEffectsCommandT<cTSParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cParticleTerrainRepelCommand::Execute(cICommandArguments* arguments) {
    mParser->mDescription.mFlags |= 0x20000;
    mParser->mDescription.ParseTerrainRepel(mOwner, arguments);
}

struct cParticleAspectCommand : public cTSEffectsCommandT<cTSParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cParticleAspectCommand::Execute(cICommandArguments* arguments) {
    mParser->mDescription.ParseAspect(mOwner, arguments);
    mParser->mDescription.mFlags |= 0x100000000;
}

struct cParticleStretchCommand : public cTSEffectsCommandT<cTSParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cParticleStretchCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    mParser->mDescription.mStretch = mOwner->ParseFloat(values[0]);
}

struct cParticleDeathEffectCommand : public cTSEffectsCommandT<cTSParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cParticleDeathEffectCommand::Execute(cICommandArguments* arguments) {
    const char* name = arguments->GetValues(1)[0];
    mParser->mDescription.mDeathEffect.assign(name, strlen(name));
}

struct cParticleRateCommand : public cTSEffectsCommandT<cTSParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cParticleRateCommand::Execute(cICommandArguments* arguments) {
    ParseEffectCurveOr(mParser->mDescription.mRate, arguments, mOwner, kDefaultEffectRate);
    ParseRateSwitches(arguments, mOwner, mParser);
}

struct cParticleInjectCommand : public cTSEffectsCommandT<cTSParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cParticleInjectCommand::Execute(cICommandArguments* arguments) {
    ParseEffectConstantOr(mParser->mDescription.mRate, arguments, mOwner, kDefaultEffectRate);
    mParser->mDescription.mFlags |= 1;
    ParseRateSwitches(arguments, mOwner, mParser);
}

struct cParticleMaintainCommand : public cTSEffectsCommandT<cTSParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cParticleMaintainCommand::Execute(cICommandArguments* arguments) {
    ParseEffectConstantOr(mParser->mDescription.mRate, arguments, mOwner, kDefaultEffectRate);
    mParser->mDescription.mFlags |= 2;
    ParseRateSwitches(arguments, mOwner, mParser);
}

struct cParticleFramesCommand : public cTSEffectsCommandT<cTSParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cParticleFramesCommand::Execute(cICommandArguments* arguments) {
    arguments->GetValues(0);
    char** values = arguments->GetSwitchValues("speed", 1);
    if (values) mParser->mDescription.mFrameSpeed = mOwner->ParseFloat(values[0]);
    values = arguments->GetSwitchValues("count", 1);
    if (values) mParser->mDescription.mFrameCount = mOwner->ParseLong(values[0]);
    values = arguments->GetSwitchValues("start", 1);
    if (values) mParser->mDescription.mFrameStart = mOwner->ParseLong(values[0]);
}

struct cParticleShapeCommand : public cTSEffectsCommandT<cTSParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cParticleShapeCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    if (mParser->mDescription.mFlags & 0x200000) {
        throw MakeParseError("Cannot specify shape with a custom material");
    }
    mParser->mDescription.mTextureName.assign(values[0], strlen(values[0]));
    mParser->mDescription.mFlags |= 0x400000;
    if (arguments->HasFlag("light")) mParser->mDescription.mFlags |= 0x800000;
}

struct cParticleMaterialCommand : public cTSEffectsCommandT<cTSParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cParticleMaterialCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    if (mParser->mDescription.mFlags & 0x400000) {
        throw MakeParseError("Cannot specify %s with a shape", GetName());
    }
    mParser->mDescription.mTextureName.assign(values[0], strlen(values[0]));
    mParser->mDescription.mFlags |= 0x200000;
    if (arguments->HasFlag("light")) mParser->mDescription.mFlags |= 0x800000;
}

struct cParticleAttractorCommand : public cTSEffectsCommandT<cTSParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cParticleAttractorCommand::Execute(cICommandArguments* arguments) {
    cTSParticleAttractor attractor;
    attractor.Parse(mOwner, arguments, 0);
    mParser->mDescription.mAttractors.push_back(attractor);
    mParser->mDescription.mFlags |= 0x4000000;
}

struct cParticleEmitCommand : public cTSEffectsCommandT<cTSParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cParticleEmitCommand::Execute(cICommandArguments* arguments) {
    mParser->mDescription.ParseEmit(mOwner, arguments);
    if (arguments->HasFlag("base")) mParser->mDescription.mFlags |= 0x20;
    if (arguments->HasFlag("radial")) mParser->mDescription.mFlags |= 0x40;
    if (arguments->HasFlag("scaleExisting")) mParser->mDescription.mFlags |= 0x10000000;
    if (fabsf(mParser->mDescription.mEmitSpeed.x) < 1e-06 && fabsf(mParser->mDescription.mEmitSpeed.y) < 1e-06) {
        mParser->mDescription.mFlags |= 0x2000000000;
    }
}

struct cParticleCollideCommand : public cTSEffectsCommandT<cTSParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cParticleCollideCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    cTSParticleCollider collider;
    collider.mName.assign(values[0], strlen(values[0]));
    ParseCollider(mOwner, arguments, collider);
    if (arguments->HasFlag("reset")) mParser->mDescription.mColliders.clear();
    mParser->mDescription.mColliders.push_back(collider);
    mParser->mDescription.mFlags |= 8;
}

struct cParticlePlaneCollisionCommand : public cTSEffectsCommandT<cTSParticlesState> {
    virtual void Execute(cICommandArguments* arguments);
};

void cParticlePlaneCollisionCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(3);
    cTSParticleCollider collider;
    collider.mName.assign("plane", 5);
    collider.mBounce = 1.0f;
    ParseCollider(mOwner, arguments, collider);
    collider.mPoints[0] = mOwner->ParseVector3(values[0], 1);
    collider.mPoints[1] = mOwner->ParseVector3(values[1], 1);
    collider.mPoints[2] = mOwner->ParseVector3(values[2], 1);
    mParser->mDescription.mColliders.push_back(collider);
}

class cParticlePathCommand : public cTSEffectsBlockCommandT<cTSParticlesState> {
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
    struct cPathTimeCommand : public cTSEffectsCommandT<cTSParticlePathState> {
        virtual void Execute(cICommandArguments* arguments);
    };
    struct cPathDeltaTimeCommand : public cTSEffectsCommandT<cTSParticlePathState> {
        virtual void Execute(cICommandArguments* arguments);
    };
    struct cPathSpeedCommand : public cTSEffectsCommandT<cTSParticlePathState> {
        virtual void Execute(cICommandArguments* arguments);
    };

    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);
    virtual void EndBlock();

    cTSParticlePathState mPath;  // guess
    bool mbPreExtend;            // guess
    bool mbPostExtend;           // guess
};

void cParticlePathCommand::cPathPointCommand::Execute(cICommandArguments* arguments) {
    mParser->AddPosition(mOwner->ParseVector3(arguments->GetValues(1)[0], 1));
}

void cParticlePathCommand::cPathDeltaPointCommand::Execute(cICommandArguments* arguments) {
    mParser->AddDeltaPosition(mOwner->ParseVector3(arguments->GetValues(1)[0], 1));
}

void cParticlePathCommand::cPathVelocityCommand::Execute(cICommandArguments* arguments) {
    mParser->AddVelocity(mOwner->ParseVector3(arguments->GetValues(1)[0], 1));
}

void cParticlePathCommand::cPathTimeCommand::Execute(cICommandArguments* arguments) {
    mParser->AddTime(mOwner->ParseFloat(arguments->GetValues(1)[0]));
}

void cParticlePathCommand::cPathDeltaTimeCommand::Execute(cICommandArguments* arguments) {
    mParser->AddDeltaTime(mOwner->ParseFloat(arguments->GetValues(1)[0]));
}

void cParticlePathCommand::cPathSpeedCommand::Execute(cICommandArguments* arguments) {
    mParser->AddSpeed(mOwner->ParseFloat(arguments->GetValues(1)[0]));
}

void cParticlePathCommand::Init(void* name, cICommandParser* parser) {
    cBlockCommand::Init(name, parser);
    mParser = static_cast<cTSParticlesState*>(parser);
    SetState(&mPath);

    cPathPointCommand* point = new cPathPointCommand;
    point->mName.assign(gParticlePathPointKeywordShort, strlen(gParticlePathPointKeywordShort));
    AddCommand(point);

    cPathDeltaPointCommand* deltaPoint = new cPathDeltaPointCommand;
    deltaPoint->mName.assign(gParticlePathDeltaPointKeywordShort, strlen(gParticlePathDeltaPointKeywordShort));
    AddCommand(deltaPoint);

    cPathVelocityCommand* velocity = new cPathVelocityCommand;
    velocity->mName.assign(gParticlePathVelocityKeywordShort, strlen(gParticlePathVelocityKeywordShort));
    AddCommand(velocity);

    cPathSpeedCommand* speed = new cPathSpeedCommand;
    speed->mName.assign(gParticlePathSpeedKeywordShort, strlen(gParticlePathSpeedKeywordShort));
    AddCommand(speed);

    cPathDeltaTimeCommand* deltaTime = new cPathDeltaTimeCommand;
    deltaTime->mName.assign(gParticlePathDeltaTimeKeywordShort, strlen(gParticlePathDeltaTimeKeywordShort));
    AddCommand(deltaTime);

    cPathTimeCommand* time = new cPathTimeCommand;
    time->mName.assign(gParticlePathTimeKeywordShort, strlen(gParticlePathTimeKeywordShort));
    AddCommand(time);

    cPathPointCommand* pointLong = new cPathPointCommand;
    pointLong->mName.assign(gParticlePathPointKeyword, strlen(gParticlePathPointKeyword));
    AddCommand(pointLong);

    cPathDeltaPointCommand* deltaPointLong = new cPathDeltaPointCommand;
    deltaPointLong->mName.assign(gParticlePathDeltaPointKeyword, strlen(gParticlePathDeltaPointKeyword));
    AddCommand(deltaPointLong);

    cPathVelocityCommand* velocityLong = new cPathVelocityCommand;
    velocityLong->mName.assign(gParticlePathVelocityKeyword, strlen(gParticlePathVelocityKeyword));
    AddCommand(velocityLong);

    cPathSpeedCommand* speedLong = new cPathSpeedCommand;
    speedLong->mName.assign(gParticlePathSpeedKeyword, strlen(gParticlePathSpeedKeyword));
    AddCommand(speedLong);

    cPathDeltaTimeCommand* deltaTimeLong = new cPathDeltaTimeCommand;
    deltaTimeLong->mName.assign(gParticlePathDeltaTimeKeyword, strlen(gParticlePathDeltaTimeKeyword));
    AddCommand(deltaTimeLong);

    cPathTimeCommand* timeLong = new cPathTimeCommand;
    timeLong->mName.assign(gParticlePathTimeKeyword, strlen(gParticlePathTimeKeyword));
    AddCommand(timeLong);
}

// Not matching yet
void cParticlePathCommand::Execute(cICommandArguments* arguments) {
    arguments->GetValues(0);
    if (arguments->HasFlag("tractor")) {
        mParser->mDescription.mFlags |= 0x200000000;
    } else {
        mParser->mDescription.mFlags |= 0x400000000;
    }
    SetFlag<uint64>(mParser->mDescription.mFlags, 0x800000000, !arguments->HasFlag("noSnap"));
    mbPreExtend = arguments->HasFlag("preExtend");
    mbPostExtend = arguments->HasFlag("postExtend");
    mPath.BeginPath();
    mOwner->SetCommand(this);
}

void cParticlePathCommand::EndBlock() {
    mPath.EndPath();
    mParser->mDescription.mPath.Clear();
    mPath.Build(&mParser->mDescription.mPath);
    SetFlag<uint32>(mParser->mDescription.mPath.mFlags, 1, mbPreExtend);
    SetFlag<uint32>(mParser->mDescription.mPath.mFlags, 2, mbPostExtend);
}

class cParticleEffectCommand : public cTSEffectsBlockCommandT<cTSEffectsParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual void EndBlock();

    cTSParticlesState mEffect;  // guess
    std::string mEffectName;    // guess
};

void cParticleEffectCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 1, 3);
    mEffectName.assign(values[0], strlen(values[0]));
    mEffect.mDescription = cTSParticlesDescription();
    if (count > 1) {
        if (_stricmp(values[1], ":") != 0) throw MakeParseError("Expecting '%s'", ":");
        if (count < 3) throw MakeParseError("Expecting description name");
        if (mParser->mCollection) {
            cRZAutoRefCount<cTSParticlesCompDescription> parent;
            if (mParser->mCollection->GetDescription(
                    values[2], 1, reinterpret_cast<cITSComponentDescription**>(parent.AsPPObj()))) {
                mEffect.mDescription = parent->mDescription;
            } else {
                throw MakeParseError("Unknown description: %s", values[2]);
            }
        }
    }
    mParser->SetCommand(this);
}

void cParticleEffectCommand::EndBlock() {
    if (mParser->mCollection) {
        cTSParticlesCompDescription* description = new cTSParticlesCompDescription;
        description->mDescription = mEffect.mDescription;
        description->mDescription.FinishParsing();
        mParser->mCollection->AddDescription(mEffectName.c_str(), description);
    }
    mEffectName.assign("", 0);
}

}  // namespace nParticleCommands
