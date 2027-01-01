// cDisplayList: scene graph display list bookkeeping and frame setup.
// guess: names not carried by the public sources are inferred from behaviour.
#include "IGZUnknown.h"
#include "cIGZMessage2.h"
#include "cAbstractBehaviorTypeT.h"

class cRenderDevice : public cIGZUnknown {  // guess
public:
    virtual void Device03(); virtual void Device04(); virtual void Device05();
    virtual void Device06(); virtual void Device07(); virtual void Device08();
    virtual void Device09(int value);
};

class cRenderSystem : public cIGZUnknown {  // guess
public:
    virtual void V03(); virtual void V04(); virtual void V05(); virtual void V06();
    virtual void V07(); virtual void V08(); virtual void V09(); virtual void V10();
    virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18();
    virtual void V19();
    virtual cRenderDevice* GetDevice();   // slot 20, guess
    virtual void V21(); virtual void V22(); virtual void V23(); virtual void V24();
    virtual void V25(); virtual void V26(); virtual void V27(); virtual void V28();
    virtual void V29();
    virtual void V30();
};

cRenderSystem* RenderSystem();  // guess

class cDisplayListLog : public cIGZUnknown {  // guess
public:
    cDisplayListLog(const char* name, int a, int b, int c, int d);  // guess
    virtual bool QueryInterface(uint32 id, void** out);  // guess
    virtual uint32 AddRef();  // guess
    virtual uint32 Release();  // guess

    char mUnknown04[0x14];  // guess
};

namespace nGZSceneGraph {

class cIDisplayList : public nGZEvent::cIAbstractBehaviorType {  // guess
public:
    virtual void DisplayList15();  // guess
    virtual void DisplayList16();  // guess
    virtual void DisplayList17();  // guess
    virtual void DisplayList18();  // guess
    virtual void DisplayList19();  // guess
    virtual void DisplayList20();  // guess
    virtual void DisplayList21();  // guess
    virtual void EndScene();       // slot 22, guess
    virtual void DisplayList23();  // guess
    virtual void DisplayList24();  // guess
    virtual void DisplayList25();  // guess
    virtual void DisplayList26();  // guess
    virtual void DisplayList27();  // guess
    virtual void DisplayList28();  // guess
    virtual void AddGeometry(void* a1, void* a2, void* a3, void* a4);  // slot 29, guess
    virtual void DisplayList30();  // guess
    virtual void DisplayList31();  // guess
    virtual void DisplayList32();  // guess
    virtual void DisplayList33();  // guess
    virtual void OpenLog(const char* name, int level);  // slot 34, guess
    virtual void DisplayList35();  // guess
    virtual void DisplayList36();  // guess
    virtual void DisplayList37();  // guess
    virtual void DisplayList38();  // guess
    virtual void DisplayList39();  // guess
    virtual void DisplayList40();  // guess
    virtual void DisplayList41();  // guess
    virtual void DisplayList42();  // guess
    virtual void DisplayList43();  // guess
    virtual void DisplayList44();  // guess
    virtual void DisplayList45();  // guess
    virtual void DisplayList46();  // guess
    virtual void DisplayList47();  // guess
};

struct cDrawItem {  // guess
    char mUnknown00[0x10];
    void* mField0C;
    char mUnknown14[0x1c];
    unsigned int mZero30;
    unsigned int mZero34;
    unsigned int mZero38;
    char mUnknown3C[8];
};

bool BuildDrawItem(void* out, void* a1, void* a2, void* a3, void* a4);  // guess

class cDisplayList :
    public nGZEvent::cAbstractBehaviorTypeT<cIDisplayList, nGZEvent::cRefSingleThreaded>,
    public cIGZMessageTarget2 {
public:
    virtual void Behavior03(uint32 a1, uint32 a2, uint32 a3, uint32 a4);  // slot 3, guess
    virtual void EndScene();
    virtual void AddGeometry(void* a1, void* a2, void* a3, void* a4);
    virtual void OpenLog(const char* name, int level);

    void AddDrawItem(void* item);  // guess
    void OnDeviceEvent(uint32 data);  // guess

    void* mField0C;             // +0x0c, guess
    char mUnknown10[0x1c];
    char mUnknown2C[6];
    unsigned char mField32;     // +0x32, guess
    char mUnknown33;
    unsigned int mFrameNumber;  // +0x34, guess
    char mUnknown38[0x10];
    char* mField48;             // +0x48, guess
    char* mField4C;             // +0x4c, guess
    char mUnknown50[0x90];
    char mUnknownE0[0x78];
    unsigned int mLogLevel;     // +0x158, guess
    cDisplayListLog* mLog;      // +0x15c, guess
};

void cDisplayList::EndScene() {
    if (mField48 != mField4C)
        mField4C = mField48;
    mField32 = 0;
    cRenderSystem* system = RenderSystem();
    system->GetDevice()->Device09(8);
    system->V30();
    if (mLogLevel != 0) {
        mLogLevel--;
        if (mLogLevel == 0) {
            cDisplayListLog* log = mLog;
            if (log) {
                mLog = 0;
                log->Release();
            }
        }
    }
}

void cDisplayList::AddGeometry(void* a1, void* a2, void* a3, void* a4) {
    cDrawItem item;
    item.mZero30 = 0;
    item.mZero34 = 0;
    item.mZero38 = 0;
    if (!BuildDrawItem(&item, a1, mField0C, a2, a3))
        return;
    item.mField0C = a4;
    AddDrawItem(&item);
}

void cDisplayList::OpenLog(const char* name, int level) {
    mLogLevel = level;
    cDisplayListLog* log = new cDisplayListLog(name, 0, 0, 0, 0);
    cDisplayListLog* old = mLog;
    if (log != old) {
        if (log)
            log->AddRef();
        mLog = log;
        if (old)
            old->Release();
    }
}

void cDisplayList::Behavior03(uint32 a1, uint32 a2, uint32 a3, uint32 a4) {
    cAbstractBehaviorTypeT<cIDisplayList, nGZEvent::cRefSingleThreaded>::Behavior03(a1, a2, a3, a4);
    if (a1 == 0xca7ccbbc)
        OnDeviceEvent(a3);
}

}  // namespace nGZSceneGraph
