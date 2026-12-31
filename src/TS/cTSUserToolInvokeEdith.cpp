// cTSUserToolInvokeEdith: the user tool that invokes the Edith object editor.
#include "IGZUnknown.h"

class cIGZVariant;
class cIGZMessage2 : public cIGZUnknown {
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

class cITSObject : public cIGZUnknown {
public:
    virtual void Object03(); virtual void Object04(); virtual void Object05(); virtual void Object06();
    virtual void Object07(); virtual void Object08(); virtual void Object09(); virtual void Object10();
    virtual void Object11(); virtual void Object12(); virtual void Object13(); virtual void Object14();
    virtual void Object15(); virtual void Object16(); virtual void Object17(); virtual void Object18();
    virtual void Object19(); virtual void Object20(); virtual void Object21(); virtual void Object22();
    virtual void Object23(); virtual void Object24(); virtual void Object25(); virtual void Object26();
    virtual void Object27(); virtual void Object28(); virtual void Object29(); virtual void Object30();
    virtual void Object31(); virtual void Object32(); virtual void Object33(); virtual void Object34();
    virtual void Object35(); virtual void Object36(); virtual void Object37(); virtual void Object38();
    virtual void Object39(); virtual void Object40(); virtual void Object41(); virtual void Object42();
    virtual void Object43(); virtual void Object44(); virtual void Object45(); virtual void Object46();
    virtual short GetID();  // guess
    virtual void Object48(); virtual void Object49(); virtual void Object50(); virtual void Object51();
    virtual void Object52(); virtual void Object53(); virtual void Object54(); virtual void Object55();
    virtual void Object56(); virtual void Object57(); virtual void Object58(); virtual void Object59();
    virtual void Object60(); virtual void Object61(); virtual void Object62(); virtual void Object63();
    virtual void Object64(); virtual void Object65(); virtual void Object66(); virtual void Object67();
    virtual void Object68(); virtual void Object69(); virtual void Object70(); virtual void Object71();
    virtual void Object72(); virtual void Object73(); virtual void Object74(); virtual void Object75();
    virtual void Object76(); virtual void Object77(); virtual void Object78(); virtual void Object79();
    virtual void Object80(); virtual void Object81(); virtual void Object82(); virtual void Object83();
    virtual void Object84(); virtual void Object85(); virtual void Object86(); virtual void Object87();
    virtual void Object88(); virtual void Object89(); virtual void Object90(); virtual void Object91();
    virtual void Object92(); virtual void Object93(); virtual void Object94(); virtual void Object95();
    virtual void Object96(); virtual void Object97(); virtual void Object98(); virtual void Object99();
    virtual void Object100(); virtual void Object101(); virtual void Object102(); virtual void Object103();
    virtual void Object104(); virtual void Object105(); virtual void Object106(); virtual void Object107();
    virtual void Object108(); virtual void Object109(); virtual void Object110(); virtual void Object111();
    virtual void Object112(); virtual void Object113(); virtual void Object114(); virtual void Object115();
    virtual void Object116(); virtual void Object117(); virtual void Object118(); virtual void Object119();
    virtual cITSObject* GetOwner();  // guess
};

class cTSWantMessage {  // guess
public:
    static void* operator new(size_t size);
    cTSWantMessage();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Msg03();
    virtual uint32 GetType();  // guess
    virtual void SetType(uint32 type);  // guess
    virtual void Msg06();
    virtual void Msg07();
    virtual bool Msg08();  // guess
    virtual int Msg09();  // guess
    virtual void* Msg10();  // guess
    virtual void SetSource(uint32 id);  // guess

    uint32 mData[10];  // guess
};

class cTSMessageServer {  // guess
public:
    virtual void Server00();
    virtual void Server01();
    virtual void Server02();
    virtual void PostMessage(cTSWantMessage* message);  // guess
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
    // Not matching yet
    cTSWantMessage* operator->() const { return mPtr; }

    cTSWantMessage* mPtr;
};

class cTSUserToolBase : public cITSUserTool {
public:
    virtual ~cTSUserToolBase();
    virtual bool OnMouseEventInternal(uint32 flags, uint32 eventType, int* pos);  // guess
    virtual void Base18();
    virtual void Base19();
    virtual void Base20();
    virtual void Base21();
    virtual void Base22();
    virtual void Base23();
    virtual void Base24();
    virtual void Base25();
    virtual void Base26();
    virtual void Base27();
    virtual void Base28();
    virtual cITSObject* Base29(int a, int b, int c, int d, int e);  // guess
    virtual void Base30();
    virtual void Base31();
    virtual void Base32();
    virtual void Base33();
    virtual void Base34();
    virtual void Base35();
    virtual void Base36();
    virtual void Base37();

    uint32 mUnknown04[6];  // guess
};

class cTSUserToolInvokeEdith : public cTSUserToolBase {
public:
    virtual ~cTSUserToolInvokeEdith();
    virtual bool OnMouseEventInternal(uint32 flags, uint32 eventType, int* pos);

    bool HitTest(int x, int y, cITSObject** out);  // guess
};

bool cTSUserToolInvokeEdith::HitTest(int x, int y, cITSObject** out) {
    cITSObject* object = Base29(x, y, 0, 0, 0);
    *out = object;
    return object != 0;
}

bool cTSUserToolInvokeEdith::OnMouseEventInternal(uint32 flags, uint32 eventType, int* pos) {
    if (eventType != 4) return false;
    cITSObject* object;
    if (HitTest(pos[0], pos[1], &object)) {
        cTSMessageServer* server = GetMessageServer();
        cMessageRef message(new cTSWantMessage);
        message->SetType(0x85);
        message->SetSource(object->GetOwner()->GetID());
        server->PostMessage(message.mPtr);
    }
    return true;
}
