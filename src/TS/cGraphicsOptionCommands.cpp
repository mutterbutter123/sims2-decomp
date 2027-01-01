// Script commands of the graphics rules: the options, their settings and the graphics cards they fit.
#include <string.h>
#include <string>
#include <vector>

#include "cRZAllocator.h"
#include "cScriptCommands.h"

// guess: member and method names here are inferred from behaviour and from the command strings.

uint32 ParseSndDataSourceDef(const char* text);  // guess: reads a number, hexadecimal after 0x

extern const char* kVendorVariable;     // guess
extern const char* kCardNameVariable;   // guess
extern const char* kCardFoundVariable;  // guess

// A property that a setting of an option gives to the engine.
template <class T>
struct cOptionProperty {  // guess
    std::basic_string<char, std::char_traits<char>, cRZAllocator<char> > mName;  // guess
    T mValue;                                                                     // guess
};

struct cOptionSetting {  // guess
    std::vector<cOptionProperty<bool> > mBools;     // guess
    std::vector<cOptionProperty<uint32> > mUints;  // guess
    std::vector<cOptionProperty<long> > mInts;      // guess
    std::vector<cOptionProperty<float> > mFloats;  // guess
};

struct cGraphicsOption {  // guess
    std::string mName;                       // guess
    uint32 mUnknown18;                       // guess
    uint32 mUnknown1c;                       // guess
    std::vector<cOptionSetting> mSettings;  // 0x20  guess
};

// What the commands see of the graphics rules.
class cGraphicsOptionState {  // guess
public:
    bool SetOption(const char* name, uint32 value);  // guess

    uint32 mUnknown00;                       // guess
    std::vector<std::string> mLog;           // 0x04  guess
    char mUnknown10[0x1c];                   // guess
    int mOption;                             // 0x2c  guess
    int mSetting;                            // 0x30  guess
    uint32 mVendorID;                        // 0x34  guess
    uint32 mCardID;                          // 0x38  guess
    bool mbCardFound;                        // 0x3c  guess
    std::string mVendor;                     // 0x40  guess
    std::string mCardVendor;                 // 0x58  guess
    std::string mCard;                       // 0x70  guess
    char mUnknown88[0x18];                   // guess
    std::vector<cGraphicsOption> mOptions;  // 0xa0  guess
};

namespace nGraphicsOptionCommands {  // guess: unnamed in the game

class cGetOptionCommand : public cMetaCommandT<cGraphicsOptionState> {
public:
    virtual void Init(void* name, cICommandParser* parser);
};

void cGetOptionCommand::Init(void* name, cICommandParser* parser) {
    cMetaCommand::Init(name, parser);
    mParser = reinterpret_cast<cGraphicsOptionState*>(parser);
}

class cSetOptionCommand : public cCommandT<cGraphicsOptionState> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cSetOptionCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(2);
    const char* name = values[0];
    if (!mParser->SetOption(name, mOwner->ParseLong(values[1]))) throw MakeParseError("Unknown option: '%s'", name);
}

class cCardCommand : public cCommandT<cGraphicsOptionState> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cCardCommand::Execute(cICommandArguments* arguments) {
    char** values = arguments->GetValues(2);
    if (!mParser->mVendor.empty() && !mParser->mbCardFound) {
        uint32 card = ParseSndDataSourceDef(values[0]);
        const char* name = values[1];
        if (card == mParser->mCardID) {
            mParser->mbCardFound = true;
            mParser->mCard.assign(name, strlen(name));
            mOwner->DefineVariable(kCardFoundVariable, mParser->mbCardFound ? "1" : "0");
            mOwner->DefineVariable(kCardNameVariable, name);
        }
    }
}

class cVendorCommand : public cBlockCommandT<cGraphicsOptionState> {
public:
    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);
};

void cVendorCommand::Init(void* name, cICommandParser* parser) {
    cBlockCommand::Init(name, parser);
    mParser = reinterpret_cast<cGraphicsOptionState*>(parser);
    AddCommand(new cCardCommand);
}

void cVendorCommand::Execute(cICommandArguments* arguments) {
    mOwner->SetCommand(this);
    int count;
    char** values = arguments->GetOptionalValues(count, 2, 0x7fffffff);
    mParser->mVendor.clear();
    if (!mParser->mbCardFound) {
        const char* name = values[0];
        for (int i = 1; i < count; i++) {
            if (ParseSndDataSourceDef(values[i]) == mParser->mVendorID) {
                mParser->mVendor = name;
                mParser->mCardVendor = name;
                mOwner->DefineVariable(kVendorVariable, name);
            }
        }
    }
}

class cLogSystemInfoCommand : public cCommandT<cGraphicsOptionState> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cLogSystemInfoCommand::Execute(cICommandArguments* arguments) {
    mParser->mLog.push_back(std::string(arguments->GetValues(1)[0]));
}

class cOptionSettingCommand : public cCommandT<cGraphicsOptionState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cOptionBoolPropertyCommand : public cCommandT<cGraphicsOptionState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cOptionIntPropertyCommand : public cCommandT<cGraphicsOptionState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cOptionSintPropertyCommand : public cCommandT<cGraphicsOptionState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cOptionUintPropertyCommand : public cCommandT<cGraphicsOptionState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cOptionFloatPropertyCommand : public cCommandT<cGraphicsOptionState> {
public:
    virtual void Execute(cICommandArguments* arguments);
    virtual const char* GetName();
};

class cOptionBlockCommand : public cBlockCommandT<cGraphicsOptionState> {
public:
    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);
};

void cOptionBlockCommand::Init(void* name, cICommandParser* parser) {
    cBlockCommand::Init(name, parser);
    mParser = reinterpret_cast<cGraphicsOptionState*>(parser);
    AddCommand(new cOptionSettingCommand);
    AddCommand(new cOptionBoolPropertyCommand);
    AddCommand(new cOptionIntPropertyCommand);
    AddCommand(new cOptionSintPropertyCommand);
    AddCommand(new cOptionUintPropertyCommand);
    AddCommand(new cOptionFloatPropertyCommand);
}

void cOptionBlockCommand::Execute(cICommandArguments* arguments) {
    mOwner->SetCommand(this);
    char** values = arguments->GetValues(1);
    mParser->mOption = mParser->mOptions.size();
    mParser->mOptions.resize(mParser->mOption + 1);
    mParser->mOptions.back().mName.assign(values[0], strlen(values[0]));
    mParser->mSetting = -1;
}

}  // namespace nGraphicsOptionCommands
