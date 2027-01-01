#include "cTSEffectCommands.h"

// Parses the "aspect" script entry: the aspect curve, plus an optional "vary" amount.
void cTSBaseParticlesDescription::ParseAspect(cICheatParser* parser, cICommandArguments* arguments) {
    ParseEffectCurve(mAspect, arguments, parser, 0);
    char** values = arguments->GetSwitchValues("vary", 1);  // guess
    if (values) {
        mAspectVary = ParseFloatInRange(parser, values[0], 0.0f, 1.0f);
    }
}

// Parses the "size" script entry: the size curve, plus an optional "vary" amount.
void cTSBaseParticlesDescription::ParseSize(cICheatParser* parser, cICommandArguments* arguments) {
    ParseEffectCurve(mSize, arguments, parser, 0);
    char** values = arguments->GetSwitchValues("vary", 1);  // guess
    if (values) {
        mSizeVary = ParseFloatInRange(parser, values[0], 0.0f, 1.0f);
    }
}

// Parses the "alpha" script entry: the alpha curve, an optional "vary" amount,
// and a scale to the 0-255 range when the text mentions "255".
void cTSBaseParticlesDescription::ParseAlpha(cICheatParser* parser, cICommandArguments* arguments) {
    ParseEffectCurve(mAlpha, arguments, parser, 0);
    char** values = arguments->GetSwitchValues("vary", 1);  // guess
    if (values) {
        mAlphaVary = ParseFloatInRange(parser, values[0], 0.0f, 1.0f);
    }
    char* text = arguments->GetValue(0);  // guess
    if (strstr(text, "255")) {
        mAlpha.ScaleToRange(255.0f);
    }
}

// Parses the "terrainRepel" script entry: the force/height pair plus the
// optional "scout", "vertical" and "killHeight" switch values.
void cTSBaseParticlesDescription::ParseTerrainRepel(cICheatParser* parser, cICommandArguments* arguments) {
    char** values = arguments->GetValues(2);  // guess
    mTerrainRepelForce = parser->ParseFloat(values[0]);  // guess
    mTerrainRepelHeight = parser->ParseFloat(values[1]);  // guess
    values = arguments->GetSwitchValues("scout", 1);
    if (values) mTerrainRepelScout = parser->ParseFloat(values[0]);
    values = arguments->GetSwitchValues("vertical", 1);
    if (values) mTerrainRepelVertical = parser->ParseFloat(values[0]);
    values = arguments->GetSwitchValues("killHeight", 1);
    if (values) mTerrainRepelKillHeight = parser->ParseFloat(values[0]);
}