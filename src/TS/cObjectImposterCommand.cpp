// Script command that names the imposter model and textures of an object.
#include "cScriptCommands.h"

// guess: member and method names here are inferred from behaviour and from the command strings.

class cImposterDefinitions : public cICommandParser {  // guess
public:
    void Define(const char* object, const char* imposter);  // guess
    void Define(const char* object, const char* second, const char* third, const char* fourth, const char* fifth,
                const char* sixth);  // guess
};

namespace nObjectImposterCommands {  // guess: unnamed in the game

class cObjectImposterCommand : public cCommandT<cImposterDefinitions> {
public:
    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);
};

void cObjectImposterCommand::Init(void* name, cICommandParser* parser) {
    cCommand::Init(name, parser);
    mParser = static_cast<cImposterDefinitions*>(parser);
}

// Not matching yet
void cObjectImposterCommand::Execute(cICommandArguments* arguments) {
    try {
        int count = 0;
        char** values = arguments->GetOptionalValues(count, 2, 6);
        if (count == 2) {
            mParser->Define(values[0], values[1]);
        } else if (count == 6) {
            mParser->Define(values[0], values[1], values[2], values[3], values[4], values[5]);
        }
    } catch (...) {
    }
}

}  // namespace nObjectImposterCommands
