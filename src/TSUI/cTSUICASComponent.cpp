// cTSUICASComponent and its panels: the Create A Sim components.
#include <list>
#include <map>
#include <unordered_map>

#include "IGZUnknown.h"
#include "cRZString.h"

// guess: interface, member and base layout names are inferred from the casts.

class cTSUIWinHandler : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    char mWinData[0x164];  // guess
};

namespace nTSUICAS {

class cCASDialog;
class cCASPanel;
class cRZCallbackTimer;  // guess
class cTSUICASComponent;

class cVariantRef {  // guess
public:
    cVariantRef& operator=(cIGZUnknown* value);
    cCASDialog* mPtr;
};

class cTextReceiver : public cIGZUnknown {  // guess
public:
    virtual void Text03(); virtual void Text04(); virtual void Text05(); virtual void Text06();
    virtual void Text07(); virtual void Text08(); virtual void Text09(); virtual void Text10();
    virtual void Text11(); virtual void Text12(); virtual void Text13(); virtual void Text14();
    virtual void Text15();
    virtual void Store(const void* value);  // guess, slot 16
};

class cCASDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03(); virtual void Dialog04(); virtual void Dialog05(); virtual void Dialog06();
    virtual void Dialog07(); virtual void Dialog08();
    virtual void Dialog09(uint32 value);  // guess, slot 9
    virtual void Dialog10(); virtual void Dialog11(); virtual void Dialog12(); virtual void Dialog13();
    virtual void Dialog14(); virtual uint32 Dialog15(); virtual void Dialog16();
    virtual uint32 Dialog17();  // guess, slot 17
};

class cCASPanel : public cIGZUnknown {  // guess
public:
    virtual void Panel03();
    virtual bool Panel04();       // guess, slot 4
    virtual void Panel05(); virtual void Panel06(); virtual void Panel07();
    virtual void Notify(uint32 event);  // guess, slot 8
    virtual bool Panel09();             // guess, slot 9
    virtual cTSUICASComponent* Panel10();  // guess, slot 10
};

class cHelperPart20 {  // guess
public:
    void Clear20();
    char mData[8];
};

class cHelperPart28 {  // guess
public:
    void Clear28();
    char mData[8];
};

class cCASListedWindow : public cIGZUnknown {  // guess
public:
    virtual void List03(); virtual void List04(); virtual void List05(); virtual void List06();
    virtual void List07(); virtual void List08(); virtual void List09(); virtual void List10();
    virtual void List11(); virtual void List12(); virtual void List13(); virtual void List14();
    virtual void List15(); virtual void List16(); virtual void List17(); virtual void List18();
    virtual void List19(); virtual void List20(); virtual void List21(); virtual void List22();
    virtual void List23(); virtual void List24(); virtual void List25(); virtual void List26();
    virtual void List27(); virtual void List28(); virtual void List29(); virtual void List30();
    virtual void List31(); virtual void List32(); virtual void List33(); virtual void List34();
    virtual void List35(); virtual void List36(); virtual void List37(); virtual void List38();
    virtual void List39(); virtual void List40(); virtual void List41(); virtual void List42();
    virtual void List43(); virtual void List44(); virtual void List45(); virtual void List46();
    virtual void List47(); virtual void List48(); virtual void List49(); virtual void List50();
    virtual void List51(); virtual void List52(); virtual void List53(); virtual void List54();
    virtual void List55(); virtual void List56(); virtual void List57(); virtual void List58();
    virtual void List59(); virtual void List60(); virtual void List61(); virtual void List62();
    virtual void List63(); virtual void List64(); virtual void List65(); virtual void List66();
    virtual void List67(); virtual void List68(); virtual void List69(); virtual void List70();
    virtual void List71(); virtual void List72();
    virtual void List73(); virtual void List74(); virtual void List75();
    virtual bool IsListed();  // guess, slot 76
};

