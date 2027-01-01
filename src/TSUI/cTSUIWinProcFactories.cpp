// Factory functions of window procedures: allocate one object and return its interface.
// Class names, base classes and their offsets come from the game's type information, sizes from the
// operator new argument. The classes are defined in their own sources; here they are only sized, and
// the constructor stays an external call as in the game. cTSWinProcGrid also has the base cIGZMessageTarget, behind
// the ones listed.
#include "cTSWinProcOptionsPanelHouse.h"

namespace nTSUI {

class cITSWinProcViewStoryNeighborhoodWelcome : public cIGZUnknown {};

class cTSWinProcViewStoryNeighborhoodWelcome :
    public cRZWinProc4,
    public cITSWinProcViewStoryNeighborhoodWelcome,
    public cIGZMessageTarget2 {
public:
    cTSWinProcViewStoryNeighborhoodWelcome();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    static cITSWinProcViewStoryNeighborhoodWelcome* Create();  // guess

    char mUnknown[0x9c];  // guess: only the size is known
};

}  // namespace nTSUI

class cITSWinProcMotiveBar : public cIGZUnknown {};

class cTSWinProcMotiveBar : public cRZWinProc4, public cITSWinProcMotiveBar, public cIGZMessageTarget2 {
public:
    cTSWinProcMotiveBar();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    static cITSWinProcMotiveBar* Create();  // guess

    char mUnknown[0xc0];  // guess: only the size is known
};

class cITSWinProcFillBar : public cIGZUnknown {};

class cITSWinProcGradientFillBar : public cITSWinProcFillBar {};

class cIGZWinMessageFilter : public cIGZUnknown {};

class cTSWinProcGradientFillBar : public cRZWinProc4, public cITSWinProcGradientFillBar, public cIGZWinMessageFilter {
public:
    cTSWinProcGradientFillBar();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcGradientFillBar* Create();  // guess

    char mUnknown[0xb0];  // guess: only the size is known
};

class cITSWinProcSimChooserThumbnail : public cIGZUnknown {};

class cTSWinProcSimChooserThumbnail :
    public cRZWinProc4,
    public cITSWinProcSimChooserThumbnail,
    public cIGZMessageTarget2 {
public:
    cTSWinProcSimChooserThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    static cITSWinProcSimChooserThumbnail* Create();  // guess

    char mUnknown[0x70];  // guess: only the size is known
};

class cITSWinProcUCPSubPanel : public cIGZUnknown {};

class cTSWinProcUCPSubPanel : public cRZWinProc4, public cITSWinProcUCPSubPanel {
public:
    char mUnknown[0x8];  // guess: only the size is known
};

class cITSWinProcBuyPanel : public cIGZUnknown {};

class cTSWinProcBuyPanel : public cTSWinProcUCPSubPanel, public cITSWinProcBuyPanel, public cIGZMessageTarget2 {
public:
    cTSWinProcBuyPanel();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    static cITSWinProcBuyPanel* Create();  // guess

    char mUnknown[0x84];  // guess: only the size is known
};

class cITSWinProcLivePanelBase : public cIGZUnknown {};

class cTSWinProcLivePanelBase :
    public cTSWinProcUCPSubPanel,
    public cITSWinProcLivePanelBase,
    public cIGZMessageTarget2 {
public:
    char mUnknown[0x9c];  // guess: only the size is known
};

class cITSWinProcLivePetPanel : public cIGZUnknown {};

class cTSWinProcLivePetPanel : public cTSWinProcLivePanelBase, public cITSWinProcLivePetPanel {
public:
    cTSWinProcLivePetPanel();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    static cITSWinProcLivePetPanel* Create();  // guess

    char mUnknown[0x5c];  // guess: only the size is known
};

class cITSWinProcOptionsPanelPerformance : public cIGZUnknown {};

