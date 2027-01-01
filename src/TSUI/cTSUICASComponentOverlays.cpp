// cTSUICASComponentOverlays: the Create A Sim overlay panel (makeup, glasses and the like).
#include <algorithm>
#include <list>
#include <map>
#include <set>
#include <string>
#include <unordered_map>
#include <utility>

#include "IGZUnknown.h"
#include "cIGZWin.h"
#include "cGZMessage.h"
#include "cRZString.h"
#include "cRZAutoRefCount.h"
#include "cWinPtr.h"

// guess: interface, member and method names are inferred from the code.

namespace nTSCASCore {
class cCASCacheB {  // guess
public:
    void Clear();
    char mData[4];
};
}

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

class cCASCollection : public cIGZUnknown {  // guess
public:
    virtual void Collection03(); virtual void Collection04(); virtual void Collection05(); virtual void Collection06();
    virtual void Collection07(); virtual void Collection08(); virtual void Collection09(); virtual void Collection10();
    virtual void Collection11(); virtual void Collection12(); virtual void Collection13(); virtual void Collection14();
    virtual void Collection15(); virtual void Collection16(); virtual void Collection17(); virtual void Collection18();
    virtual bool Find(uint32 id, uint32 iid, void** out);  // guess, slot 19
};

class cITSUICASComponent : public cIGZUnknown {  // guess
public:
    virtual void Component03();
    virtual bool Shutdown();
    virtual bool Update(uint32 time);  // guess, slot 5
    virtual void Component06();
    virtual bool Close();  // guess
    virtual void NotifyPanels(uint32 event);
    virtual bool Component09();  // guess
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
    cCASCollection* mCollection18;  // guess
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
    virtual bool DoMessage(cGZMessage& message);  // guess, slot 3
    virtual void Primary04(); virtual void Primary05(); virtual void Primary06();
    virtual void Primary07(); virtual void Primary08(); virtual void Primary09(); virtual void Primary10();
    virtual void Primary11(); virtual void Primary12(); virtual void Primary13(); virtual void Primary14();
    virtual void Primary15(); virtual void Primary16(); virtual void Primary17(); virtual void Primary18();
    virtual void Primary19(); virtual void Primary20(); virtual void Primary21(); virtual void Primary22();
    virtual void Primary23(); virtual void Primary24(); virtual void Primary25(); virtual void Primary26();
    virtual void Primary27(); virtual void Primary28(); virtual void Primary29(); virtual void Primary30();
    virtual void Primary31(); virtual void Primary32(); virtual void Primary33(); virtual void Primary34();
    virtual void Primary35(); virtual void Primary36(); virtual void Primary37(); virtual void Primary38();
    virtual void Primary39(); virtual void Primary40(); virtual void Primary41(); virtual void Primary42();
    virtual void Primary43(); virtual void Primary44(); virtual bool GetChildAs(uint32 id, uint32 iid, void** out);  // guess, slot 45
    virtual void Primary46();
    virtual void Primary47(); virtual void Primary48(); virtual void Primary49(); virtual void Primary50();
    virtual void Primary51(); virtual void Primary52(); virtual void Primary53(); virtual void Primary54();
    virtual void Primary55(); virtual void Primary56(); virtual void Primary57(); virtual void Primary58();
    virtual void Primary59(); virtual void Primary60(); virtual void Primary61(); virtual void Primary62();
    virtual void Primary63(); virtual void Primary64(); virtual void Primary65(); virtual void Primary66();
    virtual void Primary67(); virtual void Primary68(); virtual void Primary69(); virtual void Primary70();
    virtual void Primary71(); virtual void Primary72(); virtual void Primary73(); virtual void Primary74();
    virtual void Primary75(); virtual void Primary76(); virtual void Primary77(); virtual uint32 GetID();  // guess, slot 78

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
    bool HasProperty(const char* name);  // guess
    uint32 GetProperty(const char* name);  // guess
};

class cCASSlider : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* GetWindow();
    virtual void Slider04();
    virtual void Slider05();
    virtual void SetValue(int value, bool notify);
    virtual void Slider07();
    virtual int GetValue();
};

class cITSUICASComponentOverlays : public cIGZUnknown {  // guess
public:
    virtual void SetOverlayList(const std::list<uint32>& ids);   // guess, slot 3
    virtual void SetPresetList(const std::list<uint32>& ids);    // guess, slot 4
    virtual bool SetOpacity(int opacity, bool show);             // guess, slot 5
    virtual int GetOpacity();                                    // guess, slot 6
};

class cTSUICASComponentOverlays : public cTSUICASComponent, public cITSUICASComponentOverlays {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Shutdown();
    virtual bool Update(uint32 time);
    virtual void Component06();
    virtual void NotifyPanels(uint32 event);
    virtual void SetOverlayList(const std::list<uint32>& ids);
    virtual void SetPresetList(const std::list<uint32>& ids);
    virtual bool SetOpacity(int opacity, bool show);
    virtual int GetOpacity();

    void SelectOverlay(uint32 id);  // guess
    void Refresh();                 // guess
    bool CheckFlags(uint32 flags);  // guess
    void FillGrid();                // guess