class cITSUICASComponent : public cIGZUnknown {  // guess
public:
    virtual void Component03();
    virtual bool Shutdown();
    virtual void Component05();
    virtual void Component06();
    virtual bool Close();  // guess
    virtual void NotifyPanels(uint32 event);
    virtual void Component09();
    virtual void Component10();
    virtual void SetFlags(uint32 mask, bool on);  // guess
    virtual bool AreFlagsSet(uint32 mask);  // guess
    virtual void Component13();
    virtual void Component14();
    virtual bool GetText(cRZCallbackTimer* key, cTextReceiver* out);
    virtual void SetText(uint32 id, void* text);  // guess
    virtual void Component17();
    virtual void Component18();
    virtual void Component19();
    virtual void Component20();
    virtual uint32 GetListedPartFlags();

    char mUnknown04[4];  // guess
    std::list<cRZString> mList08;  // guess
    std::list<cRZString> mList10;  // guess
    char mUnknown18[4];  // guess
    cCASListedWindow* mWindow1c;  // guess
    cHelperPart20 mPart20;  // guess
    cHelperPart28 mPart28;  // guess
    char mUnknown30[0x18];  // guess
    cVariantRef mVar48;  // guess
    char mUnknown4c[0x1c];  // guess
    unsigned char mUnknown68;  // guess
    char mUnknown69[3];  // guess
    uint32 mFlags6c;  // guess
    std::list<cCASPanel*> mPanels70;  // guess
    std::unordered_map<uint32, void*> mMap78;  // guess
    std::map<cRZCallbackTimer*, uint32> mTexts98;  // guess
    char mUnknowna0[0x80];  // guess
    cVariantRef mVar120;  // guess
    uint32 mUnknown124;   // guess
};