class cTSWinProcOptionsPanelPerformance :
    public cTSWinProcOptionsSubPanel,
    public cITSWinProcOptionsPanelPerformance {
public:
    cTSWinProcOptionsPanelPerformance();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcOptionsPanelPerformance* Create();  // guess

    char mUnknown[0xc4];  // guess: only the size is known
};

class cITSWinProcOptionsPanelSound : public cIGZUnknown {};

class cTSWinProcOptionsPanelSound : public cTSWinProcOptionsSubPanel, public cITSWinProcOptionsPanelSound {
public:
    cTSWinProcOptionsPanelSound();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcOptionsPanelSound* Create();  // guess

    char mUnknown[0xc4];  // guess: only the size is known
};

class cITSWinProcPanelJob : public cIGZUnknown {};

class cTSWinProcPanelJob : public cTSWinProcUCPSubPanel, public cITSWinProcPanelJob, public cIGZMessageTarget2 {
public:
    cTSWinProcPanelJob();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    static cITSWinProcPanelJob* Create();  // guess

    char mUnknown[0x94];  // guess: only the size is known
};

class cITSWinProcPanelPetCareer : public cIGZUnknown {};

class cTSWinProcPanelPetCareer :
    public cTSWinProcUCPSubPanel,
    public cITSWinProcPanelPetCareer,
    public cIGZMessageTarget2 {
public:
    cTSWinProcPanelPetCareer();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    static cITSWinProcPanelPetCareer* Create();  // guess

    char mUnknown[0x88];  // guess: only the size is known
};

class cITSWinProcPanelPersonality : public cIGZUnknown {};

class cTSWinProcPanelPersonality :
    public cTSWinProcUCPSubPanel,
    public cITSWinProcPanelPersonality,
    public cIGZMessageTarget2 {
public:
    cTSWinProcPanelPersonality();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cIGZMessage2* message);
    static cITSWinProcPanelPersonality* Create();  // guess

    char mUnknown[0x220];  // guess: only the size is known
};

class cITSWinProcGrid : public cIGZUnknown {};

class cTSWinProcGrid : public cRZWinProc4, public cITSWinProcGrid {
public:
    char mUnknown[0x154];  // guess: only the size is known
};

class cITSWinProcPanelRelationships : public cIGZUnknown {};

class cTSWinProcPanelRelationships :
    public cTSWinProcGrid,
    public cITSWinProcUCPSubPanel,
    public cITSWinProcPanelRelationships {
public:
    cTSWinProcPanelRelationships();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcPanelRelationships* Create();  // guess

    char mUnknown[0x30];  // guess: only the size is known
};

class cITSWinProcPanelWantsAndFears : public cIGZUnknown {};

class cTSWinProcPanelWantsAndFears : public cTSWinProcUCPSubPanel, public cITSWinProcPanelWantsAndFears {
public:
    cTSWinProcPanelWantsAndFears();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcPanelWantsAndFears* Create();  // guess

    char mUnknown[0x100];  // guess: only the size is known
};

class cITSWinProcUITool : public cIGZUnknown {};

class cTSWinProcUITool : public cRZWinProc4, public cITSWinProcUITool {
public:
    cTSWinProcUITool();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcUITool* Create();  // guess

    char mUnknown[0xa8];  // guess: only the size is known
};

class cITSWinProcSelectItemsDialog : public cIGZUnknown {};

class cITSObjectDialog : public cIGZUnknown {};

class cTSWinProcSelectItemsDialog :
    public cTSWinProcGrid,
    public cITSWinProcSelectItemsDialog,
    public cITSObjectDialog {
public:
    cTSWinProcSelectItemsDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcSelectItemsDialog* Create();  // guess

    char mUnknown[0x68];  // guess: only the size is known
};

class cITSWinProcClothingDialog : public cIGZUnknown {};

class cTSWinProcClothingDialog : public cTSWinProcGrid, public cITSWinProcClothingDialog, public cITSObjectDialog {
public:
    cTSWinProcClothingDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcClothingDialog* Create();  // guess

