// Factory functions of classes with virtual base classes: allocate one object and return its interface.
// The classes are only sized here, and the constructors stay external calls as in the game. Where the game goes
// through the class's own interface to cIGZUnknown, the source has a cast to that interface.
#include "cSceneClassBases.h"

namespace nGZSceneGraph {

class cLODLevelsTable : public nGZCommandParser::cBaseParser {
public:
    cLODLevelsTable();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIGZUnknown* Create();  // guess

    char mUnknown[0xc];  // guess: only the size is known
};

}  // namespace nGZSceneGraph

class cITSEffectsParser : public virtual nGZCommandParser::cIBaseParser {
public:
    virtual void TSEffectsParserMethod();  // guess: it has methods of its own
};

class cTSEffectsParser : public virtual cITSEffectsParser, public nGZCommandParser::cBaseParser {
public:
    cTSEffectsParser();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIGZUnknown* Create();  // guess

    char mUnknown[0xf8];  // guess: only the size is known
};

namespace nGZSceneGraph {

cIGZUnknown* cLODLevelsTable::Create() {
    return new cLODLevelsTable;
}

}  // namespace nGZSceneGraph

namespace nGZCommandParser {

cIGZUnknown* cBaseParser::Create() {
    return new cBaseParser;
}

}  // namespace nGZCommandParser

cIGZUnknown* cTSEffectsParser::Create() {
    return new cTSEffectsParser;
}
