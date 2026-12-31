// cGZWinTreeViewDrag: the window dragged while a tree view item is moved.
#include "IGZUnknown.h"

struct cRZRect {  // guess
    long mLeft;
    long mTop;
    long mRight;
    long mBottom;

    void Offset(long cursorX, long cursorY) {  // guess
        mLeft += cursorX;
        mTop += cursorY;
        mRight += cursorX;
        mBottom += cursorY;
    }
    void MoveTo(long cursorX, long cursorY) { Offset(cursorX - mLeft, cursorY - mTop); }  // guess
};

class cIGZWinTree;

class cIGZWinMgr : public cIGZUnknown {  // guess
public:
    virtual void Mgr3();  // guess
    virtual void Mgr4();  // guess
    virtual void Mgr5(const cRZRect& area);  // guess
    virtual void Mgr6();  // guess
    virtual void Mgr7(long id, void* window, long value);  // guess
    virtual void Mgr8();  // guess
    virtual void Mgr9();  // guess
    virtual void Mgr10();  // guess
    virtual void Mgr11();  // guess
    virtual void Mgr12();  // guess
    virtual void Mgr13();  // guess
    virtual void Mgr14();  // guess
    virtual void Mgr15();  // guess
    virtual void Mgr16();  // guess
    virtual void Mgr17();  // guess
    virtual void Mgr18();  // guess
    virtual void Mgr19();  // guess
    virtual void Mgr20();  // guess
    virtual void Mgr21();  // guess
    virtual void Mgr22();  // guess
    virtual void Mgr23();  // guess
    virtual void Mgr24();  // guess
    virtual void Mgr25();  // guess
    virtual void Mgr26();  // guess
    virtual void Mgr27();  // guess
    virtual void Mgr28();  // guess
    virtual void Mgr29();  // guess
    virtual void Mgr30();  // guess
    virtual void Mgr31();  // guess
    virtual void Mgr32();  // guess
    virtual void Mgr33();  // guess
    virtual void GetCursorPosition(long& cursorX, long& cursorY);  // guess
    virtual void Mgr35();  // guess
    virtual void Mgr36();  // guess
    virtual void Mgr37();  // guess
    virtual void Mgr38();  // guess
    virtual void Mgr39(cIGZWinTree* tree, const cRZRect& treeArea, const cRZRect& area);  // guess
};

class cIGZWinParent : public cIGZUnknown {  // guess
public:
    virtual void Parent3();  // guess
    virtual void Parent4();  // guess
    virtual void Parent5();  // guess
    virtual void Parent6();  // guess
    virtual void Parent7();  // guess
    virtual void Parent8();  // guess
    virtual void Parent9();  // guess
    virtual void Parent10();  // guess
    virtual void Parent11();  // guess
    virtual void Parent12();  // guess
    virtual void Parent13();  // guess
    virtual void Parent14();  // guess
    virtual void Parent15();  // guess
    virtual void Parent16();  // guess
    virtual void Parent17();  // guess
    virtual void Parent18();  // guess
    virtual void Parent19();  // guess
    virtual void Parent20();  // guess
    virtual void Parent21();  // guess
    virtual void Parent22();  // guess
    virtual void Parent23();  // guess
    virtual void Parent24();  // guess
    virtual void Parent25();  // guess
    virtual void Parent26();  // guess
    virtual void Parent27();  // guess
    virtual void Parent28();  // guess
    virtual void Parent29();  // guess
    virtual void Parent30();  // guess
    virtual void Parent31();  // guess
    virtual void Parent32();  // guess
    virtual void Parent33();  // guess
    virtual void Parent34();  // guess
    virtual void Parent35();  // guess
    virtual void Parent36();  // guess
    virtual void Parent37();  // guess
    virtual void Parent38();  // guess
    virtual void Parent39();  // guess
    virtual void Parent40();  // guess
    virtual void Parent41();  // guess
    virtual void Parent42();  // guess
    virtual void Parent43();  // guess
    virtual void Parent44();  // guess
    virtual void Parent45();  // guess
    virtual void Parent46();  // guess
    virtual void Parent47();  // guess
    virtual void Parent48();  // guess
    virtual void Parent49();  // guess
    virtual void Parent50();  // guess
    virtual void Parent51();  // guess
    virtual void Parent52();  // guess
    virtual void Parent53();  // guess
    virtual void Parent54();  // guess
    virtual void Parent55();  // guess
    virtual void Parent56();  // guess
    virtual void Parent57();  // guess
    virtual void Parent58();  // guess
    virtual void Parent59();  // guess
    virtual void Parent60();  // guess
    virtual void Parent61();  // guess
    virtual void Parent62();  // guess
    virtual void Parent63();  // guess
    virtual void Parent64();  // guess
    virtual void Parent65();  // guess
    virtual void Parent66();  // guess
    virtual void Parent67();  // guess
    virtual void Parent68();  // guess
    virtual void Parent69();  // guess
    virtual void Parent70();  // guess
    virtual void Parent71();  // guess
    virtual void Parent72();  // guess
    virtual void Parent73();  // guess
    virtual void ScreenToWindow(long& cursorX, long& cursorY);  // guess
};

