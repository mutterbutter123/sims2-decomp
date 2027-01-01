// cTSWinProcFamilyDetails: the family panel with a thumbnail for each member.
#include <vector>
#include "IGZUnknown.h"
#include "cGZMessage.h"
#include "cWinPtr.h"
#include "cIGZWin.h"

class cIGZBuffer;

class cIGZWinBMP : public cIGZUnknown {  // guess
public:
    virtual void WinBMPUnknown03();
    virtual void WinBMPUnknown04();
    virtual void WinBMPUnknown05();
    virtual void WinBMPUnknown06();
    virtual void SetImage(cIGZBuffer* image);  // guess
};

class cITSCamera : public cIGZUnknown {  // guess
public:
    virtual cIGZBuffer* GetImage();  // guess
    virtual void SetMode(int mode);  // guess
    virtual void CameraUnknown05();
    virtual void SetLeft(int left);  // guess
    virtual void SetRight(int right);  // guess
    virtual void CameraUnknown08();
    virtual void CameraUnknown09();
    virtual void CameraUnknown10();
    virtual void CameraUnknown11();
    virtual void SetZoom(int zoom);  // guess
    virtual void CameraUnknown13();
    virtual void SetWindow(cIGZWin* window);  // guess
};

class cIGZCOM : public cIGZUnknown {  // guess
public:
    virtual bool GetClassObject(uint32 clsid, uint32 iid, void** out);  // guess
};
cIGZCOM* GetCOM();

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void ObjectUnknown();  // guess
};

class cITSSimDisplay : public cIGZUnknown {  // guess
public:
    virtual void SimDisplayUnknown03();
    virtual void SetWindow(cIGZWin* window, uint32 id);  // guess
    virtual void SimDisplayUnknown05();
    virtual void SimDisplayUnknown06();
    virtual void SimDisplayUnknown07();
    virtual void SimDisplayUnknown08();
    virtual void SimDisplayUnknown09();
    virtual void SetMode(int mode);  // guess
    virtual void SetVisible(bool visible);  // guess
};

class cTSSimDisplayBase {  // guess
public:
    virtual void SimDisplayBase00();
    uint32 mBaseData;  // guess
};

class cTSSimDisplay : public cTSSimDisplayBase, public cITSSimDisplay {
public:
    cTSSimDisplay();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    uint32 mData[16];  // guess
};

class cITSFamily : public cIGZUnknown {  // guess
public:
    virtual void FamilyUnknown03();
    virtual void FamilyUnknown04();
    virtual void FamilyUnknown05();
    virtual void FamilyUnknown06();
    virtual void FamilyUnknown07();
    virtual void FamilyUnknown08();
    virtual void FamilyUnknown09();
    virtual void FamilyUnknown10();
    virtual void FamilyUnknown11();
    virtual void FamilyUnknown12();
    virtual void FamilyUnknown13();
    virtual void FamilyUnknown14();
    virtual void FamilyUnknown15();
    virtual void FamilyUnknown16();
    virtual void FamilyUnknown17();
    virtual void FamilyUnknown18();
    virtual void FamilyUnknown19();
    virtual void FamilyUnknown20();
    virtual void FamilyUnknown21();
    virtual void FamilyUnknown22();
    virtual void FamilyUnknown23();
    virtual uint32 GetMemberCount(int flags);  // guess
    virtual void FamilyUnknown25();
    virtual void FamilyUnknown26();
    virtual uint32 GetMember(uint32 index);  // guess
};

class cITSNeighborManager : public cIGZUnknown {  // guess
public:
    virtual void NeighborManagerUnknown03();
    virtual void NeighborManagerUnknown04();
    virtual void NeighborManagerUnknown05();
    virtual void NeighborManagerUnknown06();
    virtual void NeighborManagerUnknown07();
    virtual void NeighborManagerUnknown08();
    virtual void NeighborManagerUnknown09();
    virtual void NeighborManagerUnknown10();
    virtual void NeighborManagerUnknown11();
    virtual void NeighborManagerUnknown12();
    virtual void NeighborManagerUnknown13();
    virtual void NeighborManagerUnknown14();
    virtual void NeighborManagerUnknown15();
    virtual void NeighborManagerUnknown16();
    virtual cITSObject* GetSim(uint32 id);  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void NeighborhoodSystemUnknown03();
    virtual void NeighborhoodSystemUnknown04();
    virtual void NeighborhoodSystemUnknown05();
    virtual void NeighborhoodSystemUnknown06();
    virtual void NeighborhoodSystemUnknown07();
    virtual void NeighborhoodSystemUnknown08();
    virtual void NeighborhoodSystemUnknown09();
    virtual cITSNeighborManager* GetNeighborManager();  // guess
};
cITSNeighborhoodSystem* GetNeighborhoodSystem();

