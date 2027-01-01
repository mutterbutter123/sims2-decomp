// cTSWinProcPOVFamilyTree: the family tree seen from one sim's point of view.
#include <unordered_map>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include "cGZMessage.h"
#include "cRZRect.h"
#include "cIGZWin.h"

class cIGZWin;
class cITSReagent : public cIGZUnknown {};  // guess

// Reference held for the length of one scope.
template <class T>
class cRefHolder {  // guess
public:
    cRefHolder(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual void Button03();
    virtual void Button04();
    virtual void Button05();
    virtual void Check();  // guess
};

class cIGZCursor : public cIGZUnknown {  // guess
public:
    virtual void Cursor03();
    virtual void Cursor04();
    virtual void SetVisible(int visible);  // guess
};

class cIGZCursorSet : public cIGZUnknown {  // guess
public:
    virtual void Set03();
    virtual void Set04();
    virtual void Set05();
    virtual void Set06();
    virtual void Set07();
    virtual void Set08();
    virtual cIGZCursor* GetCursor(uint32 id);  // guess
};

class cIGZWinMgr {  // guess
public:
    virtual void Mgr00();
    virtual void Mgr01();
    virtual void Mgr02();
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void Mgr04();
    virtual void Mgr05();
    virtual void Mgr06();
    virtual void Mgr07();
    virtual void Mgr08();
    virtual void Mgr09();
    virtual void Mgr10();
    virtual void Mgr11();
    virtual void Mgr12();
    virtual void Mgr13();
    virtual void Mgr14();
    virtual void Mgr15();
    virtual void Mgr16();
    virtual void Mgr17();
    virtual void Mgr18();
    virtual void Mgr19();
    virtual void Mgr20();
    virtual void Mgr21();
    virtual void Mgr22();
    virtual void Mgr23();
    virtual void Mgr24();
    virtual void Mgr25();
    virtual void Mgr26();
    virtual void Mgr27();
    virtual void Mgr28();
    virtual void Mgr29();
    virtual void Mgr30();
    virtual void Mgr31();
    virtual void Mgr32();
    virtual cIGZCursorSet* GetCursorSet();  // guess
};

class cServiceRef {  // guess
public:
    ~cServiceRef();
};

class cWinMgrRef : public cServiceRef {  // guess
public:
    cWinMgrRef();
    cIGZWinMgr* operator->() const { return mPtr; }
    cIGZWinMgr* mPtr;  // guess
};

class cUIParams {  // guess
public:
    cUIParams();
    ~cUIParams();
    void Load(cIGZWin* window);  // guess
    bool HasKey(const char* name);
    int GetInt(const char* name, int defaultValue);
    void Reset();
    uint32 mData[9];  // guess
};

class cIGZWinProc : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZWinProc {  // guess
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

class cITSWinProcPOVFamilyTree : public cIGZUnknown {  // guess
public:
    virtual cRZWinProc4* AsIGZWinProc() = 0;                 // guess
    virtual void SetCurrentSim(long id) = 0;                 // guess
    virtual void Initialize(cIGZWin* window, long id) = 0;   // guess
};

class cTSWinProcPOVFamilyTree : public cRZWinProc4, public cITSWinProcPOVFamilyTree {
public:
    typedef void (cRZWinProc4::*ButtonHandler)(cIGZWin* window, uint32 id);  // guess

    cTSWinProcPOVFamilyTree();
    virtual ~cTSWinProcPOVFamilyTree();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    virtual cRZWinProc4* AsIGZWinProc();
    virtual void SetCurrentSim(long id);
    virtual void Initialize(cIGZWin* window, long id);

    bool SelectSim(long id);                                  // guess
    void HandleButtonExit(cIGZWin* window, uint32 id);        // guess
    void AddButtonHandler(uint32 id, ButtonHandler handler);  // guess
    __forceinline void CenterWindow();                        // guess

    cRZRect mArea;                                        // guess
    cIGZWin* mWindow;                                     // guess
    cIGZWin* mRoot;                                       // guess
    cRZString mName;                                      // guess
    std::unordered_map<uint32, ButtonHandler> mHandlers;  // guess
    long mSimID;                                          // guess
    std::vector<cRZAutoRefCount<cITSReagent> > mUnknown68;  // guess
    std::vector<cRZAutoRefCount<cITSReagent> > mUnknown74;  // guess
    cRZAutoRefCount<cIGZWin> mTree;                       // guess
    std::unordered_map<long, long> mSims;                 // guess
    uint32 mUnknowna4[2];                                 // guess
    int mVerticalSpacing;                                 // guess
    int mAncestorLevels;                                  // guess
    int mDescendantLevels;                                // guess
    cUIParams mParams;                                    // guess
};

__forceinline void cTSWinProcPOVFamilyTree::CenterWindow() {
    cWinMgrRef winMgr;
    cIGZWin* main = winMgr->GetMainWindow();
    main->GetBounds();
    int x = (main->GetWidth() - mWindow->GetWidth()) / 2;
    int y = (main->GetHeight() - mWindow->GetHeight()) / 2;
    if (x != mWindow->GetLeft() || y != mWindow->GetTop()) mWindow->SetPosition(x, y);
}

cTSWinProcPOVFamilyTree::cTSWinProcPOVFamilyTree()
    : mWindow(0), mRoot(0), mSimID(-1) {}

bool cTSWinProcPOVFamilyTree::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xccd9b4e0) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcPOVFamilyTree*>(this);
    AddRef();
    return true;
}

