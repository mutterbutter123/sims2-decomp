// Script commands of the lighting files: time of day, room and portal light, shades and fog.
#include "cScriptCommands.h"

// guess: member and method names here are inferred from behaviour and from the command strings.

// How the light of one kind of place is changed.
struct cTSLightingModifier {  // guess
    float mUnknown00;  // guess
    float mUnknown04;  // guess
    float mUnknown08;  // guess
    float mUnknown0c;  // guess
};

struct cTSTimeOfDay {  // guess
    float mStart;       // guess
    float mTransition;  // guess
    std::string mName;  // guess
};

class cTSLightingParserPrimary {  // guess
public:
    virtual void Primary00();
};

// What the lighting commands see of the parser of the lighting files.
struct cTSLightingState : public cTSLightingParserPrimary, public cICommandParser {  // guess
    char mUnknown008[0x1d0];            // guess
    uint32 mFlags;                      // 0x1d8  guess
    char mUnknown1dc[0xc4];             // guess
    uint32 mLightMapID;                 // 0x2a0  guess
    cVector3 mLightMapScale;            // 0x2a4  guess
    cTSLightingModifier mModifiers[6];  // 0x2b0  guess
    cVector3 mUnlitRoomColor;           // 0x310  guess
    float mUnlitRoomThreshold;          // 0x31c  guess
    cVector3 mSkylightShade;            // 0x320  guess
    cVector3 mEnvironmentShade;         // 0x32c  guess
    cVector3 mParticleShade;            // 0x338  guess
    cVector3 mUIShade;                  // 0x344  guess
    float mProjectiveShadowStrength;    // 0x350  guess
    cVector3 mFlatShade;                // 0x354  guess
    float mFlatShadeSims;               // 0x360  guess
    float mFlatShadeObjects;            // 0x364  guess
    float mFlatShadeIndoors;            // 0x368  guess
    float mPortalSaturation;            // 0x36c  guess
    float mObjectLightThreshold;        // 0x370  guess
    cVector3 mFogColor;                 // 0x374  guess
    float mFogStart;                    // 0x380  guess
    float mFogEnd;                      // 0x384  guess
    char mUnknown388[0x30];             // guess
    float mTransitionStart;             // 0x3b8  guess
    float mTransitionEnd;               // 0x3bc  guess
    char mUnknown3c0[0x38];             // guess
    std::vector<cTSTimeOfDay> mTimes;  // 0x3f8  guess
};

extern cKeywordTable kLightingModifierKinds;   // guess
extern const cVector3 kDefaultLightMapScale;  // guess

uint32 HexStringToUint32(const char* text);

// Not matching yet
inline void AssignFlag(uint32& flags, uint32 flag, bool value) {  // guess
    uint32 old = flags;
    if (value) {
        flags = old | flag;
    } else {
        flags = old & ~flag;
    }
}

// Not matching yet
inline cVector3& operator*=(cVector3& vector, float scale) {  // guess
    vector.x *= scale;
    vector.y *= scale;
    vector.z *= scale;
    return vector;
}

// Not matching yet
inline cVector3& operator*=(cVector3& vector, const cVector3& scale) {  // guess
    vector.x *= scale.x;
    vector.y *= scale.y;
    vector.z *= scale.z;
    return vector;
}

namespace nLightingCommands {  // guess: unnamed in the game

class cControlCommand : public cCommandT<cTSLightingState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetHelp(uint32 detail);
};

void cControlCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetSwitchValues("debugPortals", 1);
    if (values) {
        AssignFlag(mParser->mFlags, 0x800, mOwner->ParseBool(values[0]));
    }
    values = arguments->GetSwitchValues("edith", 1);
    if (values) {
        AssignFlag(mParser->mFlags, 0x1000, mOwner->ParseBool(values[0]));
    }
    values = arguments->GetSwitchValues("optimize", 1);
    if (values) {
        AssignFlag(mParser->mFlags, 0x2000, mOwner->ParseBool(values[0]));
    }
}

const char* cControlCommand::GetHelp(uint32 detail) {
    switch (detail) {
    case 0:
        return "Sets various state options";
    case 1:
        return "-debugPortals <bool>\n whether to turn on portal debugging\n-edith <bool>\n whether to listen to edith changes\n-optimize <bool>\n whether to turn on optimized diffusion\n";
    default:
        return 0;
    }
}

class cUnlitRoomColorCommand : public cCommandT<cTSLightingState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetHelp(uint32 detail);
};

void cUnlitRoomColorCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 1, 2);
    mParser->mUnlitRoomColor = mOwner->ParseColor(values[0]);
    if (count > 1) mParser->mUnlitRoomColor *= mOwner->ParseFloat(values[1]);
    values = arguments->GetSwitchValues("threshold", 1);
    if (values) mParser->mUnlitRoomThreshold = mOwner->ParseFloat(values[0]);
}

const char* cUnlitRoomColorCommand::GetHelp(uint32 detail) {
    switch (detail) {
    case 0:
        return "Set colour used to light unlit rooms";
    case 1:
        return "<colorRGB>\n unlit room colour\n-threshold <float>\n threshold below which unlit colour is used to top up room\n";
    default:
        return 0;
    }
}

class cProjectiveShadowStrengthCommand : public cCommandT<cTSLightingState> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cProjectiveShadowStrengthCommand::Execute(cICommandArguments* arguments) {
    mParser->mProjectiveShadowStrength = mOwner->ParseFloat(arguments->GetValues(1)[0]);
}

class cPortalSaturationCommand : public cCommandT<cTSLightingState> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cPortalSaturationCommand::Execute(cICommandArguments* arguments) {
    mParser->mPortalSaturation = mOwner->ParseFloat(arguments->GetValues(1)[0]);
}

