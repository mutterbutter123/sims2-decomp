// cTSWinGenTransp: a generic transparent window that hit-tests child windows.
#include <list>

#include "IGZUnknown.h"

// guess: names and placeholder slots here are inferred from behaviour.

class cGZWin {
public:
    virtual void Win00(); virtual void Win01(); virtual void Win02();
    virtual void Win03(); virtual void Win04(); virtual void Win05(); virtual void Win06(); virtual void Win07();
    virtual void Win08(); virtual void Win09(); virtual void Win10(); virtual void Win11(); virtual void Win12();
    virtual void Win13(); virtual void Win14(); virtual void Win15(); virtual void Win16(); virtual void Win17();
    virtual void Win18(); virtual void Win19(); virtual void Win20(); virtual void Win21(); virtual void Win22();
    virtual void Win23(); virtual void Win24(); virtual void Win25(); virtual void Win26(); virtual void Win27();
    virtual void Win28(); virtual void Win29(); virtual void Win30(); virtual void Win31(); virtual void Win32();
    virtual void Win33(); virtual void Win34(); virtual void Win35(); virtual void Win36(); virtual void Win37();
    virtual void Win38(); virtual void Win39(); virtual void Win40(); virtual void Win41(); virtual void Win42();
    virtual void Win43(); virtual void Win44(); virtual void Win45(); virtual void Win46();
    virtual cGZWin* ChildAtPoint(int x, int y);  // guess, slot 47
    virtual cGZWin* ChildAtPointEx(int x, int y);  // guess, slot 48
    virtual void Win49(); virtual void Win50(); virtual void Win51(); virtual void Win52(); virtual void Win53();
    virtual void Win54(); virtual void Win55(); virtual void Win56(); virtual void Win57(); virtual void Win58();
    virtual void Win59(); virtual void Win60(); virtual void Win61(); virtual void Win62(); virtual void Win63();
    virtual void Win64(); virtual void Win65(); virtual void Win66(); virtual void Win67(); virtual void Win68();
    virtual void Win69(); virtual void Win70(); virtual void Win71(); virtual void Win72(); virtual void Win73();
    virtual void Win74();
    virtual void TransformPoint(int& x, int& y);  // guess, slot 75
    virtual void Win76();
    virtual bool RegionContainsPoint(int x, int y);  // guess, slot 77
    virtual void Win78(); virtual void Win79(); virtual void Win80(); virtual void Win81();
    virtual bool IsFlagSet(unsigned long flag);  // guess, slot 82
    virtual ~cGZWin();

    char mUnknown04[0xf4];  // guess
};

class cIGZWinGen {
public:
    virtual void WinGen00();
};

class cGZWinGen : public cGZWin, public cIGZWinGen {
public:
    virtual ~cGZWinGen();

    std::list<cGZWin*>& GetChildList();  // guess
    void EndChildList(std::list<cGZWin*>& children);  // guess

    char mUnknownFC[0x48];  // guess
};

class cTSWinGenTransp : public cGZWinGen {
public:
    virtual ~cTSWinGenTransp();
    virtual bool IsBufferPixelTransparent(int x, int y);
};

// Not matching yet
cTSWinGenTransp::~cTSWinGenTransp() {}

bool cTSWinGenTransp::IsBufferPixelTransparent(int x, int y) {
    std::list<cGZWin*>& children = GetChildList();
    cGZWin* found = 0;
    if (!children.empty()) {
        int tx = x;
        int ty = y;
        TransformPoint(tx, ty);
        for (std::list<cGZWin*>::iterator it = children.begin(); it != children.end(); ++it) {
            cGZWin* child = *it;
            if (child->IsFlagSet(1) && !child->IsFlagSet(0x200000) &&
                child->RegionContainsPoint(tx, ty)) {
                found = child->ChildAtPointEx(tx, ty);
                if (found) break;
            }
        }
    }
    EndChildList(children);
    return found == 0;
}
