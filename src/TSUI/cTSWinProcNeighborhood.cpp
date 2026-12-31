// cTSWinProcNeighborhood: the window procedure of the neighborhood view.
#include <string>
#include "IGZUnknown.h"
#include "cGZMessage.h"
#include "cIGZMessage2.h"
#include "cIGZWin.h"

class cRZSettingKey : public std::string {  // guess
public:
    cRZSettingKey(const char* name);
    ~cRZSettingKey();
};

class cITSUIRoot : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
};

cITSUIRoot* GetUIRoot();

class cIGZWinProc : public cIGZUnknown {  // guess
public:
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message) = 0;
};

class cRZRefCount {  // guess
public:
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mRefCount;  // guess
};

class cVariantRef {  // guess
public:
    cVariantRef& operator=(cIGZUnknown* other);
    cIGZUnknown* mPtr;
};

class cTSMessageRegistration {  // guess
public:
    void Unregister(cIGZMessageTarget2* target, int flags);  // guess
    uint32 mData[2];  // guess
};

class cITSSettingsServer {  // guess
public:
    virtual void Settings00();
    virtual void Settings01();
    virtual void Settings02();
    virtual void Settings03();
    virtual void Settings04();
    virtual void Watch(cIGZMessageTarget2* target, uint32 id, const cRZSettingKey& key);  // guess
};

class cServiceRef {
public:
    void Release();
};

class cCatalogServerRef : public cServiceRef {  // guess
public:
    cCatalogServerRef();
    ~cCatalogServerRef();
    cITSSettingsServer* mPtr;
};

class cTSWinProcNeighborhood : public cIGZWinProc, public cIGZMessageTarget2, public cRZRefCount {
public:
    cTSWinProcNeighborhood();
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    void UpdateUnknown1();                  // guess
    void UpdateUnknown2(cIGZWin* window);  // guess

    char pad10[8];                         // guess
    cVariantRef mVariable18;               // guess
    cVariantRef mVariable1C;               // guess
    cTSMessageRegistration mRegistration;  // guess
};

uint32 cTSWinProcNeighborhood::AddRef() {
    return cRZRefCount::AddRef();
}

uint32 cTSWinProcNeighborhood::Release() {
    return cRZRefCount::Release();
}

bool cTSWinProcNeighborhood::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0xa2bf8ad6:
        UpdateUnknown1();
        break;
    case 0xa2bf8ad5:
        UpdateUnknown2(window);
        break;
    case 0xa2bf8ad3: {
        cIGZWin* bottom = window->GetChildByID(0x4be6ed7d);
        if (bottom) bottom->SetPosition(0, window->GetHeight() - bottom->GetHeight());
        cIGZWin* right = window->GetChildByID(0x4be6ed80);
        if (right) {
            uint32 width = GetUIRoot()->GetMainWindow()->GetWidth();
            right->SetPosition((width - right->GetWidth()) / 2, 0);
        }
        break;
    }
    default:
        return false;
    }
    return true;
}

void cTSWinProcNeighborhood::UpdateUnknown1() {
    cIGZMessageTarget2* target = static_cast<cIGZMessageTarget2*>(this);
    mRegistration.Unregister(target, 0);
    mVariable18 = 0;
    mVariable1C = 0;
    cCatalogServerRef server;
    cRZSettingKey key("neighborhoodWindowFillColor");
    server.mPtr->Watch(target, 0xebd7920c, key);
}
