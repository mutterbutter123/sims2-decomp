// Script commands of the sequence effects.
#include <string.h>

#include "cTSEffectCommands.h"

// guess: member and method names here are inferred from behaviour and from the command strings.

struct cTSSequenceStep {  // guess
    float mMinTime;           // guess
    float mMaxTime;           // guess
    std::string mEffectName;  // guess
};

struct cTSSequenceDescription : public cICommandParser {
    cTSSequenceDescription();

    std::vector<cTSSequenceStep> mSteps;  // guess
    uint32 mFlags;                        // guess
};

cTSSequenceDescription::cTSSequenceDescription() : cICommandParser(0xebb8e525), mFlags(0) {}

extern const char* gSequencePlayKeyword;  // guess: "play"
extern const char* gSequenceWaitKeyword;  // guess: "wait"

namespace nEffectGroup {  // guess: unnamed in the game

struct cGroupSequenceCommand : public cTSEffectsCommandT<cTSEffectsParser> {
    virtual void Execute(cICommandArguments* arguments);
};

void cGroupSequenceCommand::Execute(cICommandArguments* arguments) {
    mParser->AddGroupEffect(arguments, arguments->GetValues(1)[0], 6, 0);
}

}  // namespace nEffectGroup

namespace nSequenceCommands {  // guess: unnamed in the game

struct cSequenceWaitCommand : public cTSEffectsCommandT<cTSSequenceDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

struct cSequencePlayCommand : public cTSEffectsCommandT<cTSSequenceDescription> {
    virtual void Execute(cICommandArguments* arguments);
};

class cSequenceEffectCommand : public cTSEffectsBlockCommandT<cTSEffectsParser> {
public:
    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);
    virtual void EndBlock();

    cTSSequenceDescription mEffect;  // guess
    std::string mEffectName;  // guess
};

void cSequenceEffectCommand::Init(void* name, cICommandParser* parser) {
    cBlockCommand::Init(name, parser);
    mParser = static_cast<cTSEffectsParser*>(parser);
    SetState(&mEffect);

    cSequenceWaitCommand* wait = new cSequenceWaitCommand;
    wait->mName.assign(gSequenceWaitKeyword, strlen(gSequenceWaitKeyword));
    AddCommand(wait);

    cSequencePlayCommand* play = new cSequencePlayCommand;
    play->mName.assign(gSequencePlayKeyword, strlen(gSequencePlayKeyword));
    AddCommand(play);
}

}  // namespace nSequenceCommands
