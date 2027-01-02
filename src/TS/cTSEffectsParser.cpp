// The effects script parser. The class declaration lives in include/cTSEffectCommands.h so that the
// command classes can call into it.
#include "cTSEffectCommands.h"

#include <string>

// Adds one effect of the group to the group that is being read.
// Not matching yet
void cTSEffectsParser::AddGroupEffect(cICommandArguments* arguments, const char* name, int type, uint32 flags) {
    cTSEffectComponent component;  // guess

    if (mCollection) {
        if (!mCollection->GetDescription(name, type, 0)) {  // guess: the game passes a null description pointer
            throw MakeParseError("No such description: '%s'", name);
        }
    }

    const char* prefix = GetNamespace();  // guess: the namespace of the effect
    component.mEffectName.assign(prefix, strlen(prefix));
    component.mEffectName.append(name, strlen(name));

    component.mSelectGroup = mSelectGroup;
    component.mType = type;
    SetFlag(component.mFlags, (uint32)2, mbSequence);
    SetFlag(component.mFlags, (uint32)8, mbStates);
    SetFlag(component.mFlags, (uint32)1, flags != 0);

    ParseComponent(arguments, component);

    mComponents.push_back(component);

    mAppFlags |= component.mAppFlags;
}