class cIGZWinTree : public cIGZUnknown {  // guess
public:
    virtual void Tree3();  // guess
    virtual void Tree4();  // guess
    virtual void Tree5();  // guess
    virtual void Tree6();  // guess
    virtual void Tree7();  // guess
    virtual void Tree8();  // guess
    virtual void Tree9();  // guess
    virtual void Tree10();  // guess
    virtual void Tree11();  // guess
    virtual const cRZRect& GetArea();  // guess
};

class cGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win3();  // guess
    virtual bool Init();
    virtual bool Shutdown();
    virtual cIGZWinMgr* GetWindowManager();  // guess
    virtual void Win7();  // guess
    virtual void Win8();  // guess
    virtual void Win9();  // guess
    virtual void Win10();  // guess
    virtual cIGZWinParent* GetParentWindow();  // guess
    virtual void Win12();  // guess
    virtual void Win13();  // guess
    virtual void Win14();  // guess
    virtual void Win15();  // guess
    virtual void Win16();  // guess
    virtual void Win17();  // guess
    virtual void Win18();  // guess
    virtual void Win19();  // guess
    virtual void Win20();  // guess
    virtual void Win21();  // guess
    virtual void Win22();  // guess
    virtual void Win23();  // guess
    virtual void Win24();  // guess
    virtual void Win25();  // guess
    virtual void Win26();  // guess
    virtual void Win27();  // guess
    virtual void Win28();  // guess
    virtual void Win29();  // guess
    virtual void Win30();  // guess
    virtual void Win31();  // guess
    virtual void Win32();  // guess
    virtual void Win33();  // guess
    virtual void Win34();  // guess
    virtual void Win35();  // guess
    virtual void Win36();  // guess
    virtual void Win37();  // guess
    virtual void Win38();  // guess
    virtual void Win39();  // guess
    virtual void Win40();  // guess
    virtual void Win41();  // guess
    virtual void Win42();  // guess
    virtual void Win43();  // guess
    virtual void Win44();  // guess
    virtual void Win45();  // guess
    virtual void Win46();  // guess
    virtual void Win47();  // guess
    virtual void Win48();  // guess
    virtual void Win49();  // guess
    virtual void Win50();  // guess
    virtual void Win51();  // guess
    virtual void Win52();  // guess
    virtual void Win53();  // guess
    virtual void Win54();  // guess
    virtual void Win55();  // guess
    virtual void Win56();  // guess
    virtual void Win57();  // guess
    virtual void Win58();  // guess
    virtual void Win59();  // guess
    virtual void Win60();  // guess
    virtual void Win61();  // guess
    virtual void Win62();  // guess
    virtual void SetArea(const cRZRect& area);  // guess
    virtual void Win64();  // guess
    virtual void Win65();  // guess
    virtual void Win66();  // guess
    virtual void Win67();  // guess
    virtual void Win68();  // guess
    virtual void Win69();  // guess
    virtual void Win70();  // guess
    virtual void Win71();  // guess
    virtual void Win72();  // guess
    virtual void Win73();  // guess
    virtual void Win74();  // guess
    virtual void Win75();  // guess
    virtual void Win76();  // guess
    virtual void Win77();  // guess
    virtual void Win78();  // guess
    virtual void Win79();  // guess
    virtual void Win80();  // guess
    virtual void Win81();  // guess
    virtual void Win82();  // guess
    virtual void Win83();  // guess
    virtual void Win84();  // guess
    virtual void Win85();  // guess
    virtual void Win86();  // guess
    virtual void Win87();  // guess
    virtual void Win88();  // guess
    virtual void Win89();  // guess
    virtual void Win90();  // guess
    virtual void Win91();  // guess
    virtual void Win92();  // guess
    virtual void Win93();  // guess
    virtual void Win94();  // guess
    virtual void Win95();  // guess
    virtual void Win96();  // guess
    virtual void Win97();  // guess
    virtual void Win98();  // guess
    virtual void Win99();  // guess
    virtual void Win100();  // guess
    virtual bool Draw();  // guess
    virtual void Win102();  // guess
    virtual void Win103();  // guess
    virtual void Win104();  // guess
    virtual void Win105();  // guess
    virtual void Win106();  // guess
    virtual void Win107();  // guess
    virtual void Win108();  // guess
    virtual void Win109();  // guess
    virtual void Win110();  // guess
    virtual void Win111();  // guess
    virtual void Win112();  // guess
    virtual void Win113();  // guess
    virtual void Win114();  // guess
    virtual void Win115();  // guess
    virtual void Win116();  // guess
    virtual void Win117();  // guess
    virtual void Win118();  // guess
    virtual void Win119();  // guess
    virtual void Win120();  // guess
    virtual void Win121();  // guess
    virtual void Win122();  // guess
    virtual void Win123();  // guess
    virtual void Win124();  // guess
    virtual void Win125();  // guess
    virtual void Win126();  // guess
    virtual void Win127();  // guess
    virtual void Win128();  // guess
    virtual void Win129();  // guess
    virtual void Win130();  // guess
    virtual void Win131();  // guess
    virtual void Win132();  // guess
    virtual void Win133();  // guess
    virtual void Win134();  // guess
    virtual void Win135();  // guess
    virtual void Win136();  // guess
    virtual void Win137();  // guess
    virtual void Win138();  // guess
    virtual void Win139();  // guess
    virtual void Win140();  // guess
    virtual void Win141();  // guess
    virtual void Win142();  // guess
    virtual void Win143();  // guess
    virtual void Win144();  // guess
    virtual void Win145();  // guess
    virtual void Win146();  // guess
    virtual void Win147();  // guess
    virtual void Win148();  // guess
    virtual void Win149();  // guess
    virtual void Win150();  // guess
    virtual void Win151();  // guess
    virtual void Win152();  // guess
    virtual void Win153();  // guess
    virtual void Win154();  // guess
    virtual void Win155();  // guess
    virtual void Win156();  // guess
    virtual bool OnMouseUp(long x, long y, long z);  // guess
    virtual void Win158();  // guess
    virtual void Win159();  // guess
    virtual void Win160();  // guess
    virtual void Win161();  // guess
    virtual void Win162();  // guess
    virtual void Win163();  // guess
    virtual void Win164();  // guess
    virtual void Win165();  // guess
    virtual void Win166();  // guess
    virtual void Win167();  // guess
    virtual void Win168();  // guess
    virtual void Win169();  // guess
    virtual ~cGZWin();
    virtual void Win171();  // guess
    virtual void Win172();  // guess

    void BringToTop();
    void SendToBottom();

    cIGZWinMgr* mManager;  // guess
    char mUnknown08[4];  // guess
    uint32 mRefCount;  // guess
    char mUnknown10[0x24];  // guess
    cRZRect mArea;  // guess
    char mUnknown44[0x44];  // guess
    cIGZWinMgr* mDrawManager;  // guess
    char mUnknown8C[0x6c];  // guess
};

