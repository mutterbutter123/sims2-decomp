// cTSUIPauseButtonHandler: window handler for the pause button command.
#include "IGZUnknown.h"

struct cGZMessage;

// guess: class, member and method names are inferred from behaviour.

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Init();
    virtual bool Shutdown();
    virtual void Win06(); virtual void Win07(); virtual void Win08(); virtual void Win09();
    virtual void Win10(); virtual void Win11(); virtual void Win12(); virtual void Win13();
    virtual void Win14(); virtual void Win15(); virtual void Win16(); virtual void Win17();
    virtual void Win18(); virtual void Win19(); virtual void Win20(); virtual void Win21();
    virtual void Win22(); virtual void Win23(); virtual void Win24(); virtual void Win25();
    virtual void Win26(); virtual void Win27(); virtual void Win28(); virtual void Win29();
    virtual void Win30(); virtual void Win31(); virtual void Win32(); virtual void Win33();
    virtual void Win34(); virtual void Win35(); virtual void Win36(); virtual void Win37();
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
    virtual void Win78(); virtual void Win79(); virtual void Win80(); virtual void Win81();
    virtual void Win82(); virtual void Win83(); virtual void Win84(); virtual void Win85();
    virtual void Win86(); virtual void Win87(); virtual void Win88(); virtual void Win89();
    virtual void Win90(); virtual void Win91(); virtual void Win92(); virtual void Win93();
    virtual void Win94(); virtual void Win95(); virtual void Win96(); virtual void Win97();
    virtual void Win98(); virtual void Win99(); virtual void Win100(); virtual void Win101();
    virtual void Win102(); virtual void Win103(); virtual void Win104(); virtual void Win105();
    virtual void Win106(); virtual void Win107(); virtual void Win108(); virtual void Win109();
    virtual void Win110(); virtual void Win111(); virtual void Win112(); virtual void Win113();
    virtual void Win114(); virtual void Win115(); virtual void Win116(); virtual void Win117();
    virtual void Win118(); virtual void Win119(); virtual void Win120(); virtual void Win121();
    virtual void Win122(); virtual void Win123(); virtual void Win124(); virtual void Win125();
    virtual void Win126(); virtual void Win127(); virtual void Win128(); virtual void Win129();
    virtual void Win130(); virtual void Win131(); virtual void Win132(); virtual void Win133();
    virtual void Win134(); virtual void Win135(); virtual void Win136(); virtual void Win137();
    virtual void Win138(); virtual void Win139(); virtual void Win140(); virtual void Win141();
    virtual void Win142(); virtual void Win143(); virtual void Win144(); virtual void Win145();
    virtual void Win146(); virtual void Win147(); virtual void Win148(); virtual void Win149();
    virtual void Win150(); virtual void Win151(); virtual void Win152(); virtual void Win153();
    virtual void Win154(); virtual void Win155(); virtual void Win156(); virtual void Win157();
    virtual void Win158(); virtual void Win159(); virtual void Win160(); virtual void Win161();
    virtual void Win162(); virtual void Win163(); virtual void Win164();
    virtual bool OnCommand(uint32 command, uint32 value);  // guess, slot 165
    virtual void Win166(); virtual void Win167();
    virtual bool SendNotify(uint32 id, uint32 type, uint32 message, cIGZWin* target, uint32 value);
    virtual void Win169();
    virtual ~cIGZWin();
    virtual void Win171(); virtual void Win172();
};

class cGZWin : public cIGZWin {
public:
    char mUnknown04[0xf4];  // guess
};

class cTSSimulatorMode {
public:
    virtual void Sim00(); virtual void Sim01(); virtual void Sim02(); virtual void Sim03();
    virtual void Sim04(); virtual void Sim05(); virtual void Sim06(); virtual void Sim07();
    virtual void Sim08(); virtual void Sim09(); virtual void Sim10(); virtual void Sim11();
    virtual void Sim12(); virtual void Sim13(); virtual void Sim14(); virtual void Sim15();
    virtual void Sim16();
    virtual void SetPaused(bool paused, bool update);  // guess, slot 17
};
cTSSimulatorMode* GetSimulatorMode();

class cTSUIPauseButtonHandler : public cGZWin {
public:
    cTSUIPauseButtonHandler();  // guess
    virtual bool OnCommand(uint32 command, uint32 value);
    virtual ~cTSUIPauseButtonHandler();
};

// guess: stub, so that the vtable and ??_G are emitted
// Not matching yet
cTSUIPauseButtonHandler::cTSUIPauseButtonHandler() {}

bool cTSUIPauseButtonHandler::OnCommand(uint32 command, uint32 value) {
    if (command != 0x287259f6)
        return false;
    if (cTSSimulatorMode* mode = GetSimulatorMode())
        mode->SetPaused(false, false);
    return true;
}