class cTSUICASComponent : public cTSUIWinHandler, public cITSUICASComponent {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual void Primary03(); virtual void Primary04(); virtual void Primary05(); virtual void Primary06();
    virtual void Primary07(); virtual void Primary08(); virtual void Primary09(); virtual void Primary10();
    virtual void Primary11(); virtual void Primary12(); virtual void Primary13(); virtual void Primary14();
    virtual void Primary15(); virtual void Primary16(); virtual void Primary17(); virtual void Primary18();
    virtual void Primary19(); virtual void Primary20(); virtual void Primary21(); virtual void Primary22();
    virtual void Primary23(); virtual void Primary24(); virtual void Primary25(); virtual void Primary26();
    virtual void Primary27(); virtual void Primary28(); virtual void Primary29(); virtual void Primary30();
    virtual void Primary31(); virtual void Primary32(); virtual void Primary33(); virtual void Primary34();
    virtual void Primary35(); virtual void Primary36(); virtual void Primary37(); virtual void Primary38();
    virtual void Primary39(); virtual void Primary40(); virtual void Primary41(); virtual void Primary42();
    virtual void Primary43(); virtual void Primary44(); virtual void Primary45(); virtual void Primary46();
    virtual void Primary47(); virtual void Primary48(); virtual void Primary49(); virtual void Primary50();
    virtual void Primary51(); virtual void Primary52(); virtual void Primary53(); virtual void Primary54();
    virtual void Primary55(); virtual void Primary56(); virtual void Primary57(); virtual void Primary58();
    virtual void Primary59(); virtual void Primary60(); virtual void Primary61(); virtual void Primary62();
    virtual void Primary63(); virtual void Primary64(); virtual void Primary65(); virtual void Primary66();
    virtual void Primary67(); virtual void Primary68(); virtual void Primary69(); virtual void Primary70();
    virtual void Primary71(); virtual void Primary72(); virtual void Primary73(); virtual void Primary74();
    virtual void Primary75(); virtual void Primary76(); virtual void Primary77(); virtual void Primary78();
    virtual void Primary79(); virtual void Primary80(); virtual void Primary81(); virtual void Primary82();
    virtual void Primary83(); virtual void Primary84(); virtual void Primary85();
    virtual bool Primary86();
    virtual void Primary87(); virtual void Primary88(); virtual void Primary89(); virtual void Primary90();
    virtual void Primary91(); virtual void Primary92(); virtual void Primary93(); virtual void Primary94();
    virtual void Primary95(); virtual void Primary96(); virtual void Primary97(); virtual void Primary98();
    virtual void Primary99(); virtual void Primary100(); virtual void Primary101(); virtual void Primary102();
    virtual void Primary103(); virtual void Primary104(); virtual void Primary105(); virtual void Primary106();
    virtual void Primary107(); virtual void Primary108(); virtual void Primary109(); virtual void Primary110();
    virtual void Primary111(); virtual void Primary112(); virtual void Primary113(); virtual void Primary114();
    virtual void Primary115(); virtual void Primary116(); virtual void Primary117(); virtual void Primary118();
    virtual void Primary119(); virtual void Primary120(); virtual void Primary121(); virtual void Primary122();
    virtual void Primary123(); virtual void Primary124(); virtual void Primary125(); virtual void Primary126();
    virtual void Primary127(); virtual void Primary128(); virtual void Primary129(); virtual void Primary130();
    virtual void Primary131(); virtual void Primary132(); virtual void Primary133(); virtual void Primary134();
    virtual void Primary135(); virtual void Primary136(); virtual void Primary137(); virtual void Primary138();
    virtual void Primary139(); virtual void Primary140(); virtual void Primary141(); virtual void Primary142();
    virtual void Primary143(); virtual void Primary144(); virtual void Primary145(); virtual void Primary146();
    virtual void Primary147(); virtual void Primary148(); virtual void Primary149(); virtual void Primary150();
    virtual void Primary151(); virtual void Primary152(); virtual void Primary153(); virtual void Primary154();
    virtual void Primary155(); virtual void Primary156(); virtual void Primary157(); virtual void Primary158();
    virtual void Primary159(); virtual void Primary160(); virtual void Primary161(); virtual void Primary162();
    virtual void Primary163(); virtual void Primary164(); virtual void Primary165(); virtual void Primary166();
    virtual void Primary167(); virtual void Primary168(); virtual void Primary169(); virtual void Primary170();
    virtual void Primary171(); virtual void Primary172(); virtual uint32 GetCollectionTypes(); virtual void Primary174();
    virtual void Primary175();
    virtual void Primary176();
    virtual void Primary177();
    virtual void OnCollectionSelected(uint32 catalogId);
    virtual bool FilterMessage(cIGZUnknown* window, void* message);
    virtual void ChangeListedPartFlags(uint32 mask, bool on);  // guess

    void SetItemsChanged(bool value);  // guess
};

// The declared container members don't give the exact game layout, so the
// items-changed flag is accessed by its known offset instead.
void cTSUICASComponent::SetItemsChanged(bool value) {
    *reinterpret_cast<bool*>(reinterpret_cast<char*>(this) + 0x1b4) = value;
    if (!value)
        *reinterpret_cast<uint32*>(reinterpret_cast<char*>(this) + 0x1b8) = 0;
}

bool cTSUICASComponent::QueryInterface(uint32 id, void** out) {
    if (id != 0x4bb92321) return cTSUIWinHandler::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponent*>(this);
    cTSUIWinHandler::AddRef();
    return true;
}

void cTSUICASComponent::ChangeListedPartFlags(uint32 mask, bool on) {
    uint32 flags = *reinterpret_cast<uint32*>(reinterpret_cast<char*>(this) + 0x124);
    if (on)
        flags |= mask;
    else
        flags &= ~mask;
    *reinterpret_cast<uint32*>(reinterpret_cast<char*>(this) + 0x124) = flags;
}

