// Script commands that give a material pass an attribute: the shape colour of the object editor, or the user light.
#include "cScriptCommands.h"

// guess: member and method names here are inferred from behaviour and from the command strings.

// What every shader controller shares.
template <class T>
class cShaderControllerT : public cIGZUnknown {  // guess
public:
    cShaderControllerT();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mRefCount;   // guess
    bool mbRegistered;  // guess
    uint32 mHash;       // guess
};

// Not matching yet
template <class T>
cShaderControllerT<T>::cShaderControllerT() : mRefCount(0), mbRegistered(false), mHash(0) {}

class cIAttributeEdithShapeColor;

class cAttributeEdithShapeColor : public cShaderControllerT<cIAttributeEdithShapeColor> {  // guess
public:
    cAttributeEdithShapeColor();
};

// Not matching yet
cAttributeEdithShapeColor::cAttributeEdithShapeColor() {}

class cIApplyUserLightState;

class cApplyUserLightState : public cShaderControllerT<cIApplyUserLightState> {  // guess
public:
    cApplyUserLightState(int kind, uint32 index);

    int mKind;      // guess
    uint32 mIndex;  // guess
};

// Not matching yet
cApplyUserLightState::cApplyUserLightState(int kind, uint32 index) : mKind(kind), mIndex(index) {}

class cIMaterialPass : public cIGZUnknown {  // guess
public:
    virtual void Pass03(); virtual void Pass04(); virtual void Pass05(); virtual void Pass06(); virtual void Pass07();
    virtual void Pass08();
    virtual void AddAttribute(uint32 pass, cIGZUnknown* attribute);  // guess
};

// What the commands see of the material parser.
class cMaterialParserState : public cParserPrimary, public cICommandParser, public cParserCore {  // guess
public:
    char mUnknown00c[0x1c4];  // guess
    uint32 mSection;          // 0x1d0  guess
    char mUnknown1d4[0x28];   // guess
    cIMaterialPass* mPass;    // 0x1fc  guess
    char mUnknown200[0x7c];   // guess
    uint32 mPassIndex;        // 0x27c  guess
};

extern cKeywordTable kUserLightKinds;  // guess

class cUserLightCommand : public cCommandT<cMaterialParserState> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cUserLightCommand::Execute(cICommandArguments* arguments) {
    if (mParser->mSection == 4) {
        arguments->CheckSwitchesUsed();
        char** values = arguments->GetValues(2);
        int kind = kUserLightKinds.Find(values[0]);
        uint32 index = mParser->ParseLong(values[1]);
        cRZAutoRefCount<cApplyUserLightState> attribute(new cApplyUserLightState(kind, index));
        mParser->mPass->AddAttribute(mParser->mPassIndex, attribute);
    }
}

namespace nEdithShapeColorCommands {  // guess: unnamed in the game

class cEdithShapeColorCommand : public cCommandT<cMaterialParserState> {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cEdithShapeColorCommand::Execute(cICommandArguments* arguments) {
    if (mParser->mSection == 4) {
        arguments->CheckSwitchesUsed();
        cRZAutoRefCount<cAttributeEdithShapeColor> attribute(new cAttributeEdithShapeColor);
        mParser->mPass->AddAttribute(mParser->mPassIndex, attribute);
    }
}

}  // namespace nEdithShapeColorCommands
