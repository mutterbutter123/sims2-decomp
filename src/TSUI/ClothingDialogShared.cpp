// Shared helpers for the clothing dialogs: point a window and its descendants at a tooltip target.
// Built with the cpp_size profile, like the other TSUI dialog units.
#include "IGZUnknown.h"

class cIGZWin;

// EnumChildren callback: (parent, child id, child, user data).  // guess
typedef bool (*tChildCallback)(cIGZWin* parent, unsigned long id, cIGZWin* child, cIGZWin* data);  // guess

// Only the slots used here are named; the rest keep the WinNN slot numbering.  // guess
class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03(); virtual void Win04(); virtual void Win05(); virtual void Win06();
    virtual void Win07(); virtual void Win08(); virtual void Win09(); virtual void Win10();
    virtual cIGZWin* Win11();  // guess: parent window
    virtual void Win12(); virtual void Win13(); virtual void Win14(); virtual void Win15();
    virtual void Win16(); virtual void Win17(); virtual void Win18(); virtual void Win19();
    virtual void Win20(); virtual void Win21(); virtual void Win22(); virtual void Win23();
    virtual void Win24(); virtual void Win25(); virtual void Win26(); virtual void Win27();
    virtual void Win28(); virtual void Win29(); virtual void Win30(); virtual void Win31();
    virtual void Win32(); virtual void Win33(); virtual void Win34(); virtual void Win35();
    virtual void Win36();
    virtual bool Win37(uint32 iid, tChildCallback callback, cIGZWin* data);  // guess: EnumChildren
    virtual void Win38(); virtual void Win39(); virtual void Win40(); virtual void Win41();
    virtual void Win42(); virtual void Win43(); virtual void Win44(); virtual void Win45();
    virtual void Win46(); virtual void Win47(); virtual void Win48(); virtual void Win49();
    virtual void Win50(); virtual void Win51(); virtual void Win52(); virtual void Win53();
    virtual void Win54(); virtual void Win55(); virtual void Win56(); virtual void Win57();
    virtual void Win58(); virtual void Win59(); virtual void Win60(); virtual void Win61();
    virtual void Win62(); virtual void Win63(); virtual void Win64(); virtual void Win65();
    virtual void Win66(); virtual void Win67(); virtual void Win68(); virtual void Win69();
    virtual void Win70(); virtual void Win71(); virtual void Win72(); virtual void Win73();
    virtual void Win74(); virtual void Win75(); virtual void Win76(); virtual void Win77();
    virtual uint32 Win78();  // guess: window id
    virtual void Win79(); virtual void Win80(); virtual void Win81(); virtual void Win82();
    virtual void Win83(); virtual void Win84(); virtual void Win85(); virtual void Win86();
    virtual void Win87(); virtual void Win88(); virtual void Win89(); virtual void Win90();
    virtual void Win91(); virtual void Win92(); virtual void Win93(); virtual void Win94();
    virtual void Win95(); virtual void Win96(); virtual void Win97(); virtual void Win98();
    virtual void Win99(cIGZWin* target);  // guess: set the tooltip target
};

bool SetTipTargetOfTree(cIGZWin* parent, unsigned long id, cIGZWin* child, cIGZWin* data);  // guess

// The parent and id are only there for the enumeration callback protocol; the game ignores them.
bool SetTipTargetOfTree(cIGZWin* parent, unsigned long id, cIGZWin* child, cIGZWin* data) {
    child->Win99(data);
    child->Win37(0x22ba0121, SetTipTargetOfTree, data);
    return true;
}

void SetTipTarget(cIGZWin* window, cIGZWin* data) {
    SetTipTargetOfTree(window->Win11(), window->Win78(), window, data);
}
