// cTSUserToolUndoManager: the undo and redo stacks of the user tools.
#include <vector>

#include "IGZUnknown.h"

class cITSUserToolUndoable : public cIGZUnknown {  // guess
public:
    virtual bool Init() = 0;  // guess
    virtual bool Shutdown() = 0;  // guess
    virtual long CommitIt() = 0;  // guess
    virtual long UndoIt() = 0;  // guess
    virtual long RedoIt() = 0;  // guess
    virtual long ResetIt() = 0;  // guess
    virtual void SetCost(long cost) = 0;  // guess
    virtual bool NoCharge() = 0;  // guess
    virtual long GetState() = 0;  // guess
    virtual long Cost() = 0;  // guess
    virtual long TotalCost() = 0;  // guess
    virtual long GetCostParam1() = 0;  // guess
    virtual long GetCostParam2() = 0;  // guess
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 type, uint32 iid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();  // guess

class cTSWantMessage {  // guess
public:
    cTSWantMessage();
    static void* operator new(size_t size);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Want03();
    virtual void Want04();
    virtual void SetType(uint32 type);  // guess
    virtual void Want06();
    virtual void Want07();
    virtual void Want08();
    virtual void Want09();
    virtual void Want10();
    virtual void SetData1(long value);  // guess
    virtual void Want12();
    virtual void Want13();
    virtual void Want14();
    virtual void Want15();
    virtual void SetData2(long value);  // guess
    virtual void Want17();
    virtual void Want18();
    virtual void Want19();
    virtual void Want20();
    virtual void SetData3(long value);  // guess

    char mData[0x28];  // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void PostMessage(cTSWantMessage* message);  // guess
};
cTSMessageServer* GetMessageServer();

// Owning pointer to a message.
class cWantMessageRef {  // guess
public:
    // Not matching yet
    cWantMessageRef(cTSWantMessage* message) : mPtr(message) {
        if (mPtr) mPtr->AddRef();
    }
    // Not matching yet
    ~cWantMessageRef() {
        if (mPtr) mPtr->Release();
    }
    // Not matching yet
    cTSWantMessage* operator->() const { return mPtr; }
    // Not matching yet
    operator cTSWantMessage*() const { return mPtr; }

    cTSWantMessage* mPtr;
};

class cTSSound {  // guess
public:
    virtual void Sound00(); virtual void Sound01(); virtual void Sound02(); virtual void Sound03();
    virtual void Sound04(); virtual void Sound05(); virtual void Sound06(); virtual void Sound07();
    virtual void Sound08(); virtual void Sound09(); virtual void Sound10();
    virtual void Play(int type, uint32 id, int a, int b, int c);  // guess
};
cTSSound* GetSound();

extern const uint32 kUndoChargeSound;  // guess
extern const uint32 kUndoRefundSound;  // guess
extern const uint32 kUndoSound;  // guess
extern const uint32 kRedoSound;  // guess

class cITSUserToolUndoManager : public cIGZUnknown {  // guess
public:
    virtual bool CreateUndoable(uint32 clsid, void** out) = 0;
    virtual void SubmitUndoable(cITSUserToolUndoable* undoable) = 0;
    virtual void UndoLastCommand() = 0;
    virtual void RedoLastCommand() = 0;
    virtual void FlushCommandQueues() = 0;
    virtual bool CanUndo() = 0;  // guess
    virtual bool CanRedo() = 0;  // guess
};

class cTSUserToolUndoManager : public cITSUserToolUndoManager {
public:
    cTSUserToolUndoManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool CreateUndoable(uint32 clsid, void** out);
    virtual void SubmitUndoable(cITSUserToolUndoable* undoable);
    virtual void UndoLastCommand();
    virtual void RedoLastCommand();
    virtual void FlushCommandQueues();
    virtual bool CanUndo();
    virtual bool CanRedo();
    virtual ~cTSUserToolUndoManager();

    void ReleaseUndoList();
    void ReleaseRedoList();
    void NotifyUndoRedoStateChange(long type, long a, long b);

    uint32 mRefCount;  // guess
    std::vector<cITSUserToolUndoable*> mUndoList;  // guess
    std::vector<cITSUserToolUndoable*> mRedoList;  // guess
};

cTSUserToolUndoManager::cTSUserToolUndoManager() : mRefCount(0) {  // guess
}

bool cTSUserToolUndoManager::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    case 0xa9a7399b:
        *out = this;
        AddRef();
        return true;
    default:
        return false;
    }
}