bool cITSUICASComponent::Shutdown() {
    bool result = true;
    mWindow1c = 0;
    mVar48 = static_cast<cIGZUnknown*>(0);
    mList10.clear();
    mList08.clear();
    mPart28.Clear28();
    mPart20.Clear20();
    mMap78.clear();
    for (std::list<cCASPanel*>::iterator it = mPanels70.begin(); it != mPanels70.end(); ++it) {
        cCASPanel* panel = *it;
        if (panel) result = result & panel->Panel04();
    }
    mPanels70.clear();
    mVar120 = static_cast<cIGZUnknown*>(0);
    return result;
}

void cITSUICASComponent::NotifyPanels(uint32 event) {
    if (!mUnknown68) return;
    cTSUICASComponent* component =
        reinterpret_cast<cTSUICASComponent*>(reinterpret_cast<char*>(this) - 0x168);
    if (!component->Primary86()) return;
    for (std::list<cCASPanel*>::iterator it = mPanels70.begin(); it != mPanels70.end(); ++it) {
        cCASPanel* panel = *it;
        if (!panel) continue;
        if (!panel->Panel09()) continue;
        cTSUICASComponent* target = panel->Panel10();
        if (!target->Primary86()) continue;
        panel->Notify(event);
    }
}

uint32 cITSUICASComponent::GetListedPartFlags() {
    if (mWindow1c->IsListed())
        return 0xffffffff;
    return mUnknown124;
}

bool cITSUICASComponent::AreFlagsSet(uint32 mask) {
    return (mFlags6c & mask) == mask;
}

void cITSUICASComponent::SetFlags(uint32 mask, bool on) {
    uint32 flags = mFlags6c;
    if (on)
        flags |= mask;
    else
        flags &= ~mask;
    mFlags6c = flags;
}

void cITSUICASComponent::SetText(uint32 id, void* text) {
    std::map<uint32, cRZString>& texts =
        *reinterpret_cast<std::map<uint32, cRZString>*>(&mTexts98);
    static_cast<cIGZString&>(texts[id]) = *static_cast<cIGZString*>(text);
}

uint32 cTSUICASComponent::GetCollectionTypes() {
    if (mVar48.mPtr)
        return mVar48.mPtr->Dialog15();
    return 0;
}

bool cITSUICASComponent::GetText(cRZCallbackTimer* key, cTextReceiver* out) {
    std::map<cRZCallbackTimer*, uint32>::iterator it = mTexts98.find(key);
    if (it != mTexts98.end()) {
        out->Store(&it->second);
        return true;
    }
    return false;
}

void cTSUICASComponent::OnCollectionSelected(uint32 catalogId) {
    SetItemsChanged(true);
    if (mVar48.mPtr->Dialog17() == 0)
        mVar48.mPtr->Dialog09(0);
    Primary175();
}

class cRefPtr {  // guess
public:
    // Not matching yet
    cRefPtr() : mPtr(0) {}
    // Not matching yet
    ~cRefPtr() {
        if (mPtr) mPtr->Release();
    }
    cIGZUnknown* mPtr;
};

struct cWinMessage {  // guess
    uint32 mType;
};

bool cTSUICASComponent::FilterMessage(cIGZUnknown* window, void* message) {
    cWinMessage* msg = static_cast<cWinMessage*>(message);
    bool result = false;
    if (msg->mType == 5 || msg->mType == 0xe) {
        cRefPtr found;
        result = window && window->QueryInterface(0xdaa6b9be, reinterpret_cast<void**>(&found.mPtr));
    }
    return result;
}

class cITSUICASComponentPetGenetics : public cIGZUnknown {};  // guess

