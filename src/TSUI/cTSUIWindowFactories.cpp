// Factory functions of windows: allocate one object and return its interface.
// Class names, base classes and their offsets come from the game's type information, sizes from the
// operator new argument. The classes are defined in their own sources; here they are only sized, and
// the constructor stays an external call as in the game.
#include "cAbstractBehaviorTypeT.h"
#include "cGZWinIMEWindows.h"

class cITSWinSceneDBShape : public cIGZUnknown {};

class cTSWinSceneDBShape : public cITSWinSceneDBShape, public cGZWin {
public:
    char mUnknown[0x70];  // guess: only the size is known
};

class cITSWinPersonHead : public cIGZUnknown {};

class cTSWinPersonHead : public cTSWinSceneDBShape, public cITSWinPersonHead {
public:
    cTSWinPersonHead();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinPersonHead* Create();  // guess

    char mUnknown[0x70];  // guess: only the size is known
};

class cITSWinPictureDialog : public cIGZUnknown {};

class cIGZWinMsgBox : public cIGZUnknown {};

class cTSWinPictureDialog : public cGZWin, public cITSWinPictureDialog, public cIGZWinMsgBox {
public:
    cTSWinPictureDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinPictureDialog* Create();  // guess

    char mUnknown[0xa8];  // guess: only the size is known
};

class cITSWinObjectDialogWrapper : public cIGZUnknown {};

class cTSWinObjectDialogWrapper : public cTSWinPictureDialog, public cITSWinObjectDialogWrapper {
public:
    cTSWinObjectDialogWrapper();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinObjectDialogWrapper* Create();  // guess

    char mUnknown[0x4];  // guess: only the size is known
};

class cITSWinPieMenu : public cIGZUnknown {};

class cTSWinPieMenu : public cGZWin, public cITSWinPieMenu {
public:
    cTSWinPieMenu();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinPieMenu* Create();  // guess

    char mUnknown[0x18c];  // guess: only the size is known
};

class cITSUIWinHandler : public cIGZUnknown {};

class cTSUIWinHandler : public cGZWin, public cITSUIWinHandler {
public:
    char mUnknown[0x6c];  // guess: only the size is known
};

namespace nTSUICAS {

class cITSUICASComponent : public cIGZUnknown {};

}  // namespace nTSUICAS

class cIGZWinMessageFilter : public cIGZUnknown {};

namespace nTSUICAS {

class cTSUICASComponent : public cTSUIWinHandler, public cITSUICASComponent, public cIGZWinMessageFilter {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    char mUnknown[0x120];  // guess: only the size is known
};

class cITSUICASComponentClothing {};

class cTSUICASComponentClothing : public cTSUICASComponent, public cITSUICASComponentClothing {
public:
    cTSUICASComponentClothing();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSUICASComponent* Create();  // guess

    char mUnknown[0x124];  // guess: only the size is known
};

class cITSUICASComponentPersonality {};

class cTSUICASComponentPersonality : public cITSUICASComponentPersonality, public cTSUICASComponent {
public:
    cTSUICASComponentPersonality();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSUICASComponent* Create();  // guess

    char mUnknown[0x2c];  // guess: only the size is known
};

class cITSUICASComponentGenetics {};

class cTSUICASComponentGenetics : public cITSUICASComponentGenetics, public cTSUICASComponent {
public:
    cTSUICASComponentGenetics();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSUICASComponent* Create();  // guess

    char mUnknown[0x98];  // guess: only the size is known
};

class cITSUICASComponentAccessories {};

class cTSUICASComponentAccessories : public cITSUICASComponentAccessories, public cTSUICASComponent {
public:
    cTSUICASComponentAccessories();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSUICASComponent* Create();  // guess

    char mUnknown[0x108];  // guess: only the size is known
};

class cITSUICASComponentBin : public cIGZUnknown {};

class cTSUICASComponentBin : public cTSUICASComponent, public cITSUICASComponentBin {
public:
    cTSUICASComponentBin();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSUICASComponent* Create();  // guess

    char mUnknown[0x34];  // guess: only the size is known
};

class cITSUICASComponentSimBin {};

class cTSUICASComponentSimBin : public cTSUICASComponentBin, public cITSUICASComponentSimBin {
public:
    cTSUICASComponentSimBin();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSUICASComponent* Create();  // guess

    char mUnknown[0xf0];  // guess: only the size is known
};

class cITSUICASComponentBabyMaker : public cIGZUnknown {};

class cTSUICASComponentBabyMaker : public cTSUICASComponent, public cITSUICASComponentBabyMaker {
public:
    cTSUICASComponentBabyMaker();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSUICASComponent* Create();  // guess

