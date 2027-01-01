// cTSWinProcUITool::OpenTreeToWindow.
// Kept in its own source file: defining it in cTSWinProcUITool.cpp lets the
// compiler inline it into onCommand/onTick, which changes those functions'
// bytes (the game calls it out of line). Profile cpp_size (the claim's).
#include "cRZString.h"
#include "cRZAutoRefCount.h"
#include "cGZMessage.h"
#include "cIGZWin.h"

class cIGZWinTreeView : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void SetNodeExpanded(uint32 node, bool expanded);  // guess
    virtual void Tree05();
    virtual void Tree06();
    virtual void Tree07();
    virtual void Tree08();
    virtual void Tree09();
    virtual void Tree10();
    virtual void Tree11();
    virtual void Tree12();
    virtual void Tree13();
    virtual void Tree14();
    virtual void Tree15();
    virtual void Tree16();
    virtual void Tree17();
    virtual void Tree18();
    virtual void Tree19();
    virtual void Tree20();
    virtual void Tree21();
    virtual void Tree22();
    virtual void Tree23();
    virtual void Tree24();
    virtual void Tree25();
    virtual void Tree26();
    virtual void Tree27();
    virtual void Tree28();
    virtual void Tree29();
    virtual void Tree30();
    virtual void Tree31();
    virtual void Tree32();
    virtual void Tree33();
    virtual void Tree34();
    virtual void Tree35();
    virtual void Tree36();
    virtual void Tree37();
    virtual void Tree38();
    virtual void Tree39();
    virtual void Tree40();
    virtual void Tree41();
    virtual void Tree42();
    virtual void Tree43();
    virtual void Tree44();
    virtual void Tree45();
    virtual void Tree46();
    virtual void Tree47(uint32 node);  // guess
    virtual void Tree48();
    virtual void Tree49();
    virtual bool GetNodeData(uint32 node, cIGZString& name, void** data);  // guess
    virtual void Tree50();  // guess
    virtual void Tree51();  // guess
    virtual void Tree52();  // guess
    virtual void Tree53();  // guess
    virtual void Tree54();  // guess
    virtual void Tree55(uint32 node, bool value);  // guess
};

class cIGZWinButton : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
    virtual void Button04();
    virtual void SetToggleState(int state, bool on);  // guess
};

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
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
    virtual void Mgr33();
    virtual void Mgr34();
    virtual void GetCursorPosition(cIGZWin* window, long* x, long* y);  // guess
    virtual void Mgr36();
    virtual void Mgr37();
    virtual void Mgr38();
    virtual void Mgr39();
    virtual void Mgr40();
    virtual void Mgr41();
    virtual void DrawHighlight(cIGZWin* window);  // guess
    virtual bool IsDrawing();  // guess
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

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Proc03();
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
    virtual bool onKeyDown(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;  // guess
};

class cITSWinProcUITool : public cIGZUnknown {};  // guess

class cUIToolNames {  // guess
public:
    ~cUIToolNames();
    uint32 mData[11];  // guess
};

class cTSWinProcUITool : public cRZWinProc4, public cITSWinProcUITool {
public:
    cTSWinProcUITool();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool onKeyDown(cIGZWin* window, const cGZMessage& message);
    virtual bool onTick(cIGZWin* window);
    virtual bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess

    void BookmarkWindow(cIGZWin* window);    // guess
    void OpenTreeToWindow(cIGZWin* window);  // guess
    void SetCurrentWindow(cIGZWin* window);  // guess
    void Refresh();                          // guess
    int FindNode(cIGZWin* window, uint32 flag);  // guess

    cIGZWin* mRoot;                                  // guess
    cIGZWin* mCurrentWindow;                         // guess
    long mCurrentLeft;                               // guess
    long mCurrentTop;                                // guess
    cRZString mSearchText;                           // guess
    bool mbTracking;                                 // guess
    bool mbDrawing;                                  // guess
    cRZAutoRefCount<cIGZWinTreeView> mWindowTree;    // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown44;         // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown48;         // guess
    cRZAutoRefCount<cIGZWinTreeView> mBookmarkTree;  // guess
    cRZAutoRefCount<cIGZUnknown> mUnknown50;         // guess
    uint32 mUnknown54[13];                           // guess
    cUIToolNames mNames;                             // guess
};

void cTSWinProcUITool::OpenTreeToWindow(cIGZWin* window) {
    if (mWindowTree && window) {
        int node = FindNode(window, 0);
        if (node != -1) {
            mWindowTree->Tree47(node);
            mWindowTree->Tree55(node, true);
        }
    }
}