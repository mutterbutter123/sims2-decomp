// cTSUICommand: a user interface command that can be queued and run.
#include <vector>
#include "IGZUnknown.h"
#include "cRZString.h"

// guess: member names are inferred from behaviour.

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();

    uint32 mRefCount;  // guess
};

class cTSUserToolUndoableObject : public cIGZUnknown {  // guess
};

template <class T>
class cRefHolder {  // guess
public:
    // Not matching yet
    cRefHolder(T* p = 0) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    // Not matching yet
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    // Not matching yet
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }

    T* mPtr;
};

class cITSUICommand : public cTSUserToolUndoableObject {  // guess
public:
    virtual void Command03();
    virtual void Command04();
    virtual void Command05();
    virtual void Command06();
    virtual void Command07();
    virtual void Command08();
    virtual void Command09();
    virtual void Command10();
    virtual void Command11();
    virtual void Command12();
    virtual void Command13();
    virtual void Command14();
    virtual void Command15();
    virtual void Command16();
    virtual void Command17();
    virtual void Command18();
    virtual void Command19();
    virtual void Command20();
    virtual void Command21();
    virtual void Command22();
    virtual void Command23();
    virtual void Command24();
    virtual void Command25();
    virtual void Command26();
    virtual void Command27();
    virtual void AddSubCommand(cITSUICommand* command);
    virtual uint32 GetSubCommandCount();
    virtual cITSUICommand* GetSubCommand(uint32 index);
    virtual void Command31();
    virtual void Command32();
    virtual bool TickDelay();
};

class cTSUICommand : public cRZUnknown, public cITSUICommand {
public:
    cTSUICommand();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUICommand();
    virtual void AddSubCommand(cITSUICommand* command);
    virtual uint32 GetSubCommandCount();
    virtual cITSUICommand* GetSubCommand(uint32 index);
    virtual bool TickDelay();

    char mUnknown0C[0x24];  // guess
    int mDelay;             // 0x30, guess
    cRZString mName;        // 0x34, guess
    cRZString mText;        // 0x54, guess
    cRZString mDescription; // 0x74, guess
    uint32 mUnknown94;      // guess
    std::vector<cRefHolder<cTSUserToolUndoableObject>> mSubCommands;  // 0x98, guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cTSUICommand::cTSUICommand() {}

cTSUICommand::~cTSUICommand() {}

bool cTSUICommand::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xc33b775) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSUICommand*>(this);
    AddRef();
    return true;
}

void cTSUICommand::AddSubCommand(cITSUICommand* command) {
    if (command) {
        mSubCommands.push_back(command);
    }
}

uint32 cTSUICommand::GetSubCommandCount() {
    return mSubCommands.size();
}

cITSUICommand* cTSUICommand::GetSubCommand(uint32 index) {
    if (index < mSubCommands.size()) return static_cast<cITSUICommand*>(mSubCommands[index].mPtr);
    return 0;
}

bool cTSUICommand::TickDelay() {
    if (mDelay != 0) --mDelay;
    return mDelay == 0;
}