    char mUnknown[0x154];  // guess: only the size is known
};

class cITSUICASComponentArchetypes : public cIGZUnknown {};

class cTSUICASComponentArchetypes : public cTSUICASComponent, public cITSUICASComponentArchetypes {
public:
    cTSUICASComponentArchetypes();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSUICASComponent* Create();  // guess

    char mUnknown[0xdc];  // guess: only the size is known
};

class cITSUICASComponentModifiers : public cIGZUnknown {};

class cTSUICASComponentModifiers : public cTSUICASComponent, public cITSUICASComponentModifiers {
public:
    cTSUICASComponentModifiers();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSUICASComponent* Create();  // guess

    char mUnknown[0x98];  // guess: only the size is known
};

class cITSUICASComponentOverlays : public cIGZUnknown {};

class cTSUICASComponentOverlays : public cTSUICASComponent, public cITSUICASComponentOverlays {
public:
    cTSUICASComponentOverlays();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSUICASComponent* Create();  // guess

    char mUnknown[0xa4];  // guess: only the size is known
};

class cITSUICASComponentHair {
public:
    virtual void TSUICASComponentHairMethod();  // guess: it has methods of its own
};

class cTSUICASComponentHair : public cTSUICASComponent, public cITSUICASComponentHair {
public:
    cTSUICASComponentHair();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSUICASComponent* Create();  // guess

    char mUnknown[0xa8];  // guess: only the size is known
};

class cITSUICASComponentSkinTone : public cIGZUnknown {};

class cTSUICASComponentSkinTone : public cTSUICASComponent, public cITSUICASComponentSkinTone {
public:
    cTSUICASComponentSkinTone();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSUICASComponent* Create();  // guess

    char mUnknown[0x28];  // guess: only the size is known
};

class cITSUICASComponentPetGenetics {};

class cTSUICASComponentPetGenetics : public cITSUICASComponentPetGenetics, public cTSUICASComponent {
public:
    cTSUICASComponentPetGenetics();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSUICASComponent* Create();  // guess

    char mUnknown[0x150];  // guess: only the size is known
};

class cITSUICASComponentPetCoatColors : public cIGZUnknown {};

class cTSUICASComponentPetCoatColors : public cTSUICASComponent, public cITSUICASComponentPetCoatColors {
public:
    cTSUICASComponentPetCoatColors();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSUICASComponent* Create();  // guess

    char mUnknown[0x24];  // guess: only the size is known
};

class cTSUICASComponentPetBin : public cTSUICASComponentBin {
public:
    cTSUICASComponentPetBin();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSUICASComponent* Create();  // guess

    char mUnknown[0x34];  // guess: only the size is known
};

class cITSUICASComponentBodyOptions : public cIGZUnknown {};

class cTSUICASComponentBodyOptions : public cTSUICASComponent, public cITSUICASComponentBodyOptions {
public:
    cTSUICASComponentBodyOptions();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSUICASComponent* Create();  // guess

    char mUnknown[0x44];  // guess: only the size is known
};

class cITSUICASComponentTraits {};

class cTSUICASComponentTraits : public cITSUICASComponentTraits, public cTSUICASComponent {
public:
    cTSUICASComponentTraits();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSUICASComponent* Create();  // guess

    char mUnknown[0x8];  // guess: only the size is known
};

}  // namespace nTSUICAS

class cITSWinSimView : public cIGZUnknown {};

class cTSWinSimView : public cTSWinSceneDBShape, public cITSWinSimView {
public:
    cTSWinSimView();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinSimView* Create();  // guess

    char mUnknown[0x24];  // guess: only the size is known
};

class cITSWinBtn : public cIGZUnknown {};

class cIGZWinBtn : public cIGZUnknown {};

class cGZWinBtn : public cIGZWinBtn, public cGZWin {};

class cTSWinBtn : public cITSWinBtn, public cGZWinBtn {
public:
    cTSWinBtn();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIGZWinBtn* Create();  // guess

    char mUnknown[0x140];  // guess: only the size is known
};

class cIGZWinBMP : public cIGZUnknown {};

class cGZWinBMP : public cGZWin, public cIGZWinBMP {
public:
    char mUnknown[0x20];  // guess: only the size is known
};

class cITSWinAnimatedBMP : public cIGZUnknown {};

class cTSWinAnimatedBMP : public cGZWinBMP, public cITSWinAnimatedBMP {
public:
    cTSWinAnimatedBMP();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinAnimatedBMP* Create();  // guess

    char mUnknown[0xc8];  // guess: only the size is known
};

class cTSWinGenTransl : public cGZWinGen {
public:
    cTSWinGenTransl();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIGZWinGen* Create();  // guess
};

class cTSWinGenTransp : public cGZWinGen {
public:
    cTSWinGenTransp();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIGZWinGen* Create();  // guess
};

class cIGZWinFlatRect : public cIGZUnknown {};

