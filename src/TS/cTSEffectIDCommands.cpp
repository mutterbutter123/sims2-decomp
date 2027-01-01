// Script commands of the effect groups and of the identifiers that effects, textures, models and sounds are known by.
#include <string.h>

#include "cTSEffectCommands.h"

// guess: member and method names here are inferred from behaviour and from the command strings.

struct cGZPersistResourceKey {
    uint32 type, group, instance, instanceHigh;
};

class cITSEffectsResource : public cIGZUnknown {
public:
    virtual void Resource03(); virtual void Resource04();
    virtual void CopyTo(cITSEffectsCollection* collection);  // guess
};

class cIGZPersistResourceManager : public cIGZUnknown {
public:
    virtual bool GetResource(const cGZPersistResourceKey& key, uint32 id, void** out, uint32 flags, void* context);  // guess
};

class cIGZServiceManager : public cIGZUnknown {
public:
    virtual void Services03(); virtual void Services04();
    virtual bool GetSystemService(uint32 service, uint32 id, void** out);  // guess
};
cIGZServiceManager* GetServiceManager();

class cResourceManagerRef {  // guess
public:
    cResourceManagerRef() : mPtr(0) {
        cIGZServiceManager* services = GetServiceManager();
        if (services) services->GetSystemService(0x56b906e, 0x656b8efc, reinterpret_cast<void**>(&mPtr));
    }
    ~cResourceManagerRef();
    cIGZPersistResourceManager* operator->() const { return mPtr; }
    operator cIGZPersistResourceManager*() const { return mPtr; }

    cIGZPersistResourceManager* mPtr;
};

extern cKeywordTable kTimelinePoints;                 // guess
extern const char* gEffectGroupIDInstanceKeyword;  // guess: "instance"

namespace nEffectGroup {  // guess: unnamed in the game

class cGroupParticleSequenceCommand : public cTSEffectsBlockCommandT<cTSEffectsParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cGroupParticleSequenceCommand::Execute(cICommandArguments* arguments) {
    arguments->GetValues(0);
    mParser->mbSequence = true;
    mParser->SetCommand(this);
}

class cGroupStatesCommand : public cTSEffectsBlockCommandT<cTSEffectsParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cGroupStatesCommand::Execute(cICommandArguments* arguments) {
    arguments->GetValues(0);
    mParser->mbStates = true;
    mParser->SetCommand(this);
}

class cGroupSelectCommand : public cTSEffectsBlockCommandT<cTSEffectsParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cGroupSelectCommand::Execute(cICommandArguments* arguments) {
    arguments->GetValues(0);
    mParser->mSelectGroupCount++;
    mParser->mSelectGroup = mParser->mSelectGroupCount;
    mParser->mFirstComponent = mParser->mComponents.size();
    mParser->SetCommand(this);
}

struct cGroupGroupCommand : public cTSEffectsCommandT<cTSEffectsParser> {
    virtual void Execute(cICommandArguments* arguments);
};

void cGroupGroupCommand::Execute(cICommandArguments* arguments) {
    const char* name = arguments->GetValues(1)[0];
    if (mParser->mCollection && !mParser->mCollection->HasEffect(name, 0)) {
        throw MakeParseError("Unknown visual effect: %s", name);
    }
    cTSEffectComponent component;
    component.mEffectName.assign(name, strlen(name));
    component.mType = 0;
    component.mSelectGroup = mParser->mSelectGroup;
    mParser->ParseComponent(arguments, component);
    mParser->mComponents.push_back(component);
    mParser->mAppFlags |= component.mAppFlags;
}

}  // namespace nEffectGroup

namespace nEffectIDCommands {  // guess: unnamed in the game

struct cEffectGroupIDInstanceCommand : public cTSEffectsCommandT<cTSEffectsParser> {
    virtual void Execute(cICommandArguments* arguments);
};

class cEffectGroupIDCommand : public cTSEffectsBlockCommandT<cTSEffectsParser> {
public:
    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);
};

void cEffectGroupIDCommand::Init(void* name, cICommandParser* parser) {
    cBlockCommand::Init(name, parser);
    mParser = static_cast<cTSEffectsParser*>(parser);

    cEffectGroupIDInstanceCommand* instance = new cEffectGroupIDInstanceCommand;
    instance->mName.assign(gEffectGroupIDInstanceKeyword, strlen(gEffectGroupIDInstanceKeyword));
    AddCommand(instance);
}

void cEffectGroupIDCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    mParser->mEffectGroupID = mOwner->ParseLong(values[0]);
    mOwner->SetCommand(this);
}

// Which end of an effect group is cut off at once instead of fading.
class cTimelineCommand : public cTSEffectsBlockCommandT<cTSEffectsParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual void EndBlock();

    bool mbOldHardStart;  // guess
    bool mbOldHardStop;   // guess
};

void cTimelineCommand::Execute(cICommandArguments* arguments) {
    int point = kTimelinePoints.Find(arguments->GetValues(1)[0]);
    mbOldHardStart = mParser->mbHardStart;
    mbOldHardStop = mParser->mbHardStop;
    if (point == 0) {
        mParser->mbHardStart = true;
    } else if (point == 1) {
        mParser->mbHardStop = true;
    }
    mParser->SetCommand(this);
}

void cTimelineCommand::EndBlock() {
    mParser->mbHardStart = mbOldHardStart;
    mParser->mbHardStop = mbOldHardStop;
}

struct cMessageTriggerCommand : public cTSEffectsCommandT<cTSEffectsParser> {
    virtual void Execute(cICommandArguments* arguments);
};

void cMessageTriggerCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(2);
    cTSMessageTriggerDescription trigger;
    trigger.mMessageID = mOwner->ParseLong(values[0]);
    trigger.mEffectName.assign(values[1], strlen(values[1]));
    if (mParser->mCollection) mParser->mCollection->AddMessageTrigger(trigger);
}

struct cLoadResourceCommand : public cTSEffectsCommandT<cTSEffectsParser> {
    virtual void Execute(cICommandArguments* arguments);
};

void cLoadResourceCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(1);
    uint32 instance = mOwner->ParseLong(values[0]);
    cResourceManagerRef manager;
    if (manager) {
        cGZPersistResourceKey key = {0xea5118b0, 0xea5118b1, instance, 0};
        cRZAutoRefCount<cITSEffectsResource> resource;
        if (manager->GetResource(key, 0xca51189b, reinterpret_cast<void**>(resource.AsPPObj()), 0, 0)) {
            resource->CopyTo(mParser->mCollection);
        } else {
            throw MakeParseError("Effects resource 0x%08x not found\n", instance);
        }
    }
}

}  // namespace nEffectIDCommands
