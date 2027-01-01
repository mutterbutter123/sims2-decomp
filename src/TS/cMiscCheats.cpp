// Execute and help methods of several debug cheats.
#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the cheat strings.

class cICommandArguments {  // guess
public:
    virtual void Arguments00(); virtual void Arguments01(); virtual void Arguments02(); virtual void Arguments03();
    virtual char* GetValue(int index);  // guess
    virtual void Arguments05(); virtual void Arguments06();
    virtual int GetCount();        // guess
    virtual int GetSwitchCount();  // guess
    virtual void Arguments09(); virtual void Arguments10(); virtual void Arguments11();
    virtual bool HasSwitch(const char* name);  // guess: slot 12
};

class cICheatParser {  // guess
public:
    virtual void Parser00(); virtual void Parser01(); virtual void Parser02(); virtual void Parser03();
    virtual void Parser04(); virtual void Parser05(); virtual void Parser06(); virtual void Parser07();
    virtual void Parser08(); virtual void Parser09(); virtual void Parser10(); virtual void Parser11();
    virtual void Run(const char* line, int flags);  // guess: slot 12
};

class cICommand : public cIGZUnknown {
public:
    virtual void Init(void* name, void* parser);          // guess
    virtual void Execute(cICommandArguments* arguments);  // guess
    virtual const char* GetName();                        // guess
};

class cICommandParser;

class cCommand : public cICommand {
public:
    virtual void Init(void* name, cICommandParser* parser);  // guess
};

class cCheatCommand : public cICommand {
public:
    cICheatParser* mParser;  // guess
    uint32 mUnknown;         // guess
};

class cTSCheatParser {  // guess
public:
    void AddCommand(const char* name, const char* text);  // guess
};

class cTSRenderTargetDebug : public cTSCheatParser {  // guess
public:
    void Command(cICommandArguments* arguments, cICheatParser* parser);  // guess
};

class cTSCursorManager : public cIGZUnknown {  // guess
public:
    virtual void Purge(int flags);  // guess: slot 3
    virtual void Cursor04(); virtual void Cursor05(); virtual void Cursor06(); virtual void Cursor07();
    virtual void Cursor08(); virtual void Cursor09(); virtual void Cursor10(); virtual void Cursor11();
    virtual void Cursor12(); virtual void Cursor13(); virtual void Cursor14(); virtual void Cursor15();
    virtual void Cursor16(); virtual void Cursor17(); virtual void Cursor18(); virtual void Cursor19();
    virtual void Cursor20(); virtual void Cursor21(); virtual void Cursor22(); virtual void Cursor23();
    virtual void Cursor24(); virtual void Cursor25(); virtual void Cursor26(); virtual void Cursor27();
    virtual void Cursor28(); virtual void Cursor29(); virtual void Cursor30(); virtual void Cursor31();
    virtual void Cursor32(); virtual void Cursor33(); virtual void Cursor34(); virtual void Cursor35();
    virtual void Cursor36(); virtual void Cursor37(); virtual void Cursor38(); virtual void Cursor39();
    virtual void Cursor40(); virtual void Cursor41(); virtual void Cursor42(); virtual void Cursor43();
    virtual void Cursor44(); virtual void Cursor45(); virtual void Cursor46(); virtual void Cursor47();
    virtual void Cursor48(); virtual void Cursor49(); virtual void Cursor50(); virtual void Cursor51();
    virtual void Cursor52(); virtual void Cursor53(); virtual void Cursor54(); virtual void Cursor55();
    virtual void Cursor56(); virtual void Cursor57(); virtual void Cursor58(); virtual void Cursor59();
    virtual void Cursor60(); virtual void Cursor61(); virtual void Cursor62(); virtual void Cursor63();
    virtual void Cursor64(); virtual void Cursor65(); virtual void Cursor66();
    virtual void SetBlendLimit(bool enable);  // guess: slot 67
};

cTSCursorManager* GetCursorManager();  // guess: the recorded name of this getter

class cSimOutfitCheat : public cCheatCommand {
public:
    void AddParserCommand(const char* text);  // guess

    cTSCheatParser mHelpParser;  // +0x0c, guess
};

void cSimOutfitCheat::AddParserCommand(const char* text) {
    mHelpParser.AddCommand(GetName(), text);
}

namespace nTSCASCore {

class cBlendLimitCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
};

class cPurgeFaceSystemMemoryCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cBlendLimitCheat::Execute(cICommandArguments* arguments) {
    cTSCursorManager* manager = GetCursorManager();
    if (arguments->HasSwitch("on"))
        manager->SetBlendLimit(true);
    else if (arguments->HasSwitch("off"))
        manager->SetBlendLimit(false);
}

void cPurgeFaceSystemMemoryCheat::Execute(cICommandArguments* arguments) {
    GetCursorManager()->Purge(0x1f);
}

}  // namespace nTSCASCore

class cCheckForPatchCheat : public cICommand {
public:
    cCheckForPatchCheat();
    virtual uint32 Release();
    virtual void Cheat06(); virtual void Cheat07(); virtual void Cheat08();
    virtual ~cCheckForPatchCheat();

    cICheatParser* mParser;  // guess
    uint32 mRefCount;        // +0x08, guess
};

namespace cTSUnnamed {  // guess: unnamed in the game

class cRunCheat : public cICommand {
public:
    virtual void Execute(cICommandArguments* arguments);

    cICheatParser* mParser;  // guess
};

class cArgSpecTestCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    void AddParserCommand(const char* text);  // guess

    char mUnknown0c[0x40];               // guess
    int mRequested;                      // +0x4c, guess
    int mCurrent;                        // +0x50, guess
    char mUnknown54[0x14];               // guess
    cTSRenderTargetDebug mDebugCommand;  // +0x68, guess
};

class cHelpCheat : public cCheatCommand {
public:
    const char* GetHelp(int type);  // guess
};

class cAssertResponseCheat : public cCommand {
public:
    virtual void Init(void* name, cICommandParser* parser);

    cICheatParser* mParser;           // guess
    uint32 mUnknown08;                // guess
    cICommandParser* mCommandParser;  // +0x0c, guess
};

void cAssertResponseCheat::Init(void* name, cICommandParser* parser) {
    cCommand::Init(name, parser);
    mCommandParser = parser;
}

void cArgSpecTestCheat::AddParserCommand(const char* text) {
    mDebugCommand.AddCommand(GetName(), text);
}

void cRunCheat::Execute(cICommandArguments* arguments) {
    if (arguments->GetCount() == 2) {
        const char* line = arguments->GetValue(1);
        mParser->Run(line, 0);
    }
}

void cArgSpecTestCheat::Execute(cICommandArguments* arguments) {
    if (mRequested != mCurrent)
        mCurrent = mRequested;
    mDebugCommand.Command(arguments, mParser);
}

const char* cHelpCheat::GetHelp(int type) {
    switch (type) {
    case 0:
        return "[wildcard] [-all] Logs this help output.";
    case 1:
        return "help [<nameOrPattern:string>]\n Return help for all cheats, or all cheats matching the given pattern, or the\n cheat with the given name. Options:\n -all\n Include the base parser commands as well as cheats.";
    }
    return 0;
}

}  // namespace cTSUnnamed

uint32 cCheckForPatchCheat::Release() {
    uint32 count = mRefCount - 1;
    mRefCount = count;
    if (count == 0) {
        delete this;
        return 0;
    }
    return count;
}