void UpdateThumbnailButton(cIGZWin* window, uint32 id, bool value, uint32 extra);  // guess

// Reference held by a container element or a scope.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* ptr = 0) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    cRefHolder& operator=(const cRefHolder& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
    }
    cRefHolder& operator=(T* other);
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    cRZWinProc4();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc14();
    virtual void Proc15();
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual void Proc24();
    uint32 mRefCount;  // guess
};

class cITSWinProcFamilyDetails : public cIGZUnknown {  // guess
public:
    virtual void SetFamily(cITSFamily* family) = 0;
    virtual void SetSelectedIndex(uint32 index) = 0;
    virtual void Details05() = 0;
};

class cTSWinProcFamilyDetails : public cRZWinProc4, public cITSWinProcFamilyDetails {
public:
    cTSWinProcFamilyDetails();
    virtual ~cTSWinProcFamilyDetails();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void SetFamily(cITSFamily* family);
    virtual void SetSelectedIndex(uint32 index);
    virtual void Details05();
    void RefreshFamilyDetails();   // guess
    void SetupSimsThumbnails();    // guess

    uint32 mSelectedIndex;                                  // guess
    std::vector<cRefHolder<cITSSimDisplay> > mSimDisplays;  // guess
    std::vector<cRefHolder<cITSObject> > mSims;             // guess
    cWinPtr<cIGZWin> mWindow;                               // guess
    cWinPtr<cITSCamera> mCamera;                            // guess
    std::vector<cRefHolder<cITSObject> > mLists[4];         // guess
};

cTSWinProcFamilyDetails::cTSWinProcFamilyDetails() : mSelectedIndex(0) {}

// Not matching yet
cTSWinProcFamilyDetails::~cTSWinProcFamilyDetails() {}

bool cTSWinProcFamilyDetails::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x2d07d7f1) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcFamilyDetails*>(this);
    AddRef();
    return true;
}

bool cTSWinProcFamilyDetails::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mSimDisplays.clear();
        for (uint32 i = 0; i < 8; i++) {
            cRefHolder<cITSSimDisplay> display(new cTSSimDisplay);
            if (display) {
                display->SetMode(0);
                display->SetVisible(true);
                uint32 id = window->GetID() + 0x11 + i;
                display->SetWindow(mWindow, id);
                mSimDisplays.push_back(display);
                UpdateThumbnailButton(mWindow, id, false, 0);
            }
        }
        cWinPtr<cIGZWinBMP> view;
        if (mWindow->GetChildAsRecursive(0xc200, 0x5386d516, view.AsPPVoid())) {
            if (GetCOM()->GetClassObject(0x4bdf049e, 0x6bdf04ba, mCamera.AsPPVoid())) {
                mCamera->SetMode(0);
                mCamera->SetLeft(-100);
                mCamera->SetRight(100);
                mCamera->SetZoom(0);
                mCamera->SetWindow(mWindow);
                view->SetImage(mCamera->GetImage());
            }
        }
        return true;
    }
    return false;
}

bool cTSWinProcFamilyDetails::onDetach(cIGZWin* window, const cGZMessage& message) {
    mCamera = 0;
    mWindow = 0;
    mSims.clear();
    mSimDisplays.clear();
    return cRZWinProc4::onDetach(window, message);
}

bool cTSWinProcFamilyDetails::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (window) {
        uint32 clicked = message.mData2;
        uint32 first = mWindow->GetID() + 1;
        if (clicked >= first && clicked < first + 8) {
            mSelectedIndex = clicked - first;
            RefreshFamilyDetails();
        }
        return true;
    }
    return false;
}

void cTSWinProcFamilyDetails::SetFamily(cITSFamily* family) {
    std::vector<cRefHolder<cITSObject> >& sims = mSims;
    sims.clear();
    if (family) {
        cITSNeighborhoodSystem* system = GetNeighborhoodSystem();
        if (system) {
            cITSNeighborManager* manager = system->GetNeighborManager();
            if (manager) {
                for (uint32 i = 0; i < family->GetMemberCount(3); i++) {
                    cITSObject* sim = manager->GetSim(family->GetMember(i));
                    if (sim) {
                        cRefHolder<cITSObject> ref(sim);
                        sims.push_back(ref);
                    }
                }
            }
        }
        SetupSimsThumbnails();
    }
    SetSelectedIndex(0);
    RefreshFamilyDetails();
}