bool cTSWinProcPOVFamilyTree::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    switch (message.mType) {
    case 0xa2bf8acd:
        CenterWindow();
        break;
    case 0x4b42dcc7: {
        long delta = message.mData3;
        if (message.mData2 == 0xd29fea8) {
            mTree->SetPosition(mTree->GetLeft(), -delta);
            mTree->Invalidate();
            return true;
        } else if (message.mData2 == 0x2d29fec7) {
            mTree->SetPosition(-delta, mTree->GetTop());
            mTree->Invalidate();
            return true;
        }
        break;
    }
    case 0x11:
        return true;
    case 5:
        if (message.mData1 == 0x1b) {
            HandleButtonExit(window, 0);
            return true;
        }
        break;
    }
    return cRZWinProc4::DoWinProcMessage(window, message);
}

bool cTSWinProcPOVFamilyTree::onAttach(cIGZWin* window, const cGZMessage& message) {
    mWindow = window;
    if (mWindow) {
        mParams.Load(window);
        mVerticalSpacing = 45;
        mAncestorLevels = 2;
        mDescendantLevels = 2;
        if (mParams.HasKey("kVerticalSpacing")) mVerticalSpacing = mParams.GetInt("kVerticalSpacing", 0);
        if (mParams.HasKey("kNumLevelsRecurseAncestors")) {
            mAncestorLevels = mParams.GetInt("kNumLevelsRecurseAncestors", 0);
        }
        if (mParams.HasKey("kNumLevelsRecurseDescendants")) {
            mDescendantLevels = mParams.GetInt("kNumLevelsRecurseDescendants", 0);
        }
        mWindow->SetFlag(0x20, true);
        if (!mRoot) mRoot = mWindow;
        cRefHolder<cIGZWin> label(mWindow->GetChildByID(0xecacd249));
        if (label) static_cast<cIGZString&>(mName) = label->GetCaption();
        SelectSim(mSimID);
        AddButtonHandler(0xcc33de1f,
                         static_cast<ButtonHandler>(&cTSWinProcPOVFamilyTree::HandleButtonExit));
        CenterWindow();
    }
    return true;
}

bool cTSWinProcPOVFamilyTree::onDetach(cIGZWin* window, const cGZMessage& message) {
    mWindow = 0;
    mRoot = 0;
    mTree = 0;
    mSims.clear();
    mHandlers.clear();
    mParams.Reset();
    return true;
}

bool cTSWinProcPOVFamilyTree::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    if (mWindow) {
        uint32 id = message.mData2;
        std::unordered_map<uint32, ButtonHandler>::iterator it = mHandlers.find(id);
        if (it != mHandlers.end()) {
            ButtonHandler handler = it->second;
            cWinMgrRef()->GetCursorSet()->GetCursor(0xf)->SetVisible(1);
            (this->*handler)(window, id);
            cWinMgrRef()->GetCursorSet()->GetCursor(1)->SetVisible(1);
            return true;
        }
        if (id == 3) {
            cIGZWin* child = mWindow->FindChildByID(0xda1f074);
            if (child) {
                cRZAutoRefCount<cIGZWinButton> button;
                if (child->GetChildAsRecursive(3, 0x8810, reinterpret_cast<void**>(button.AsPPObj()))) {
                    button->Check();
                }
            }
        } else {
            SelectSim(id);
        }
    }
    return false;
}

void cTSWinProcPOVFamilyTree::AddButtonHandler(uint32 id, ButtonHandler handler) {
    mHandlers[id] = handler;
}

void cTSWinProcPOVFamilyTree::SetCurrentSim(long id) {
    SelectSim(id);
}

void cTSWinProcPOVFamilyTree::Initialize(cIGZWin* window, long id) {
    if (window) {
        mRoot = window;
        mArea = window->GetBounds();
    }
    mSimID = id;
}

cITSWinProcPOVFamilyTree* CreateTSWinProcPOVFamilyTree() {  // guess
    return new cTSWinProcPOVFamilyTree;
}
