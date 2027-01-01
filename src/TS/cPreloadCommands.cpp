// Script commands that name what the game loads in advance: animations, textures, skins and composited skins.
#include <vector>

#include "cRZString.h"
#include "cScriptCommands.h"

// guess: member and method names here are inferred from behaviour and from the command strings.

// What the commands see of the parser of the preload lists.
struct cPreloadParser {  // guess
    char mUnknown000[0x1ac];                  // guess
    std::vector<cRZString> mAnims;            // 0x1ac  guess
    std::vector<cRZString> mTextures;         // 0x1b8  guess
    std::vector<cRZString> mSkins;            // 0x1c4  guess
    std::vector<cRZString> mCompositeSkins;  // 0x1d0  guess
};

namespace nPreloadCommands {  // guess: unnamed in the game

class cPreloadAnimCommand : public cCommandT<cPreloadParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cPreloadAnimCommand::Execute(cICommandArguments* arguments) {
    cRZString name(arguments->GetValues(1)[0]);
    mParser->mAnims.push_back(name);
}

class cPreloadTextureCommand : public cCommandT<cPreloadParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cPreloadTextureCommand::Execute(cICommandArguments* arguments) {
    cRZString name(arguments->GetValues(1)[0]);
    mParser->mTextures.push_back(name);
}

class cPreloadSkinCommand : public cCommandT<cPreloadParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cPreloadSkinCommand::Execute(cICommandArguments* arguments) {
    cRZString name(arguments->GetValues(1)[0]);
    mParser->mSkins.push_back(name);
}

class cPreCompositeSkinsForUserCommand : public cCommandT<cPreloadParser> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cPreCompositeSkinsForUserCommand::Execute(cICommandArguments* arguments) {
    cRZString name(arguments->GetValues(1)[0]);
    mParser->mCompositeSkins.push_back(name);
}

}  // namespace nPreloadCommands