class cObjectLightThresholdCommand : public cCommandT<cTSLightingState> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cObjectLightThresholdCommand::Execute(cICommandArguments* arguments) {
    mParser->mObjectLightThreshold = mOwner->ParseFloat(arguments->GetValues(1)[0]);
}

class cTransitionTimesCommand : public cCommandT<cTSLightingState> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cTransitionTimesCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(2);
    mParser->mTransitionStart = mOwner->ParseFloat(values[0]);
    mParser->mTransitionEnd = mOwner->ParseFloat(values[0]);  // the game reads the first word again
}

class cUIShadeCommand : public cCommandT<cTSLightingState> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cUIShadeCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 1, 2);
    mParser->mUIShade = mOwner->ParseColor(values[0]);
    if (count > 1) mParser->mUIShade *= mOwner->ParseFloat(values[1]);
}

class cSkylightShadeCommand : public cCommandT<cTSLightingState> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cSkylightShadeCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 1, 2);
    mParser->mSkylightShade = mOwner->ParseColor(values[0]);
    if (count > 1) mParser->mSkylightShade *= mOwner->ParseFloat(values[1]);
    mParser->mFlags |= 0x80;
}

class cEnvironmentShadeCommand : public cCommandT<cTSLightingState> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cEnvironmentShadeCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 1, 2);
    mParser->mEnvironmentShade = mOwner->ParseColor(values[0]);
    if (count > 1) mParser->mEnvironmentShade *= mOwner->ParseFloat(values[1]);
    mParser->mFlags |= 0x200;
}

class cParticleShadeCommand : public cCommandT<cTSLightingState> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cParticleShadeCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 1, 2);
    mParser->mParticleShade = mOwner->ParseColor(values[0]);
    if (count > 1) mParser->mParticleShade *= mOwner->ParseFloat(values[1]);
    mParser->mFlags |= 0x400;
}

class cFogCommand : public cCommandT<cTSLightingState> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cFogCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(3);
    mParser->mFogColor = mOwner->ParseColor(values[0]);
    mParser->mFogStart = mOwner->ParseFloat(values[1]);
    mParser->mFogEnd = mOwner->ParseFloat(values[2]);
    mParser->mFlags |= 0x100;
}

class cLightingModifiersCommand : public cCommandT<cTSLightingState> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cLightingModifiersCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 3, 5);
    int kind = kLightingModifierKinds.Find(values[0]);
    mParser->mModifiers[kind].mUnknown00 = mOwner->ParseFloat(values[1]);
    mParser->mModifiers[kind].mUnknown08 = mOwner->ParseFloat(values[2]);
    if (count > 3) mParser->mModifiers[kind].mUnknown04 = mOwner->ParseFloat(values[3]);
    if (count > 4) mParser->mModifiers[kind].mUnknown0c = mOwner->ParseFloat(values[4]);
    arguments->CheckSwitchesUsed();
}

class cLightMapCommand : public cCommandT<cTSLightingState> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cLightMapCommand::Execute(cICommandArguments* arguments) {
    mParser->mLightMapID = HexStringToUint32(arguments->GetValues(1)[0]);
    mParser->mLightMapScale = kDefaultLightMapScale;
    char** values = arguments->GetSwitchValues("strength", 1);
    if (values) mParser->mLightMapScale *= mOwner->ParseFloat(values[0]);
    values = arguments->GetSwitchValues("tint", 1);
    if (values) {
        cVector3 tint = mOwner->ParseColor(values[0]);
        mParser->mLightMapScale *= tint;
    }
}

class cFlatShadeCommand : public cCommandT<cTSLightingState> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cFlatShadeCommand::Execute(cICommandArguments* arguments) {
    int count;
    char** values = arguments->GetOptionalValues(count, 0, 2);
    if (count > 0) {
        mParser->mFlatShade = mOwner->ParseColor(values[0]);
        if (count > 1) mParser->mFlatShade *= mOwner->ParseFloat(values[1]);
    }
    values = arguments->GetSwitchValues("sims", 1);
    if (values) mParser->mFlatShadeSims = mOwner->ParseFloat(values[0]);
    values = arguments->GetSwitchValues("objects", 1);
    if (values) mParser->mFlatShadeObjects = mOwner->ParseFloat(values[0]);
    values = arguments->GetSwitchValues("indoors", 1);
    if (values) mParser->mFlatShadeIndoors = mOwner->ParseFloat(values[0]);
}

class cDiffusionParamCommand : public cCommandT<cTSLightingState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cLightCommand : public cCommandT<cTSLightingState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cLightingStateCommand : public cBlockCommandT<cTSLightingState> {
public:
    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

void cLightingStateCommand::Init(void* name, cICommandParser* parser) {
    cBlockCommand::Init(name, parser);
    mParser = static_cast<cTSLightingState*>(parser);
    AddCommand(new cDiffusionParamCommand);
    AddCommand(new cLightCommand);
    AddCommand(new cLightingModifiersCommand);
    AddCommand(new cControlCommand);
    AddCommand(new cUnlitRoomColorCommand);
    AddCommand(new cUIShadeCommand);
    AddCommand(new cProjectiveShadowStrengthCommand);
    AddCommand(new cFlatShadeCommand);
    AddCommand(new cPortalSaturationCommand);
    AddCommand(new cObjectLightThresholdCommand);
    AddCommand(new cSkylightShadeCommand);
    AddCommand(new cEnvironmentShadeCommand);
    AddCommand(new cParticleShadeCommand);
    AddCommand(new cFogCommand);
    AddCommand(new cLightMapCommand);
    AddCommand(new cTransitionTimesCommand);
}

}  // namespace nLightingCommands