    char mUnknown[0x98];  // guess: only the size is known
};

class cITSWinProcClothingPurchaseDialog : public cIGZUnknown {};

class cTSWinProcClothingPurchaseDialog :
    public cRZWinProc4,
    public cITSWinProcClothingPurchaseDialog,
    public cITSObjectDialog {
public:
    cTSWinProcClothingPurchaseDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcClothingPurchaseDialog* Create();  // guess

    char mUnknown[0x104];  // guess: only the size is known
};

class cTSWinProcVanityDialog : public cRZWinProc4, public cITSObjectDialog {
public:
    cTSWinProcVanityDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSObjectDialog* Create();  // guess

    char mUnknown[0xc0];  // guess: only the size is known
};

class cITSWinProcNameObjectDialog : public cIGZUnknown {};

class cTSWinProcNameObjectDialog : public cRZWinProc4, public cITSWinProcNameObjectDialog, public cITSObjectDialog {
public:
    cTSWinProcNameObjectDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcNameObjectDialog* Create();  // guess

    char mUnknown[0x8c];  // guess: only the size is known
};

class cITSWinProcSetAspirationDialog : public cIGZUnknown {};

class cTSWinProcSetAspirationDialog :
    public cRZWinProc4,
    public cITSWinProcSetAspirationDialog,
    public cITSObjectDialog {
public:
    cTSWinProcSetAspirationDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcSetAspirationDialog* Create();  // guess

    char mUnknown[0x94];  // guess: only the size is known
};

class cITSWinProcPhoneBookDialog : public cIGZUnknown {};

class cTSWinProcPhoneBookDialog : public cRZWinProc4, public cITSWinProcPhoneBookDialog, public cITSObjectDialog {
public:
    char mUnknown[0x114];  // guess: only the size is known
};

class cITSWinProcPhoneBookNeighbors : public cIGZUnknown {};

class cTSWinProcPhoneBookNeighbors : public cTSWinProcPhoneBookDialog, public cITSWinProcPhoneBookNeighbors {
public:
    cTSWinProcPhoneBookNeighbors();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcPhoneBookNeighbors* Create();  // guess

    char mUnknown[0x10];  // guess: only the size is known
};

class cITSWinProcPickNeighborhoodLocationDialog : public cIGZUnknown {};

class cTSWinProcPickNeighborhoodLocationDialog :
    public cRZWinProc4,
    public cITSWinProcPickNeighborhoodLocationDialog,
    public cITSObjectDialog {
public:
    cTSWinProcPickNeighborhoodLocationDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcPickNeighborhoodLocationDialog* Create();  // guess

    char mUnknown[0x168];  // guess: only the size is known
};

class cITSWinProcManageGroups : public cIGZUnknown {};

class cTSWinProcManageGroups : public cRZWinProc4, public cITSWinProcManageGroups, public cITSObjectDialog {
public:
    cTSWinProcManageGroups();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcManageGroups* Create();  // guess

    char mUnknown[0x10c];  // guess: only the size is known
};

class cTSWinProcBaseDialog : public cRZWinProc4 {
public:
    char mUnknown[0x4];  // guess: only the size is known
};

class cTSWinProcBaseObjectDialog : public cTSWinProcBaseDialog, public cITSObjectDialog {
public:
    char mUnknown[0x10];  // guess: only the size is known
};

class cITSWinProcDressEmployeeDialog : public cIGZUnknown {};

class cTSWinProcDressEmployeeDialog : public cTSWinProcBaseObjectDialog, public cITSWinProcDressEmployeeDialog {
public:
    cTSWinProcDressEmployeeDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcDressEmployeeDialog* Create();  // guess

    char mUnknown[0x78];  // guess: only the size is known
};

class cITSWinProcCustomPaintingDialog : public cIGZUnknown {};