bool cTSUserToolUndoManager::CreateUndoable(uint32 clsid, void** out) {
    GetResourceFactory()->CreateInstance(clsid, 0x9a7320d, out);
    return static_cast<cITSUserToolUndoable*>(*out)->Init();
}

// Not matching yet
void cTSUserToolUndoManager::SubmitUndoable(cITSUserToolUndoable* undoable) {
    if (undoable->GetState() != 2) {
        if (!undoable->NoCharge()) {
            if (undoable->TotalCost() > 0) {
                if (GetSound()) GetSound()->Play(1, kUndoChargeSound, 0, 0, 0);
            } else if (undoable->TotalCost() < 0) {
                if (GetSound()) GetSound()->Play(1, kUndoRefundSound, 0, 0, 0);
            }
        }
        if (undoable->CommitIt()) {
            FlushCommandQueues();
            return;
        }
    }
    if (mUndoList.size() == mUndoList.max_size()) {
        if (mUndoList.front()) {
            mUndoList.front()->Shutdown();
            mUndoList.front()->Release();
            mUndoList.front() = 0;
        }
        mUndoList.erase(mUndoList.begin(), mUndoList.begin() + 1);
    }
    if (undoable->GetState() == 2) {
        undoable->AddRef();
        mUndoList.push_back(undoable);
        ReleaseRedoList();
    }
    long a = undoable->GetCostParam1();
    long b = undoable->GetCostParam2();
    NotifyUndoRedoStateChange(1, a, b);
}

void cTSUserToolUndoManager::UndoLastCommand() {
    long type = 2;
    long a = mUndoList.back()->GetCostParam1();
    long b = mUndoList.back()->GetCostParam2();
    if (mUndoList.back()->UndoIt()) {
        ReleaseUndoList();
        type = 0;
    } else {
        mRedoList.push_back(mUndoList.back());
        mUndoList.pop_back();
        if (GetSound()) GetSound()->Play(1, kUndoSound, 0, 0, 0);
    }
    NotifyUndoRedoStateChange(type, a, b);
}

void cTSUserToolUndoManager::RedoLastCommand() {
    long type = 3;
    long a = mRedoList.back()->GetCostParam1();
    long b = mRedoList.back()->GetCostParam2();
    if (mRedoList.back()->RedoIt()) {
        ReleaseRedoList();
        type = 0;
    } else {
        mUndoList.push_back(mRedoList.back());
        mRedoList.pop_back();
        if (GetSound()) GetSound()->Play(1, kRedoSound, 0, 0, 0);
    }
    NotifyUndoRedoStateChange(type, a, b);
}

void cTSUserToolUndoManager::FlushCommandQueues() {
    ReleaseUndoList();
    ReleaseRedoList();
}

bool cTSUserToolUndoManager::CanUndo() {
    return !mUndoList.empty();
}

bool cTSUserToolUndoManager::CanRedo() {
    return !mRedoList.empty();
}

cTSUserToolUndoManager::~cTSUserToolUndoManager() {
    FlushCommandQueues();
}

void cTSUserToolUndoManager::ReleaseUndoList() {
    for (std::vector<cITSUserToolUndoable*>::iterator it = mUndoList.begin();
         it != mUndoList.end(); ++it) {
        if (*it) {
            (*it)->Shutdown();
            (*it)->Release();
            *it = 0;
        }
    }
    mUndoList.erase(mUndoList.begin(), mUndoList.end());
}

void cTSUserToolUndoManager::ReleaseRedoList() {
    for (std::vector<cITSUserToolUndoable*>::iterator it = mRedoList.begin();
         it != mRedoList.end(); ++it) {
        if (*it) {
            (*it)->Shutdown();
            (*it)->Release();
            *it = 0;
        }
    }
    mRedoList.erase(mRedoList.begin(), mRedoList.end());
}

void cTSUserToolUndoManager::NotifyUndoRedoStateChange(long type, long a, long b) {
    cTSMessageServer* server = GetMessageServer();
    cWantMessageRef message(new cTSWantMessage);
    message->SetType(0x98);
    message->SetData1(type);
    message->SetData2(a);
    message->SetData3(b);
    server->PostMessage(message);
}