class cGZWinTreeViewDrag : public cGZWin {
public:
    virtual bool Init();
    virtual bool Shutdown();
    virtual bool Draw();
    virtual bool OnMouseUp(long x, long y, long z);
    virtual ~cGZWinTreeViewDrag();

    char mUnknownF8[8];
    cIGZWinTree* mTree;  // guess
    long mOffsetX;       // guess
    long mOffsetY;       // guess
};

bool cGZWinTreeViewDrag::Init() {
    if (!cGZWin::Init()) return false;
    cRZRect area = mTree->GetArea();
    long cursorY;
    long cursorX;
    GetWindowManager()->GetCursorPosition(cursorX, cursorY);
    GetParentWindow()->ScreenToWindow(cursorX, cursorY);
    long dx = cursorX - mOffsetX - area.mLeft;
    long dy = cursorY - mOffsetY - area.mTop;
    area.Offset(dx, dy);
    SetArea(area);
    BringToTop();
    return true;
}

bool cGZWinTreeViewDrag::Shutdown() {
    SendToBottom();
    return cGZWin::Shutdown();
}

// Not matching yet
bool cGZWinTreeViewDrag::Draw() {
    const cRZRect& treeArea = mTree->GetArea();
    cRZRect area = treeArea;
    area.Offset(mArea.mLeft - treeArea.mLeft, mArea.mTop - treeArea.mTop);
    mDrawManager->Mgr5(mArea);
    mDrawManager->Mgr39(mTree, treeArea, area);
    return true;
}

bool cGZWinTreeViewDrag::OnMouseUp(long x, long y, long z) {
    mManager->Mgr7(0xf, this, 0);
    return true;
}
