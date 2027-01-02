// The effects script parser. The class declaration lives in include/cTSEffectCommands.h so that the
// command classes can call into it.
#include "cTSEffectCommands.h"

#include <string.h>

// Adds one effect of the group to the group that is being read.
void cTSEffectsParser::AddGroupEffect(cICommandArguments* arguments, const char* name, int type, uint32 flags) {
    cTSEffectComponent component;  // guess

    if (mCollection && !mCollection->GetDescription(name, type, 0)) {  // guess: the game passes a null description pointer
        throw MakeParseError("No such description: '%s'", name);
    }

    const char* prefix = GetNamespace();  // guess: the namespace of the effect
    component.mEffectName.assign(prefix, strlen(prefix));
    component.mEffectName.append(name, strlen(name));

    component.mSelectGroup = mSelectGroup;
    component.mType = type;
    uint32 f = component.mFlags;
    f = !mbSequence ? f & ~2 : f | 2;
    f = mbStates ? f | 8 : f & ~8;
    component.mFlags = f;
    if ((unsigned char)flags)  // The game compares only the low byte of flags.
        component.mFlags |= 1;
    else
        component.mFlags &= ~1;

    ParseComponent(arguments, component);

    mComponents.push_back(component);

    mAppFlags |= component.mAppFlags;
}