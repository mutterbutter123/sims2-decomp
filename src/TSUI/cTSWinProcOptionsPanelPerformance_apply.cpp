// cTSWinProcOptionsPanelPerformance::ApplyChanges
//
// Kept in its own source file: the class already lives in
// cTSWinProcOptionsPerformance.cpp, but that unit is large and its
// interface declarations are still guesses. Only the chain this function
// performs is declared here, so the vtable slots it reaches are explicit.
#include "IGZUnknown.h"

// The three interfaces below are only declared far enough to place the
// methods this function calls at the offsets the game uses.

class cITSGraphicsDevice : public cIGZUnknown {  // guess
public:
    virtual void Device03();  // guess
    virtual void Device04();  // guess
    virtual void Device05();  // guess
    virtual void ApplySettings();  // guess, slot 6 (0x18)
};

class cITSDisplayInfo : public cIGZUnknown {  // guess
public:
    virtual void DisplayInfo03();  // guess
    virtual void DisplayInfo04();  // guess
    virtual void DisplayInfo05();  // guess
    virtual void DisplayInfo06();  // guess
    virtual void DisplayInfo07();  // guess
    virtual void DisplayInfo08();  // guess
    virtual void DisplayInfo09();  // guess
    virtual void DisplayInfo10();  // guess
    virtual void DisplayInfo11();  // guess
    virtual void DisplayInfo12();  // guess
    virtual void DisplayInfo13();  // guess
    virtual void DisplayInfo14();  // guess
    virtual void DisplayInfo15();  // guess
    virtual void DisplayInfo16();  // guess
    virtual void DisplayInfo17();  // guess
    virtual void DisplayInfo18();  // guess
    virtual void DisplayInfo19();  // guess
    virtual cITSGraphicsDevice* GetDevice();  // guess, slot 20 (0x50)
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void Hood03();  // guess
    virtual void Hood04();  // guess
    virtual void Hood05();  // guess
    virtual void Hood06();  // guess
    virtual void Hood07();  // guess
    virtual void Hood08();  // guess
    virtual void Hood09();  // guess
    virtual void Hood10();  // guess
    virtual void Hood11();  // guess
    virtual void Hood12();  // guess
    virtual void Hood13();  // guess
    virtual void Hood14();  // guess
    virtual void Hood15();  // guess
    virtual void Hood16();  // guess
    virtual void Hood17();  // guess
    virtual void Hood18();  // guess
    virtual void Hood19();  // guess
    virtual void Hood20();  // guess
    virtual void Hood21();  // guess
    virtual cITSDisplayInfo* GetDisplay();  // guess, slot 22 (0x58)
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();

class cTSWinProcOptionsPanelPerformance {  // guess
public:
    void ApplyChanges();  // guess
};

void cTSWinProcOptionsPanelPerformance::ApplyChanges() {
    GetNeighborhoodSystem()->GetDisplay()->GetDevice()->ApplySettings();
}
