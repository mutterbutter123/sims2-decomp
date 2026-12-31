// Registration of the effect group commands: each adds one command to the script parser.
#include <string.h>
#include <string>

#include "IGZUnknown.h"

// guess: every name here is inferred from behaviour; the command classes are the game's own.

class cICommandArguments;  // guess
class cICommand;

class cICommandParser {  // guess
public:
    virtual void Parser00();
    virtual void Parser01();
    virtual void Parser02();
    virtual void Parser03();
    virtual void Parser04();
    virtual void Parser05();
    virtual void Parser06();
    virtual void Parser07();
    virtual void Parser08();
    virtual void Parser09();
    virtual void AddCommand(cICommand* command);  // guess
};

class cICommand : public cIGZUnknown {
public:
    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);  // guess
    virtual const char* GetName();                        // guess
};

class cCommand : public cICommand {
public:
    cCommand();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Init(void* name, cICommandParser* parser);

    cICommandParser* mOwner;  // guess
    uint32 mUnknown08;        // guess
};

template <class T>
class cCommandT : public cCommand {
public:
    T* mParser;  // guess
};

class cTSEffectsParser;

template <class T>
class cTSEffectsCommandT : public cCommandT<T> {
public:
    std::string mName;  // guess
};

extern const char* gParticleEffectKeyword;  // guess
extern const char* gDecalEffectKeyword;  // guess
extern const char* gMetaParticleEffectKeyword;  // guess
extern const char* gSoundEffectKeyword;  // guess
extern const char* gModelEffectKeyword;  // guess
extern const char* gSequenceEffectKeyword;  // guess
extern const char* gWaterEffectKeyword;  // guess
extern const char* gScreenEffectKeyword;  // guess
extern const char* gBrushEffectKeyword;  // guess
extern const char* gLightEffectKeyword;  // guess

namespace nEffectGroup {  // guess: unnamed in the game

struct cGroupParticlesCommand : public cTSEffectsCommandT<cTSEffectsParser> {
};

struct cGroupDecalCommand : public cTSEffectsCommandT<cTSEffectsParser> {
};

struct cGroupMetaParticlesCommand : public cTSEffectsCommandT<cTSEffectsParser> {
};

struct cGroupSoundCommand : public cTSEffectsCommandT<cTSEffectsParser> {
};

struct cGroupModelCommand : public cTSEffectsCommandT<cTSEffectsParser> {
};

struct cGroupSequenceCommand : public cTSEffectsCommandT<cTSEffectsParser> {
};

struct cGroupWaterCommand : public cTSEffectsCommandT<cTSEffectsParser> {
};

struct cGroupScreenCommand : public cTSEffectsCommandT<cTSEffectsParser> {
};

struct cGroupBrushCommand : public cTSEffectsCommandT<cTSEffectsParser> {
};

struct cGroupLightCommand : public cTSEffectsCommandT<cTSEffectsParser> {
};

}  // namespace nEffectGroup

using namespace nEffectGroup;

void RegisterParticleGroupCommand(cICommandParser* parser) {  // guess
    cGroupParticlesCommand* command = new cGroupParticlesCommand;
    command->mName.assign(gParticleEffectKeyword, strlen(gParticleEffectKeyword));
    parser->AddCommand(command);
}

void RegisterDecalGroupCommand(cICommandParser* parser) {  // guess
    cGroupDecalCommand* command = new cGroupDecalCommand;
    command->mName.assign(gDecalEffectKeyword, strlen(gDecalEffectKeyword));
    parser->AddCommand(command);
}

void RegisterMetaParticleGroupCommand(cICommandParser* parser) {  // guess
    cGroupMetaParticlesCommand* command = new cGroupMetaParticlesCommand;
    command->mName.assign(gMetaParticleEffectKeyword, strlen(gMetaParticleEffectKeyword));
    parser->AddCommand(command);
}

void RegisterSoundGroupCommand(cICommandParser* parser) {  // guess
    cGroupSoundCommand* command = new cGroupSoundCommand;
    command->mName.assign(gSoundEffectKeyword, strlen(gSoundEffectKeyword));
    parser->AddCommand(command);
}

void RegisterModelGroupCommand(cICommandParser* parser) {  // guess
    cGroupModelCommand* command = new cGroupModelCommand;
    command->mName.assign(gModelEffectKeyword, strlen(gModelEffectKeyword));
    parser->AddCommand(command);
}

void RegisterSequenceGroupCommand(cICommandParser* parser) {  // guess
    cGroupSequenceCommand* command = new cGroupSequenceCommand;
    command->mName.assign(gSequenceEffectKeyword, strlen(gSequenceEffectKeyword));
    parser->AddCommand(command);
}

void RegisterWaterGroupCommand(cICommandParser* parser) {  // guess
    cGroupWaterCommand* command = new cGroupWaterCommand;
    command->mName.assign(gWaterEffectKeyword, strlen(gWaterEffectKeyword));
    parser->AddCommand(command);
}

void RegisterScreenGroupCommand(cICommandParser* parser) {  // guess
    cGroupScreenCommand* command = new cGroupScreenCommand;
    command->mName.assign(gScreenEffectKeyword, strlen(gScreenEffectKeyword));
    parser->AddCommand(command);
}

void RegisterBrushGroupCommand(cICommandParser* parser) {  // guess
    cGroupBrushCommand* command = new cGroupBrushCommand;
    command->mName.assign(gBrushEffectKeyword, strlen(gBrushEffectKeyword));
    parser->AddCommand(command);
}

void RegisterLightGroupCommand(cICommandParser* parser) {  // guess
    cGroupLightCommand* command = new cGroupLightCommand;
    command->mName.assign(gLightEffectKeyword, strlen(gLightEffectKeyword));
    parser->AddCommand(command);
}
