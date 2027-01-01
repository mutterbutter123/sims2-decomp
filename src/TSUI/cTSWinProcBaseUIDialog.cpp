// cTSWinProcBaseUIDialog: the base of the dialogs that have their own UI script.
#include "cRZAutoRefCount.h"

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void Win03(); virtual void Win04(); virtual void Win05(); virtual void Win06(); virtual void Win07();
    virtual void Win08(); virtual void Win09(); virtual void Win10(); virtual void Win11(); virtual void Win12();
    virtual void Win13(); virtual void Win14(); virtual void Win15(); virtual void Win16(); virtual void Win17();
    virtual void Win18(); virtual void Win19(); virtual void Win20(); virtual void Win21(); virtual void Win22();
    virtual void Win23(); virtual void Win24(); virtual void Win25(); virtual void Win26(); virtual void Win27();
    virtual void Win28(); virtual void Win29(); virtual void Win30(); virtual void Win31(); virtual void Win32();
    virtual void Win33(); virtual void Win34(); virtual void Win35(); virtual void Win36(); virtual void Win37();
    virtual void Win38(); virtual void Win39(); virtual void Win40(); virtual void Win41(); virtual void Win42();
    virtual void Win43(); virtual void Win44(); virtual void Win45(); virtual void Win46(); virtual void Win47();
    virtual void Win48(); virtual void Win49(); virtual void Win50(); virtual void Win51(); virtual void Win52();
    virtual void Win53(); virtual void Win54(); virtual void Win55(); virtual void Win56(); virtual void Win57();
    virtual void Win58(); virtual void Win59(); virtual void Win60(); virtual void Win61(); virtual void Win62();
    virtual void Win63(); virtual void Win64(); virtual void Win65(); virtual void Win66(); virtual void Win67();
    virtual void Win68(); virtual void Win69();
    virtual long ShowModal(cIGZWin* mainWindow, uint32 placement, uint32 arg3, uint32 arg4);  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    // The constructor is defined out of line in the game (cRZWinProc4.cpp),
    // so this translation unit only declares it and the derived constructor
    // makes an external call to it.
    cRZWinProc4();
    virtual bool DoWinProcMessage();
    virtual void Proc04();
    virtual ~cRZWinProc4();
    uint32 mRefCount;  // guess
};

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    virtual ~cTSWinProcBaseDialog();
    virtual void Virtual06(); virtual void Virtual07(); virtual void Virtual08(); virtual void Virtual09();
    virtual void Virtual10(); virtual void Virtual11(); virtual void Virtual12(); virtual void Virtual13();
    virtual void Virtual14(); virtual void Virtual15(); virtual void Virtual16(); virtual void Virtual17();
    virtual void Virtual18(); virtual void Virtual19(); virtual void Virtual20(); virtual void Virtual21();
    virtual void Virtual22(); virtual void Virtual23(); virtual void Virtual24(); virtual void Virtual25();
    virtual void Virtual26(); virtual void Virtual27(); virtual void Virtual28();
    virtual void EndOperation();   // guess
    virtual void EndOperation2();  // guess

    cRZAutoRefCount<cIGZWin> mDialog;  // guess
};

class cIGZMessageSink : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetMainWindow();  // guess
    virtual void Sink04(); virtual void Sink05(); virtual void Sink06(); virtual void Sink07(); virtual void Sink08();
    virtual void Sink09(); virtual void Sink10(); virtual void Sink11(); virtual void Sink12(); virtual void Sink13();
    virtual void Sink14(); virtual void Sink15(); virtual void Sink16(); virtual void Sink17(); virtual void Sink18();
    virtual void Sink19(); virtual void Sink20(); virtual void Sink21(); virtual void Sink22(); virtual void Sink23();
    virtual void Sink24(); virtual void Sink25(); virtual void Sink26(); virtual void Sink27(); virtual void Sink28();
    virtual void Sink29(); virtual void Sink30(); virtual void Sink31(); virtual void Sink32(); virtual void Sink33();
    virtual void Sink34(); virtual void Sink35(); virtual void Sink36(); virtual void Sink37(); virtual void Sink38();
    virtual void Sink39(); virtual void Sink40(); virtual void Sink41();
    virtual long CloseWindow(cIGZWin* window);  // guess
};

cIGZMessageSink* GetGZMessageSink();

class cTSWinProcBaseUIDialog : public cTSWinProcBaseDialog {  // guess
public:
    cTSWinProcBaseUIDialog();
    virtual ~cTSWinProcBaseUIDialog() = default;

    long Display(uint32 placement);  // guess

    cRZAutoRefCount<cIGZUnknown> mUnknown0c;  // guess
    bool mUnknown10;                          // guess
};

// The empty body still default-constructs the two owning pointers and the
// flag; the out-of-line cRZWinProc4 base constructor can throw, so the game's
// constructor carries an EH frame.
cTSWinProcBaseUIDialog::cTSWinProcBaseUIDialog()
    : mUnknown0c(0), mUnknown10(false) {}

long cTSWinProcBaseUIDialog::Display(uint32 placement) {
    long result = 0;
    if (mDialog && !mUnknown10) {
        cIGZMessageSink* sink = GetGZMessageSink();
        if (sink) {
            mUnknown10 = true;
            if (placement) {
                cIGZWin* mainWindow = sink->GetMainWindow();
                mDialog->ShowModal(mainWindow, placement, 0, 0);
            }
            EndOperation();
            EndOperation2();
            result = sink->CloseWindow(mDialog);
        }
    }
    mUnknown10 = false;
    return result;
}
