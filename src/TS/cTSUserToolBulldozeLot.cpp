// cTSUserToolBulldozeLot: the neighborhood tool that bulldozes lots.
#include <stddef.h>

#include "IGZUnknown.h"

class cIGZVariant;
class cIGZMessage2 : public cIGZUnknown {
public:
    virtual void Message03();
    virtual uint32 GetType();  // guess
};

class cIGZMessageTarget2 : public cIGZUnknown {
public:
    virtual bool DoMessage(cIGZMessage2* message);
};

class cITSUserTool : public cIGZMessageTarget2 {
public:
    virtual bool Init(cIGZVariant* args);
    virtual bool Shutdown();
    virtual void Tool06();
    virtual void Tool07();
    virtual void Tool08();
    virtual void Tool09();
    virtual bool KeyCommand(cIGZMessage2* message, bool handled);
    virtual void StateChange(uint32 state);
    virtual void Tool12();
    virtual void Tool13();
    virtual void Tool14();
    virtual uint32 GetID();
};

class cTSToolOwner : public cIGZUnknown {  // guess
public:
    virtual void Owner03();
    virtual void Owner04();
    virtual void Owner05();
    virtual void Owner06();
    virtual void Owner07();
    virtual void Owner08();
    virtual void Owner09();
    virtual void Owner10();
    virtual void Owner11();
    virtual void Owner12();
    virtual void Owner13();
    virtual void Owner14();
    virtual void Owner15();
    virtual void Owner16();
    virtual void Owner17();
    virtual void SetStatus(int a, int b);  // guess
};

class cTSNHoodUserToolBase : public cITSUserTool {
public:
    virtual bool Shutdown();
    virtual ~cTSNHoodUserToolBase();

    cTSToolOwner* mOwner;  // guess
    uint32 mUnknown08[28];  // guess
};

class cTSWantMessage {  // guess
public:
    static void* operator new(size_t size);
    static void operator delete(void* ptr);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Msg03();
    virtual void Msg04();
    virtual void SetType(uint32 type);  // guess
    virtual void Msg06();
    virtual void Msg07();
    virtual void Msg08();
    virtual void Msg09();
    virtual void Msg10();
    virtual void SetSource(uint32 id);  // guess

    uint32 mData[10];  // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void Server03();
    virtual bool PostMessage(cTSWantMessage* message, int flags);  // guess
};
cTSMessageServer* GetMessageServer();

struct cMessageRef {  // guess
    // Not matching yet
    cMessageRef(cTSWantMessage* p) : mPtr(p) {
        if (mPtr) mPtr->AddRef();
    }
    // Not matching yet
    ~cMessageRef() {
        if (mPtr) mPtr->Release();
    }
    cTSWantMessage* mPtr;
};

class cTSUserToolBulldozeLot : public cTSNHoodUserToolBase {
public:
    virtual bool Shutdown();
    virtual bool UnidentifiedSlot10(cIGZMessage2* message, bool handled);  // guess
    virtual ~cTSUserToolBulldozeLot();

    int mHoveredLotId;  // guess
    bool mUnknown7C;  // guess
};

bool cTSUserToolBulldozeLot::Shutdown() {
    if (mOwner) mOwner->SetStatus(0, 0);
    return cTSNHoodUserToolBase::Shutdown();
}

bool cTSUserToolBulldozeLot::UnidentifiedSlot10(cIGZMessage2* message, bool handled) {
    if (message->GetType() == 0x8ca297e2) {
        mUnknown7C = true;
        cMessageRef want(new cTSWantMessage);
        if (want.mPtr) {
            want.mPtr->SetType(0xac4dffc4);
            want.mPtr->SetSource(0x89628273);
            GetMessageServer()->PostMessage(want.mPtr, 0);
        }
        return true;
    }
    return false;
}