class cTSUICASComponentPetGenetics : public cTSUICASComponent, public cITSUICASComponentPetGenetics {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSUICASComponentPetGenetics::QueryInterface(uint32 id, void** out) {
    if (id != 0x11390e39) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentPetGenetics*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

class cITSUICASComponentPetCoatColors : public cIGZUnknown {};  // guess

class cTSUICASComponentPetCoatColors : public cTSUICASComponent, public cITSUICASComponentPetCoatColors {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSUICASComponentPetCoatColors::QueryInterface(uint32 id, void** out) {
    if (id != 0x713ba27b) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentPetCoatColors*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

class cITSUICASComponentBodyOptions : public cIGZUnknown {};  // guess

class cTSUICASComponentBodyOptions : public cTSUICASComponent, public cITSUICASComponentBodyOptions {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSUICASComponentBodyOptions::QueryInterface(uint32 id, void** out) {
    if (id != 0x719a9d02) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentBodyOptions*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

class cITSUICASComponentClothing : public cIGZUnknown {};  // guess

class cTSUICASComponentClothing : public cTSUICASComponent, public cITSUICASComponentClothing {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSUICASComponentClothing::QueryInterface(uint32 id, void** out) {
    if (id != 0x8c6bd3ed) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentClothing*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

class cITSUICASComponentPersonality : public cIGZUnknown {};  // guess

class cTSUICASComponentPersonality : public cTSUICASComponent, public cITSUICASComponentPersonality {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSUICASComponentPersonality::QueryInterface(uint32 id, void** out) {
    if (id != 0xc6bf669) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentPersonality*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

class cITSUICASComponentGenetics : public cIGZUnknown {};  // guess

class cTSUICASComponentGenetics : public cTSUICASComponent, public cITSUICASComponentGenetics {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSUICASComponentGenetics::QueryInterface(uint32 id, void** out) {
    if (id != 0x8c6c07d7) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentGenetics*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

class cITSUICASComponentAccessories : public cIGZUnknown {};  // guess

class cTSUICASComponentAccessories : public cTSUICASComponent, public cITSUICASComponentAccessories {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSUICASComponentAccessories::QueryInterface(uint32 id, void** out) {
    if (id != 0x4c6c0893) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentAccessories*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

class cITSUICASComponentBabyMaker : public cIGZUnknown {};  // guess

class cTSUICASComponentBabyMaker : public cTSUICASComponent, public cITSUICASComponentBabyMaker {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSUICASComponentBabyMaker::QueryInterface(uint32 id, void** out) {
    if (id != 0xec76abc6) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentBabyMaker*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

class cITSUICASComponentArchetypes : public cIGZUnknown {};  // guess

class cTSUICASComponentArchetypes : public cTSUICASComponent, public cITSUICASComponentArchetypes {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSUICASComponentArchetypes::QueryInterface(uint32 id, void** out) {
    if (id != 0xecb8974a) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentArchetypes*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

class cITSUICASComponentModifiers : public cIGZUnknown {};  // guess

class cTSUICASComponentModifiers : public cTSUICASComponent, public cITSUICASComponentModifiers {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSUICASComponentModifiers::QueryInterface(uint32 id, void** out) {
    if (id != 0xcca4d188) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentModifiers*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

class cITSUICASComponentOverlays : public cIGZUnknown {};  // guess

class cTSUICASComponentOverlays : public cTSUICASComponent, public cITSUICASComponentOverlays {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSUICASComponentOverlays::QueryInterface(uint32 id, void** out) {
    if (id != 0x6ca51def) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentOverlays*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

class cITSUICASComponentBin : public cIGZUnknown {};  // guess

class cTSUICASComponentBin : public cTSUICASComponent, public cITSUICASComponentBin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    char mBinData[0x34];  // guess
};

bool cTSUICASComponentBin::QueryInterface(uint32 id, void** out) {
    if (id != 0x2caa06e1) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentBin*>(this);
    cTSUICASComponent::AddRef();
    return true;
}

class cITSUICASComponentSimBin : public cIGZUnknown {};  // guess

class cTSUICASComponentSimBin : public cTSUICASComponentBin, public cITSUICASComponentSimBin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSUICASComponentSimBin::QueryInterface(uint32 id, void** out) {
    if (id != 0x4c6c9c85) return cTSUICASComponentBin::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentSimBin*>(this);
    cTSUICASComponentBin::AddRef();
    return true;
}

}  // namespace nTSUICAS
