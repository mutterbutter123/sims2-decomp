#include "cTSEffectCommands.h"

// Parses the "size" script entry: the size curve, plus an optional "vary" amount.
void cTSBaseParticlesDescription::ParseSize(cICheatParser* parser, cICommandArguments* arguments) {
    ParseEffectCurve(mSize, arguments, parser, 0);
    char** values = arguments->GetSwitchValues("vary", 1);  // guess
    if (values) {
        mSizeVary = ParseFloatInRange(parser, values[0], 0.0f, 1.0f);
    }
}