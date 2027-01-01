// nTSSG::cLightRigManager: loads light rig files and hands out the rigs they describe.
#include <map>
#include <string>
#include "cRZString.h"
#include "cRZAutoRefCountAssign.h"

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool CreateInstance(uint32 classId, uint32 riid, void** out);  // guess
};
cITSResourceFactory* GetResourceFactory();

class cIGZXMLHandler : public virtual cIGZUnknown {  // guess
public:
    virtual void HandlerMethod();  // guess
};

class cIGZXMLParser : public cIGZUnknown {  // guess
public:
    virtual void Init();  // guess
    virtual void Shutdown();  // guess
    virtual void SetHandler(cIGZXMLHandler* handler, int flags);  // guess
    virtual void Parse(const char* file, int mode);  // guess
    virtual void Finish();  // guess
};

namespace nTSSG {

class cLightRigManager;

struct cLightRigParserStateBase {  // guess
    char mUnknown00[8];  // guess
};

class cLightRigAndCameraParserState : public cLightRigParserStateBase,
                                      public virtual cIGZUnknown,
                                      public virtual cIGZXMLHandler {  // guess: base order
public:
    cLightRigAndCameraParserState(cLightRigManager* manager);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown0c[0x22c];  // guess: only the size is known
};

struct cLightRigFile {  // guess
    void* mRoot;                                 // guess
    char mUnknown04[0x4c];                       // guess
    std::string mAutoRigName;                    // guess
    char mUnknown68[0x0c];                       // guess
    std::map<std::string, void*> mAnimations;    // guess
    bool mUnknown7c;                             // guess
    bool mRootMissing;                           // guess
    bool mAutoRig;                               // guess
};

class cLightRigManager : public cIGZUnknown {
public:
    cLightRigManager();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void AddRigFile(const char* file);
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void* Load(const char* name);
    virtual void SetCurrentRig(const char* name);
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void* GetRigRoot(const char* file);
    virtual void Unknown14();
    virtual void* GetAnimation(const char* file, const char* name);
    virtual bool HasRig(const char* file);
    virtual bool IsRootMissing(const char* file);
    virtual bool GetAutoRig(const char* file, cIGZString* name);
    virtual ~cLightRigManager();

    void* LoadRig(const char* name);  // guess

    uint32 mRefCount;                                        // guess
    cRZAutoRefCount<cIGZXMLParser> mParser;                  // guess
    cRZAutoRefCount<cLightRigAndCameraParserState> mState;   // guess
    std::map<std::string, cLightRigFile> mRigFiles;          // guess
    std::string mCurrentName;                                // guess
    void* mCurrentRig;                                       // guess
};

cLightRigManager::cLightRigManager() : mRefCount(0), mCurrentRig(0) {}

void cLightRigManager::SetCurrentRig(const char* name) {
    mCurrentName = name;
    mCurrentRig = LoadRig(name);
}

void cLightRigManager::AddRigFile(const char* file) {
    mParser->SetHandler(mState.mPtr, 1);
    mParser->Parse(file, 5);
    mParser->Finish();
}

bool cLightRigManager::Shutdown() {
    mRigFiles.clear();
    mParser->Shutdown();
    mParser = 0;
    mState = 0;
    return true;
}

// Not matching yet
bool cLightRigManager::Init() {
    mState = new cLightRigAndCameraParserState(this);
    cITSResourceFactory* factory = GetResourceFactory();
    mParser = 0;
    factory->CreateInstance(0x5cf9459a, 0x1cf94583, (void**)mParser.AsPPObj());
    mParser->Init();
    return true;
}

}  // namespace nTSSG
