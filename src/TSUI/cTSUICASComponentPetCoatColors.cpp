// cTSUICASComponentPetCoatColors: the Create A Sim pet coat color panel.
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
#include "cWinPtr.h"

// guess: interface, member and method names are inferred from the code.

class cGZWin {  // guess
public:
    bool IsVisible();
};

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
    virtual void List11(); virtual void List12(); virtual void List13(); virtual void List14(uint32 a, uint32 b);
    virtual void List15(bool on); virtual void List16(); virtual void List17(); virtual void List18(bool on);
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
    virtual void List67(bool on); virtual void List68(); virtual void List69(); virtual void List70();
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
    virtual bool Component14(uint32 id);  // guess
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

class cITSUICASComponentPetCoatColors : public cIGZUnknown {};  // guess

class cTSUICASComponentPetCoatColors : public cTSUICASComponent, public cITSUICASComponentPetCoatColors {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Shutdown();
    virtual bool Update(uint32 time);
    virtual void NotifyPanels(uint32 event);
    virtual ~cTSUICASComponentPetCoatColors();

    void Refresh();                       // guess
    void OnCoatChanged();                 // guess
    void Helper0603599();                 // guess
    void Helper0603486();                 // guess
    void Helper060341f();                 // guess
    void SelectFirstColor(uint32 id);     // guess
    void SelectSecondColor(uint32 id);    // guess
    void SelectOtherColor(uint32 id);     // guess

    cWinPtr<cIGZWin> mFirstGrid;  // guess, 0x294
    cWinPtr<cIGZWin> mSecondGrid;  // guess, 0x298
    cWinPtr<cIGZUnknown> mUnknown29c;  // guess
    char mUnknown2a0[0x14];  // guess
    bool mRefreshPending;  // guess, 0x2b4
};

// Not matching yet
cTSUICASComponentPetCoatColors::~cTSUICASComponentPetCoatColors() {}

void cTSUICASComponentPetCoatColors::NotifyPanels(uint32 event) {
    cTSUICASComponent::NotifyPanels(event);
    if (event & 1) {
        SetItemsChanged(true);
        Component06();
    }
}

bool cTSUICASComponentPetCoatColors::Update(uint32 time) {
    cTSUICASComponent::Update(time);
    if (mRefreshPending) {
        mRefreshPending = false;
        Refresh();
    }
    return true;
}

bool cTSUICASComponentPetCoatColors::Shutdown() {
    if (mFirstGrid)
        mFirstGrid->SetWinProc(0);
    mFirstGrid = 0;
    if (mSecondGrid)
        mSecondGrid->SetWinProc(0);
    mSecondGrid = 0;
    mUnknown29c = 0;
    return cTSUICASComponent::Shutdown();
}

void cTSUICASComponentPetCoatColors::OnCoatChanged() {
    Helper0603599();
    Helper0603486();
    Helper060341f();
}

bool cTSUICASComponentPetCoatColors::DoMessage(cGZMessage& message) {
    switch (message.mType) {
    case 0xd1118d30:
        OnCoatChanged();
        return true;
    case 3:
        switch (message.mData1) {
        case 0xb1affb50: {
            uint32 id = message.mData2;
            if (mSecondGrid && id == mSecondGrid->GetParentWindow()->GetParent()->GetID())
                SelectOtherColor(id);
            return true;
        }
        case 0x91621637: {
            uint32 id = message.mData2;
            if (mFirstGrid && id == mFirstGrid->GetParentWindow()->GetParent()->GetID())
                SelectFirstColor(id);
            else if (mSecondGrid && id == mSecondGrid->GetParentWindow()->GetParent()->GetID())
                SelectSecondColor(id);
            return true;
        }
        }
        break;
    }
    return cTSUICASComponent::DoMessage(message);
}

}  // namespace nTSUICAS

// The remaining candidates are namespace-scope helpers of the Create A Sim UI.
// Their class context is not known yet, so only the ones that can be written as
// free functions are attempted here.

namespace nTSUICAS {

// guess: returns the custom content group code.
uint32 CustomContentGroup() {
    return 0xd1eb1ec7;
}

// guess: the badge image table; the game reads it through a global pointer.
extern void* gProductBadgeTable;  // guess: 0xa10424c4

// guess: returns the badge image for an index; index 1 has no image.
void* ProductBadgeImage(uint16 index) {
    uint32 offset = index - 1;
    if (offset != 0)
        return (char*)gProductBadgeTable + offset;
    return 0;
}

// guess: writes the shape range for a shape type; 0x51e50005 gets a wider range.
void RangeOfShape(uint32 shapeType, float* outMin, float* outMax) {
    *outMin = -0.5f;
    *outMax = 1.0f;
    if (shapeType == 0x51e50005)
        *outMin = -1.0f;
}

void DescribeOutfitParts(uint32 a, uint32 b, uint32 c, uint32 d);  // guess

// guess: forwards to DescribeOutfitParts with a fixed part flag.
void DescribeOutfit(uint32 a, uint32 b, uint32 c) {
    DescribeOutfitParts(a, 0x3fff, b, c);
}

// guess: maps a category id to its name text.
const char* CategoryIdToText(int id);  // guess

class cCASCategoryTextSink {  // guess
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void StoreText(uint32 text);  // guess, slot 4 (offset 0x10)
};

// guess: stores the name text of a category into the sink.
void CategoryNameToText(int id, cCASCategoryTextSink* sink) {
    sink->StoreText((uint32)CategoryIdToText(id));
}

// guess: the key of the outfit currently being described.
uint32 GetCurrentOutfitKey();  // guess

class cCASOutfitKey {  // guess
public:
    uint32 mTag;       // guess: 0xac598eac marks a lot outfit key
    uint32 mValue;
    uint32 mUnknown8;
    uint32 mTag2;      // guess: 0xb0858c5f
};

// guess: checks whether a key refers to the lot's outfit.
// Not matching yet
bool IsLotOutfitKey(cCASOutfitKey* key) {
    if (key->mTag != 0xac598eac)
        return false;
    if (key->mTag2 != 0xb0858c5f)
        return false;
    if (key->mValue != GetCurrentOutfitKey())
        return false;
    return true;
}

}  // namespace nTSUICAS