class cTSWinProcCustomPaintingDialog : public cTSWinProcBaseObjectDialog, public cITSWinProcCustomPaintingDialog {
public:
    cTSWinProcCustomPaintingDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcCustomPaintingDialog* Create();  // guess

    char mUnknown[0xa0];  // guess: only the size is known
};

class cITSWinProcCustomDraftDialog : public cIGZUnknown {};

class cTSWinProcCustomDraftDialog : public cTSWinProcBaseObjectDialog, public cITSWinProcCustomDraftDialog {
public:
    cTSWinProcCustomDraftDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcCustomDraftDialog* Create();  // guess

    char mUnknown[0xa0];  // guess: only the size is known
};

class cITSWinProcPurchaseCollarDialog : public cIGZUnknown {};

class cTSWinProcPurchaseCollarDialog : public cTSWinProcBaseObjectDialog, public cITSWinProcPurchaseCollarDialog {
public:
    cTSWinProcPurchaseCollarDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcPurchaseCollarDialog* Create();  // guess

    char mUnknown[0xa8];  // guess: only the size is known
};

class cTSWinProcTwoListsBaseDialog : public cTSWinProcBaseObjectDialog {
public:
    char mUnknown[0x98];  // guess: only the size is known
};

class cITSWinProcGiveUpPetForAdoptionDialog : public cIGZUnknown {};

class cTSWinProcGiveUpPetForAdoptionDialog :
    public cTSWinProcTwoListsBaseDialog,
    public cITSWinProcGiveUpPetForAdoptionDialog {
public:
    cTSWinProcGiveUpPetForAdoptionDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcGiveUpPetForAdoptionDialog* Create();  // guess
};

class cITSWinProcAdoptPetDialog : public cIGZUnknown {};

class cTSWinProcAdoptPetDialog : public cTSWinProcBaseObjectDialog, public cITSWinProcAdoptPetDialog {
public:
    cTSWinProcAdoptPetDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcAdoptPetDialog* Create();  // guess

    char mUnknown[0xbc];  // guess: only the size is known
};

class cTSUISimEditorLite {
public:
    virtual ~cTSUISimEditorLite();

    char mUnknown[0x31c];  // guess: only the size is known
};

class cTSWinProcSimEditorDialog : public cTSUISimEditorLite, public cTSWinProcBaseObjectDialog {
public:
    char mUnknown[0x20];  // guess: only the size is known
};

class cITSWinProcMakePetDialog : public cIGZUnknown {};

class cTSWinProcMakePetDialog : public cTSWinProcSimEditorDialog, public cITSWinProcMakePetDialog {
public:
    cTSWinProcMakePetDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcMakePetDialog* Create();  // guess

    char mUnknown[0x4];  // guess: only the size is known
};

class cITSWinProcPetVanityDialog : public cIGZUnknown {};

class cTSWinProcPetVanityDialog : public cTSWinProcSimEditorDialog, public cITSWinProcPetVanityDialog {
public:
    cTSWinProcPetVanityDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcPetVanityDialog* Create();  // guess

    char mUnknown[0x4];  // guess: only the size is known
};

class cITSWinProcChooseBreedDialog : public cIGZUnknown {};

class cTSWinProcChooseBreedDialog : public cTSWinProcSimEditorDialog, public cITSWinProcChooseBreedDialog {
public:
    cTSWinProcChooseBreedDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcChooseBreedDialog* Create();  // guess

    char mUnknown[0xc];  // guess: only the size is known
};

class cITSWinProcJewelryPurchaseDialog : public cIGZUnknown {};

class cTSWinProcJewelryPurchaseDialog :
    public cRZWinProc4,
    public cITSWinProcJewelryPurchaseDialog,
    public cITSObjectDialog {
public:
    cTSWinProcJewelryPurchaseDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcJewelryPurchaseDialog* Create();  // guess

    char mUnknown[0xf4];  // guess: only the size is known
};

