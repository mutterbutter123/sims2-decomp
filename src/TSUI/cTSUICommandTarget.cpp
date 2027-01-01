// cTSUICommandTarget: an object that UI commands can be registered with and run on.
#include <list>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"

// guess: member and method names are inferred from behaviour and the Mac version.

template <class T>
class cRefHolder {  // guess
public:
    // Not matching yet
    cRefHolder(T* p) : mPtr(p) {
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
    // Not matching yet
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cRZUnknown : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cRZUnknown();
    virtual void Unknown04();
    virtual void Unknown05();
    uint32 mRefCount;  // guess
};

class cUICommandTriggers {  // guess
public:
    virtual void Trigger00();
    virtual void Trigger01();
    virtual void Trigger02();
    virtual void Trigger03();
    virtual void Trigger04();
    virtual void Trigger05();
    virtual void Trigger06();
    virtual void Trigger07();
    virtual void Trigger08();
    virtual void Trigger09();
    virtual void Trigger10();
    virtual bool Contains(uint32 trigger, bool exact);  // guess
};

class cITSUICommand : public cIGZUnknown {  // guess
public:
    virtual void Command03();
    virtual void Command04();
    virtual uint32 GetId();  // guess
    virtual void Command06();
    virtual cUICommandTriggers* GetTriggers();  // guess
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
    virtual void SetData(long data);  // guess
    virtual void Command19();
    virtual void Command20();
    virtual void Command21();
    virtual void Command22();
    virtual void Command23();
    virtual void SetContext(void* context);  // guess
    virtual void Command25();
    virtual void Command26();
    virtual void Command27();
    virtual void Command28();
    virtual void Command29();
    virtual void Command30();
    virtual void Command31();
    virtual void Command32();
    virtual bool CanExecute();  // guess
    virtual void PreExecute();  // guess
    virtual void PostExecute();  // guess
};

class cTSUserToolUndoableObject : public cITSUICommand {};  // guess

class cITSUICommandTarget : public cIGZUnknown {  // guess
public:
    virtual void Target03();
    virtual void Target04();
    virtual void Target05();
    virtual void Target06();
    virtual void Target07();
    virtual void Target08();
    virtual void Target09();
    virtual void Target10();
    virtual void Target11();
    virtual bool AddCommand(cITSUICommand* command);  // guess
    virtual void Target13();
    virtual cITSUICommand* GetCommand(uint32 index);  // guess
    virtual cITSUICommand* FindCommandByTrigger(uint32 trigger);  // guess
    virtual void Target16();
    virtual bool DispatchCommand(cITSUICommand* command, uint32 options);  // guess
    virtual bool QueueCommandByName(uint32 trigger, uint32 options);  // guess
    virtual bool DispatchByTrigger(uint32 trigger, long data, void* context, uint32 options);  // guess
    virtual bool DispatchById(uint32 id, long data, void* context, uint32 options);  // guess
    virtual bool HasRegisteredTrigger(uint32 trigger);  // guess
    virtual bool HasRegisteredId(uint32 id);  // guess
    virtual void Target23();
    virtual void UpdatePendingCommands();  // guess
};

class cTSUICommandTarget : public cRZUnknown, public cITSUICommandTarget {
public:
    cTSUICommandTarget();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSUICommandTarget();
    virtual bool AttemptExecuteCommand(cITSUICommand* command);
    virtual void ExecuteCommand(cITSUICommand* command);
    virtual bool AddCommand(cITSUICommand* command);  // guess
    virtual cITSUICommand* GetCommand(uint32 index);  // guess
    virtual cITSUICommand* FindCommandByTrigger(uint32 trigger);  // guess
    virtual bool QueueCommandByName(uint32 trigger, uint32 options);  // guess
    virtual bool DispatchByTrigger(uint32 trigger, long data, void* context, uint32 options);  // guess
    virtual bool DispatchById(uint32 id, long data, void* context, uint32 options);  // guess
    virtual bool HasRegisteredTrigger(uint32 trigger);  // guess
    virtual bool HasRegisteredId(uint32 id);  // guess
    virtual void UpdatePendingCommands();  // guess

