// Script commands outside the effect scripts: what their sources share on top of cTSEffectCommands.h.
#pragma once

#include "cTSEffectCommands.h"

// guess: every name here is inferred from behaviour and from the command strings.

struct cVector4 {  // guess
    float x, y, z, w;
};

// A colour as the parser returns it; the settings keep it as a vector.
struct cColorRGB {  // guess
    operator cVector3() const { return reinterpret_cast<const cVector3&>(*this); }

    float r, g, b;
};

void CheckCommand(bool condition, const char* message);  // guess

// The words of a text that a command takes apart itself.
namespace nGZCommandParser {
class cArguments : public cICommandArguments {  // guess: the base class
public:
    virtual char** Positional(uint32* count, uint32 minimum, uint32 maximum);

    char mData[0x2c];  // guess
};
}  // namespace nGZCommandParser

class cCommandArguments : public nGZCommandParser::cArguments {  // guess
public:
    cCommandArguments();
    ~cCommandArguments();
    void Parse(const char* text, bool switches, bool trim);  // guess
    virtual int GetCount();
};

// Base of the small commands that keep only the parser.
class cMetaCommand : public cICommand {  // guess
public:
    cMetaCommand();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Init(void* name, cICommandParser* parser);

    uint32 mRefCount;  // guess
};

template <class T>
class cMetaCommandT : public cMetaCommand {  // guess
public:
    T* mParser;  // guess
};
