// Command that opens and closes a namespace block in a script.
#include "IGZUnknown.h"

namespace nGZCommandParser {

class cNamespaceCommand;

class cICommandArguments : public cIGZUnknown {
public:
    virtual void Arguments03(); virtual void Arguments04(); virtual void Arguments05();
    virtual void Arguments06(); virtual void Arguments07(); virtual void Arguments08();
    virtual void Arguments09(); virtual void Arguments10();
    virtual char** GetValues(int count);
    virtual void Arguments12(); virtual void Arguments13(); virtual void Arguments14();
    virtual void Trim();
};

class cIBaseParser : public cIGZUnknown {
public:
    virtual void Parser03(); virtual void Parser04(); virtual void Parser05(); virtual void Parser06();
    virtual void Parser07(); virtual void Parser08(); virtual void Parser09(); virtual void Parser10();
    virtual void Parser11(); virtual void Parser12(); virtual void Parser13(); virtual void Parser14();
    virtual void Parser15();
    virtual void SetCommand(cNamespaceCommand* command);  // guess: slot 16
    virtual void Parser17(); virtual void Parser18(); virtual void Parser19();
    virtual void Method20(const char* value);  // guess: slot 20
    virtual void Method21();  // guess: slot 21
};

class cParserPrimary {  // guess: primary base carrying the parser's own vfptr
public:
    virtual void Primary00();
    uint32 mUnknown04;
};

class cDummyBase {  // guess: earlier virtual base
};

class cBaseParser : public cParserPrimary, public virtual cDummyBase, public virtual cIBaseParser {
};

class cNamespaceCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual void Method09();  // guess

    char mPad04[0x3c];
    cBaseParser* mParser;  // +0x40
};

void cNamespaceCommand::Execute(cICommandArguments* arguments) {
    arguments->Trim();
    mParser->SetCommand(this);
    mParser->Method20(*arguments->GetValues(1));
}

void cNamespaceCommand::Method09() {
    mParser->Method21();
}

}  // namespace nGZCommandParser