    char mUnknown0C[8];  // 0x0c - 0x13 (guess)
    cRZString mPendingName;   // 0x14 (guess)
    cRZString mPendingText;   // 0x34 (guess)
    std::vector<cRefHolder<cTSUserToolUndoableObject>> mCommands;  // 0x54 (guess)
    std::list<cRZAutoRefCount<cITSUICommand>> mRegisteredCommands;  // 0x60 (guess)
};

template class std::vector<cRZAutoRefCount<cITSUICommand> >;

cTSUICommandTarget::cTSUICommandTarget() {}  // guess

cTSUICommandTarget::~cTSUICommandTarget() {
}

bool cTSUICommandTarget::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x4c3388eb) return cRZUnknown::QueryInterface(id, out);
    *out = static_cast<cITSUICommandTarget*>(this);
    AddRef();
    return true;
}

bool cTSUICommandTarget::AttemptExecuteCommand(cITSUICommand* command) {
    if (command && command->CanExecute()) {
        command->PreExecute();
        ExecuteCommand(command);
        command->PostExecute();
        return true;
    }
    return false;
}

bool cTSUICommandTarget::AddCommand(cITSUICommand* command) {
    if (command) {
        cRefHolder<cTSUserToolUndoableObject> holder(static_cast<cTSUserToolUndoableObject*>(command));
        mCommands.push_back(std::move(holder));
        return true;
    }
    return false;
}

bool cTSUICommandTarget::DispatchByTrigger(uint32 trigger, long data, void* context, uint32 options) {
    cITSUICommand* command = static_cast<cITSUICommandTarget&>(*this).FindCommandByTrigger(trigger);
    if (command) {
        command->SetData(data);
        command->SetContext(context);
        return static_cast<cITSUICommandTarget&>(*this).DispatchCommand(command, options);
    }
    return false;
}

bool cTSUICommandTarget::DispatchById(uint32 id, long data, void* context, uint32 options) {
    cITSUICommand* command = static_cast<cITSUICommandTarget&>(*this).GetCommand(id);
    if (command) {
        command->SetData(data);
        command->SetContext(context);
        return static_cast<cITSUICommandTarget&>(*this).DispatchCommand(command, options);
    }
    return false;
}

bool cTSUICommandTarget::QueueCommandByName(uint32 trigger, uint32 options) {
    cITSUICommand* command = static_cast<cITSUICommandTarget&>(*this).FindCommandByTrigger(trigger);
    if (command)
        return static_cast<cITSUICommandTarget&>(*this).DispatchCommand(command, options);
    return false;
}

cITSUICommand* cTSUICommandTarget::GetCommand(uint32 index) {
    if (index < mCommands.size()) return mCommands[index];
    return 0;
}

void cTSUICommandTarget::UpdatePendingCommands() {
    if (mRegisteredCommands.empty()) return;
    cRZAutoRefCount<cITSUICommand> command(mRegisteredCommands.front().mPtr);
    if (AttemptExecuteCommand(command))
        mRegisteredCommands.pop_front();
}

cITSUICommand* cTSUICommandTarget::FindCommandByTrigger(uint32 trigger) {
    for (auto it = mCommands.begin(); it != mCommands.end(); ++it) {
        cITSUICommand* command = *it;
        if (command && command->GetTriggers()->Contains(trigger, false))
            return command;
    }
    return 0;
}

bool cTSUICommandTarget::HasRegisteredTrigger(uint32 trigger) {
    for (auto it = mRegisteredCommands.begin(); it != mRegisteredCommands.end(); ++it) {
        const auto& command = *it;
        if (command && command->GetTriggers()->Contains(trigger, false))
            return true;
    }
    return false;
}

bool cTSUICommandTarget::HasRegisteredId(uint32 id) {
    for (auto it = mRegisteredCommands.begin(); it != mRegisteredCommands.end(); ++it) {
        const auto& command = *it;
        if (command && command->GetId() == id)
            return true;
    }
    return false;
}