    bool mSelectionPending;  // guess, 0x294
    uint32 mPendingSelection;  // guess
    char mUnknown29c[4];  // guess
    std::unordered_map<std::string, std::pair<uint32, uint32> > mMap2a0;  // guess
    std::set<uint32> mOverlays;  // guess, 0x2c0
    std::set<uint32> mPresets;  // guess, 0x2c8
    cWinPtr<cIGZUnknown> mUnknown2d0;  // guess
    char mUnknown2d4[0x10];  // guess
    cWinPtr<cIGZWin> mSliderWindow;  // guess, 0x2e4
    char mUnknown2e8[4];  // guess
    cWinPtr<cIGZUnknown> mUnknown2ec;  // guess
    nTSCASCore::cCASCacheB mCache;  // guess, 0x2f0
};

bool cTSUICASComponentOverlays::Update(uint32 time) {
    cTSUICASComponent::Update(time);
    if (mSelectionPending) {
        SelectOverlay(mPendingSelection);
        mSelectionPending = false;
    }
    return true;
}

bool cTSUICASComponentOverlays::Shutdown() {
    mSliderWindow = 0;
    mCache.Clear();
    mMap2a0.clear();
    mUnknown2d0 = 0;
    mUnknown2ec = 0;
    return cTSUICASComponent::Shutdown();
}

// Not matching yet
void cTSUICASComponentOverlays::SetPresetList(const std::list<uint32>& ids) {
    SetItemsChanged(true);
    mPresets.clear();
    for (std::list<uint32>::const_iterator it = ids.begin(); it != ids.end(); ++it) {
        uint32 id = *it;
        mPresets.insert(id);
    }
}

// Not matching yet
void cTSUICASComponentOverlays::SetOverlayList(const std::list<uint32>& ids) {
    SetItemsChanged(true);
    mOverlays.clear();
    for (std::list<uint32>::const_iterator it = ids.begin(); it != ids.end(); ++it) {
        uint32 id = *it;
        mOverlays.insert(id);
    }
}

void cTSUICASComponentOverlays::NotifyPanels(uint32 event) {
    cTSUICASComponent::NotifyPanels(event);
    if (!(event & 0xe)) {
        if (event & 0x801) Refresh();
    } else {
        SetItemsChanged(true);
        if (CheckFlags(8))
            FillGrid();
        Component06();
    }
}

bool cTSUICASComponentOverlays::DoMessage(cGZMessage& message) {
    if (message.mType == 0x4b42dcc7 && message.mData2 == 0xd1ae6b18) {
        if (mSliderWindow) {
            uint32 data = message.mData3;
            uint32 sender = GetID();
            cGZMessage forward = { 3, 0xb1affb50, sender, data };
            mSliderWindow->GetParent()->DoMessage(forward);
        }
        return true;
    }
    return cTSUICASComponent::DoMessage(message);
}

bool cTSUICASComponentOverlays::CheckFlags(uint32 flags) {
    for (std::set<uint32>::const_iterator it = mOverlays.begin(); it != mOverlays.end(); ++it) {
        if (flags == *it)
            return true;
    }
    return false;
}

int cTSUICASComponentOverlays::GetOpacity() {
    if (mSliderWindow) {
        int opacity = 0;
        cRZAutoRefCount<cCASSlider> slider;
        if (GetChildAs(0xd1ae6b18, 0x4b42da53, reinterpret_cast<void**>(slider.AsPPObj()))) {
            int value = slider->GetValue();
            if (value >= 0) opacity = std::min(value, 0xff);
            return opacity;
        }
    }
    return 0xff;
}

bool cTSUICASComponentOverlays::SetOpacity(int opacity, bool show) {
    if (mSliderWindow) {
        cRZAutoRefCount<cCASSlider> slider;
        if (GetChildAs(0xd1ae6b18, 0x4b42da53, reinterpret_cast<void**>(slider.AsPPObj()))) {
            slider->SetValue(opacity, false);
            cIGZWin* window = slider->GetWindow();
            if (show)
                window->ShowWindow(1);
            else
                window->HideWindow();
            return true;
        }
    }
    return false;
}

// Free helper functions of the Create A Sim (nTSUICAS) module. These are not
// members of cTSUICASComponentOverlays; they live here because this unit is the
// CAS-overlays area and the harness matches the whole file at once.
// guess: the names below are inferred from the code and the TS2Decomp lookup.

uint32 CustomContentGroup() {  // guess
    return 0xd1eb1ec7;
}

// guess: base used to index the product badge images.
uint32 gProductBadgeBase;  // guess

// Returns the image for product badge number `badge` (1-based); badge 1 has no image.
uint32 ProductBadgeImage(uint16 badge) {  // guess
    uint32 index = badge - 1;
    if (index != 0) return gProductBadgeBase + index;
    return 0;
}

// Writes the valid range of a shape into *lo and *hi.
void RangeOfShape(uint32 shape, float* lo, float* hi) {  // guess
    *lo = -0.5f;
    *hi = 1.0f;
    if (shape == 0x51e50005) *lo = -1.0f;
}

// Fills in the outfit parts described by the outfit bits; the game's body is a
// larger routine that is not reproduced here, so only the declaration is needed
// for the wrapper below.
void DescribeOutfitParts(uint32 outfit, uint32 limit, uint32 a, uint32 b);  // guess

void DescribeOutfit(uint32 outfit, uint32 a, uint32 b) {  // guess
    DescribeOutfitParts(outfit, 0x3fff, a, b);
}

}  // namespace nTSUICAS