class cITSWinProcGoOnVacationDialog : public cIGZUnknown {};

class cTSWinProcGoOnVacationDialog :
    public cRZWinProc4,
    public cITSWinProcGoOnVacationDialog,
    public cITSObjectDialog {
public:
    cTSWinProcGoOnVacationDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcGoOnVacationDialog* Create();  // guess

    char mUnknown[0x144];  // guess: only the size is known
};

class cITSWinProcVacationBenefitsDialog : public cIGZUnknown {};

class cTSWinProcVacationBenefitsDialog :
    public cRZWinProc4,
    public cITSObjectDialog,
    public cIGZWinMessageFilter,
    public cITSWinProcVacationBenefitsDialog {
public:
    cTSWinProcVacationBenefitsDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcVacationBenefitsDialog* Create();  // guess

    char mUnknown[0x90];  // guess: only the size is known
};

class cITSWinProcSewClothingDialog : public cIGZUnknown {};

class cTSWinProcSewClothingDialog : public cRZWinProc4, public cITSWinProcSewClothingDialog, public cITSObjectDialog {
public:
    cTSWinProcSewClothingDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcSewClothingDialog* Create();  // guess

    char mUnknown[0xcc];  // guess: only the size is known
};

class cITSWinProcWitchSpellbook : public cIGZUnknown {};

class cTSWinProcWitchSpellbook : public cRZWinProc4, public cITSWinProcWitchSpellbook, public cITSObjectDialog {
public:
    cTSWinProcWitchSpellbook();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinProcWitchSpellbook* Create();  // guess

    char mUnknown[0x158];  // guess: only the size is known
};

namespace nTSUI {

cITSWinProcViewStoryNeighborhoodWelcome* cTSWinProcViewStoryNeighborhoodWelcome::Create() {
    return new cTSWinProcViewStoryNeighborhoodWelcome;
}

}  // namespace nTSUI

cITSWinProcMotiveBar* cTSWinProcMotiveBar::Create() {
    return new cTSWinProcMotiveBar;
}

cITSWinProcGradientFillBar* cTSWinProcGradientFillBar::Create() {
    return new cTSWinProcGradientFillBar;
}

cITSWinProcSimChooserThumbnail* cTSWinProcSimChooserThumbnail::Create() {
    return new cTSWinProcSimChooserThumbnail;
}

cITSWinProcBuyPanel* cTSWinProcBuyPanel::Create() {
    return new cTSWinProcBuyPanel;
}

cITSWinProcLivePetPanel* cTSWinProcLivePetPanel::Create() {
    return new cTSWinProcLivePetPanel;
}

cITSWinProcOptionsPanelPerformance* cTSWinProcOptionsPanelPerformance::Create() {
    return new cTSWinProcOptionsPanelPerformance;
}

cITSWinProcOptionsPanelSound* cTSWinProcOptionsPanelSound::Create() {
    return new cTSWinProcOptionsPanelSound;
}

cITSWinProcPanelJob* cTSWinProcPanelJob::Create() {
    return new cTSWinProcPanelJob;
}

cITSWinProcPanelPetCareer* cTSWinProcPanelPetCareer::Create() {
    return new cTSWinProcPanelPetCareer;
}

cITSWinProcPanelPersonality* cTSWinProcPanelPersonality::Create() {
    return new cTSWinProcPanelPersonality;
}

cITSWinProcPanelRelationships* cTSWinProcPanelRelationships::Create() {
    return new cTSWinProcPanelRelationships;
}

cITSWinProcPanelWantsAndFears* cTSWinProcPanelWantsAndFears::Create() {
    return new cTSWinProcPanelWantsAndFears;
}

cITSWinProcUITool* cTSWinProcUITool::Create() {
    return new cTSWinProcUITool;
}

cITSWinProcSelectItemsDialog* cTSWinProcSelectItemsDialog::Create() {
    return new cTSWinProcSelectItemsDialog;
}