class cGZWinFlatRect : public cGZWin, public cIGZWinFlatRect {};

class cTSWinFlatRectTransp : public cGZWinFlatRect {
public:
    cTSWinFlatRectTransp();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cIGZWinFlatRect* Create();  // guess

    char mUnknown[0x14];  // guess: only the size is known
};

class cITSWinReiaPlayer : public cIGZUnknown {};

class cTSWinReiaPlayer : public cGZWin, public cITSWinReiaPlayer {
public:
    cTSWinReiaPlayer();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    static cITSWinReiaPlayer* Create();  // guess

    char mUnknown[0x6c];  // guess: only the size is known
};

cITSWinPersonHead* cTSWinPersonHead::Create() {
    return new cTSWinPersonHead;
}

cITSWinObjectDialogWrapper* cTSWinObjectDialogWrapper::Create() {
    return new cTSWinObjectDialogWrapper;
}

cITSWinPictureDialog* cTSWinPictureDialog::Create() {
    return new cTSWinPictureDialog;
}

cITSWinPieMenu* cTSWinPieMenu::Create() {
    return new cTSWinPieMenu;
}

namespace nTSUICAS {

cITSUICASComponent* cTSUICASComponentClothing::Create() {
    return new cTSUICASComponentClothing;
}

cITSUICASComponent* cTSUICASComponentPersonality::Create() {
    return new cTSUICASComponentPersonality;
}

cITSUICASComponent* cTSUICASComponentGenetics::Create() {
    return new cTSUICASComponentGenetics;
}

cITSUICASComponent* cTSUICASComponentAccessories::Create() {
    return new cTSUICASComponentAccessories;
}

cITSUICASComponent* cTSUICASComponentSimBin::Create() {
    return new cTSUICASComponentSimBin;
}

cITSUICASComponent* cTSUICASComponentBabyMaker::Create() {
    return new cTSUICASComponentBabyMaker;
}

cITSUICASComponent* cTSUICASComponentArchetypes::Create() {
    return new cTSUICASComponentArchetypes;
}

cITSUICASComponent* cTSUICASComponentModifiers::Create() {
    return new cTSUICASComponentModifiers;
}

cITSUICASComponent* cTSUICASComponentOverlays::Create() {
    return new cTSUICASComponentOverlays;
}

cITSUICASComponent* cTSUICASComponentBin::Create() {
    return new cTSUICASComponentBin;
}

cITSUICASComponent* cTSUICASComponentHair::Create() {
    return new cTSUICASComponentHair;
}

cITSUICASComponent* cTSUICASComponentSkinTone::Create() {
    return new cTSUICASComponentSkinTone;
}

cITSUICASComponent* cTSUICASComponentPetGenetics::Create() {
    return new cTSUICASComponentPetGenetics;
}

cITSUICASComponent* cTSUICASComponentPetCoatColors::Create() {
    return new cTSUICASComponentPetCoatColors;
}

cITSUICASComponent* cTSUICASComponentPetBin::Create() {
    return new cTSUICASComponentPetBin;
}

cITSUICASComponent* cTSUICASComponentBodyOptions::Create() {
    return new cTSUICASComponentBodyOptions;
}

cITSUICASComponent* cTSUICASComponentTraits::Create() {
    return new cTSUICASComponentTraits;
}

}  // namespace nTSUICAS

cITSWinSimView* cTSWinSimView::Create() {
    return new cTSWinSimView;
}

cIGZWinBtn* cTSWinBtn::Create() {
    return new cTSWinBtn;
}

cITSWinAnimatedBMP* cTSWinAnimatedBMP::Create() {
    return new cTSWinAnimatedBMP;
}

cIGZWinGen* cTSWinGenTransl::Create() {
    return new cTSWinGenTransl;
}

cIGZWinGen* cTSWinGenTransp::Create() {
    return new cTSWinGenTransp;
}

cIGZWinFlatRect* cTSWinFlatRectTransp::Create() {
    return new cTSWinFlatRectTransp;
}

cITSWinReiaPlayer* cTSWinReiaPlayer::Create() {
    return new cTSWinReiaPlayer;
}

namespace nTSUICAS {

bool cTSUICASComponentTraits::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0xd19edeee) return cTSUICASComponent::QueryInterface(id, out);
    *out = static_cast<cITSUICASComponentTraits*>(this);
    AddRef();
    return true;
}

}  // namespace nTSUICAS

namespace nTSUICAS {

bool cTSUICASComponentHair::QueryInterface(uint32 id, void** out) {
    if (id != 0xced66f0) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentHair*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

bool cTSUICASComponentSkinTone::QueryInterface(uint32 id, void** out) {
    if (id != 0xd123d4e) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentSkinTone*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

}  // namespace nTSUICAS