cITSWinProcClothingDialog* cTSWinProcClothingDialog::Create() {
    return new cTSWinProcClothingDialog;
}

cITSWinProcClothingPurchaseDialog* cTSWinProcClothingPurchaseDialog::Create() {
    return new cTSWinProcClothingPurchaseDialog;
}

cITSObjectDialog* cTSWinProcVanityDialog::Create() {
    return new cTSWinProcVanityDialog;
}

cITSWinProcNameObjectDialog* cTSWinProcNameObjectDialog::Create() {
    return new cTSWinProcNameObjectDialog;
}

cITSWinProcSetAspirationDialog* cTSWinProcSetAspirationDialog::Create() {
    return new cTSWinProcSetAspirationDialog;
}

cITSWinProcPhoneBookNeighbors* cTSWinProcPhoneBookNeighbors::Create() {
    return new cTSWinProcPhoneBookNeighbors;
}

cITSWinProcPickNeighborhoodLocationDialog* cTSWinProcPickNeighborhoodLocationDialog::Create() {
    return new cTSWinProcPickNeighborhoodLocationDialog;
}

cITSWinProcManageGroups* cTSWinProcManageGroups::Create() {
    return new cTSWinProcManageGroups;
}

cITSWinProcDressEmployeeDialog* cTSWinProcDressEmployeeDialog::Create() {
    return new cTSWinProcDressEmployeeDialog;
}

cITSWinProcCustomPaintingDialog* cTSWinProcCustomPaintingDialog::Create() {
    return new cTSWinProcCustomPaintingDialog;
}

cITSWinProcCustomDraftDialog* cTSWinProcCustomDraftDialog::Create() {
    return new cTSWinProcCustomDraftDialog;
}

cITSWinProcPurchaseCollarDialog* cTSWinProcPurchaseCollarDialog::Create() {
    return new cTSWinProcPurchaseCollarDialog;
}

cITSWinProcGiveUpPetForAdoptionDialog* cTSWinProcGiveUpPetForAdoptionDialog::Create() {
    return new cTSWinProcGiveUpPetForAdoptionDialog;
}

cITSWinProcAdoptPetDialog* cTSWinProcAdoptPetDialog::Create() {
    return new cTSWinProcAdoptPetDialog;
}

cITSWinProcMakePetDialog* cTSWinProcMakePetDialog::Create() {
    return new cTSWinProcMakePetDialog;
}

cITSWinProcPetVanityDialog* cTSWinProcPetVanityDialog::Create() {
    return new cTSWinProcPetVanityDialog;
}

cITSWinProcChooseBreedDialog* cTSWinProcChooseBreedDialog::Create() {
    return new cTSWinProcChooseBreedDialog;
}

cITSWinProcJewelryPurchaseDialog* cTSWinProcJewelryPurchaseDialog::Create() {
    return new cTSWinProcJewelryPurchaseDialog;
}

cITSWinProcGoOnVacationDialog* cTSWinProcGoOnVacationDialog::Create() {
    return new cTSWinProcGoOnVacationDialog;
}

cITSWinProcVacationBenefitsDialog* cTSWinProcVacationBenefitsDialog::Create() {
    return new cTSWinProcVacationBenefitsDialog;
}

cITSWinProcSewClothingDialog* cTSWinProcSewClothingDialog::Create() {
    return new cTSWinProcSewClothingDialog;
}

cITSWinProcWitchSpellbook* cTSWinProcWitchSpellbook::Create() {
    return new cTSWinProcWitchSpellbook;
}

namespace nTSUI {

bool cTSWinProcViewStoryNeighborhoodWelcome::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xed0cf3f1) return cRZWinProc4::QueryInterface(id, out);
    *out = static_cast<cITSWinProcViewStoryNeighborhoodWelcome*>(this);
    AddRef();
    return true;
}

}  // namespace nTSUI
