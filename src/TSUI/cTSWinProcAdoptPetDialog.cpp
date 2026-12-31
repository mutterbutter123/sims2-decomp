#include <vector>
// cTSWinProcAdoptPetDialog: the dialog for adopting a pet.
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

class cIGZWin;
class cITSPerson;
class cITSPet;
class cRZWinProc4;

cITSPerson* LookupSimHandle(int id);  // guess

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr() : mPtr(0) {}
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return reinterpret_cast<void**>(&mPtr);
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void ZWin03();
    virtual void ZWin04();
    virtual void ZWin05();
    virtual void ZWin06();
    virtual bool SetWinProc(cRZWinProc4* proc);  // guess
    virtual void ZWin08();
    virtual void ZWin09();
    virtual void ZWin10();
    virtual void ZWin11();
    virtual void ZWin12();
    virtual void ZWin13();
    virtual void ZWin14();
    virtual void ZWin15();
    virtual void ZWin16();
    virtual void ZWin17();
    virtual void ZWin18();
    virtual void ZWin19();
    virtual void ZWin20();
    virtual void ZWin21();
    virtual void ZWin22();
    virtual void ZWin23();
    virtual void ZWin24();
    virtual void ZWin25();
    virtual void ZWin26();
    virtual void ZWin27();
    virtual void ZWin28();
    virtual void ZWin29();
    virtual void ZWin30();
    virtual void ZWin31();
    virtual void ZWin32();
    virtual void ZWin33();
    virtual void ZWin34();
    virtual void ZWin35();
    virtual void ZWin36();
    virtual void ZWin37();
    virtual void ZWin38();
    virtual void ZWin39();
    virtual void ZWin40();
    virtual void ZWin41();
    virtual void ZWin42();
    virtual void ZWin43();
    virtual void ZWin44();
    virtual bool GetChildAsRecursive(uint32 id, uint32 iid, void** out);  // guess
    virtual void ZWin46();
    virtual void ZWin47();
    virtual void ZWin48();
    virtual void ZWin49();
    virtual void ZWin50();
    virtual void ZWin51();
    virtual void ZWin52();
    virtual void ZWin53();
    virtual void ZWin54();
    virtual void ZWin55();
    virtual void ZWin56();
    virtual void ZWin57();
    virtual void ZWin58();
    virtual void ZWin59();
    virtual void ZWin60();
    virtual void ZWin61();
    virtual void ZWin62();
    virtual void ZWin63();
    virtual void ZWin64();
    virtual void ZWin65();
    virtual void ZWin66();
    virtual void ZWin67();
    virtual void ZWin68();
    virtual void ZWin69();
    virtual void ZWin70();
    virtual void ZWin71();
    virtual void ZWin72();
    virtual void ZWin73();
    virtual void ZWin74();
    virtual void ZWin75();
    virtual void ZWin76();
    virtual void ZWin77();
    virtual void ZWin78();
    virtual void ZWin79();
    virtual void ZWin80();
    virtual void ZWin81();
    virtual void ZWin82();
    virtual void ZWin83();
    virtual void ZWin84();
    virtual void ZWin85();
    virtual void ZWin86();
    virtual void ZWin87();
    virtual void ZWin88();
    virtual const cIGZString& GetCaption();  // guess
    virtual void SetCaption(const cIGZString& caption);  // guess
};

class cITSPetPreview : public cIGZUnknown {  // guess
public:
    virtual void view03();
    virtual void view04();
    virtual void GetName(cRZString& name);  // guess
    virtual void view06(const cIGZString& name);  // guess
    virtual void view07();
    virtual bool view08();  // guess
    virtual void Init(cIGZWin* window);  // guess
    virtual void view10();
    virtual cRZWinProc4* GetWinProc();  // guess
};

class cITSResourceFactory : public cIGZUnknown {  // guess
public:
    virtual bool CreateInstance(uint32 type, uint32 iid, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();  // guess
void GetPetName(cITSPet* pet, cRZString& name);  // guess
bool SetPetName(cITSPet* pet, cRZString& name);  // guess
int GetPetValue(cITSPet* pet);                    // guess
cIGZString* GetSpeciesName(uint32 species);       // guess

class cITSWinProcPetGrid {  // guess
public:
    virtual void PetGrid00();  // guess
    virtual void SetPet(cITSPet* pet, bool refresh);  // guess
};

class cTSWinProcGridBase : public cIGZUnknown {  // guess
public:
    uint32 mUnknown04[87];  // guess
};

class cTSWinProcGrid : public cTSWinProcGridBase, public cITSWinProcPetGrid {  // guess
public:
    cTSWinProcGrid();
    uint32 GetSelectedIndex();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    void Attach(cIGZWin* window, uint32 flags);  // guess
    void SetItems(std::vector<int>& items, bool reset, bool refresh);  // guess
    void SelectIndex(uint32 index);  // guess
    uint32 mUnknown164[3];                       // guess
};

class cTSWinProcPetGrid : public cTSWinProcGrid {  // guess
public:
    cTSWinProcPetGrid();
    uint32 mUnknown170[13];  // guess
};

class cTSUITraitsCtrl {  // guess
public:
    virtual ~cTSUITraitsCtrl();
    uint32 mUnknown04[5];  // guess
};

class cTSTraitButtons : public cTSUITraitsCtrl {  // guess
public:
    void Init(cIGZWin* window, uint32 id);  // guess
    void ShowPet(cITSPet* pet);             // guess
};

class cTSUILearnedBehaviorsListCtrl {  // guess
public:
    virtual ~cTSUILearnedBehaviorsListCtrl();
    uint32 mUnknown04[14];  // guess
};

class cTSPetInfo : public cTSUILearnedBehaviorsListCtrl {  // guess
public:
    void Init(cIGZWin* window, uint32 id);  // guess
    void SetPet(cITSPet* pet, bool refresh);  // guess
};

class cIGZWinProc : public cIGZUnknown {};  // guess

class cRZWinProc4 : public cIGZWinProc {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual void Proc14();
    virtual void Proc15();
    virtual void Proc16();
    virtual void Proc17();
    virtual void Proc18();
    virtual void Proc19();
    virtual void Proc20();
    virtual void Proc21();
    virtual void Proc22();
    virtual void Proc23();
    virtual bool onTick(cIGZWin* window);  // guess
    uint32 mRefCount;                      // guess
};

class cTSWinProcBaseDialog : public cRZWinProc4 {  // guess
public:
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();           // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual bool OnOk();                      // guess
    virtual bool OnCancel();                  // guess
    void SetButtonChecked(uint32 id, bool checked);  // guess
    void SetButtonState(uint32 id, bool state);  // guess
    void EnableButton(uint32 id, bool enabled);  // guess

    cRZAutoRefCount<cIGZWin> mDialog;  // guess
};

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void Object03();
    virtual void Object04();
    virtual void Object05();
    virtual void Object06();
    virtual void Object07();
    virtual void Object08();
    virtual void Object09();
    virtual void Object10();
    virtual void Object11();
    virtual void Object12();
    virtual void Object13();
    virtual void Object14();
    virtual void Object15();
    virtual void Object16();
    virtual void Object17();
    virtual void Object18();
    virtual void Object19();
    virtual void SetValue(int index, uint16 value);  // guess
};

class cITSObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Dialog06();
    virtual void Dialog07();
    virtual void Dialog08();
    virtual void Dialog09();
    virtual void Dialog10();
    virtual void Dialog11();
    virtual cITSObject* GetTheObject();  // guess
};

class cITSIntListOwner;

class cITSSimDescription : public cIGZUnknown {  // guess
public:
    virtual void Description03();
    virtual void Description04();
    virtual void Description05();
    virtual void Description06();
    virtual void Description07();
    virtual void Description08();
    virtual void Description09();
    virtual void Description10();
    virtual void Description11();
    virtual void Description12();
    virtual void Description13();
    virtual void Description14();
    virtual void Description15();
    virtual short GetData(int index);  // guess
};

class cITSNeighborhood : public cIGZUnknown {  // guess
public:
    virtual void Neighborhood03();
    virtual void Neighborhood04();
    virtual void Neighborhood05();
    virtual void Neighborhood06();
    virtual void Neighborhood07();
    virtual void Neighborhood08();
    virtual void Neighborhood09();
    virtual void Neighborhood10();
    virtual void Neighborhood11();
    virtual void Neighborhood12();
    virtual void Neighborhood13();
    virtual void Neighborhood14();
    virtual void Neighborhood15();
    virtual cITSSimDescription* GetSimDescription(long id, bool load);  // guess
};

class cITSNeighborhoodSystem : public cIGZUnknown {  // guess
public:
    virtual void System03();
    virtual void System04();
    virtual void System05();
    virtual void System06();
    virtual void System07();
    virtual void System08();
    virtual void System09();
    virtual cITSNeighborhood* GetNeighborhood();  // guess
};

cITSNeighborhoodSystem* GetNeighborhoodSystem();  // guess

class cTSWinProcBaseObjectDialog : public cTSWinProcBaseDialog, public cITSObjectDialog {
public:
    cTSWinProcBaseObjectDialog();
    virtual ~cTSWinProcBaseObjectDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool OnOk();      // guess
    virtual bool OnCancel();  // guess
    virtual bool Show();      // guess

    uint32 mUnknown10;  // guess
    uint32 mStatus;     // guess
    uint32 mUnknown18;  // guess
    cITSIntListOwner* mUnknown1c;  // guess
};

class cITSIntListOwner : public cIGZUnknown {  // guess
public:
    virtual void ITSIntListOwner_3();
    virtual void ITSIntListOwner_4();
    virtual void ITSIntListOwner_5();
    virtual void ITSIntListOwner_6();
    virtual void ITSIntListOwner_7();
    virtual void ITSIntListOwner_8();
    virtual void ITSIntListOwner_9();
    virtual void ITSIntListOwner_10();
    virtual void ITSIntListOwner_11();
    virtual void ITSIntListOwner_12();
    virtual void ITSIntListOwner_13();
    virtual void ITSIntListOwner_14();
    virtual void ITSIntListOwner_15();
    virtual void ITSIntListOwner_16();
    virtual void ITSIntListOwner_17();
    virtual void ITSIntListOwner_18();
    virtual void ITSIntListOwner_19();
    virtual void ITSIntListOwner_20();
    virtual void ITSIntListOwner_21();
    virtual void ITSIntListOwner_22();
    virtual void ITSIntListOwner_23();
    virtual void ITSIntListOwner_24();
    virtual void ITSIntListOwner_25();
    virtual void ITSIntListOwner_26();
    virtual void ITSIntListOwner_27();
    virtual void ITSIntListOwner_28();
    virtual void ITSIntListOwner_29();
    virtual void ITSIntListOwner_30();
    virtual void ITSIntListOwner_31();
    virtual void ITSIntListOwner_32();
    virtual void ITSIntListOwner_33();
    virtual void ITSIntListOwner_34();
    virtual void ITSIntListOwner_35();
    virtual void ITSIntListOwner_36();
    virtual void ITSIntListOwner_37();
    virtual void ITSIntListOwner_38();
    virtual void ITSIntListOwner_39();
    virtual void ITSIntListOwner_40();
    virtual void ITSIntListOwner_41();
    virtual void ITSIntListOwner_42();
    virtual void ITSIntListOwner_43();
    virtual void ITSIntListOwner_44();
    virtual void ITSIntListOwner_45();
    virtual void ITSIntListOwner_46();
    virtual void ITSIntListOwner_47();
    virtual void ITSIntListOwner_48();
    virtual void ITSIntListOwner_49();
    virtual void ITSIntListOwner_50();
    virtual void ITSIntListOwner_51();
    virtual void ITSIntListOwner_52();
    virtual void ITSIntListOwner_53();
    virtual void ITSIntListOwner_54();
    virtual void ITSIntListOwner_55();
    virtual void ITSIntListOwner_56();
    virtual void ITSIntListOwner_57();
    virtual void ITSIntListOwner_58();
    virtual void ITSIntListOwner_59();
    virtual void ITSIntListOwner_60();
    virtual void ITSIntListOwner_61();
    virtual void ITSIntListOwner_62();
    virtual void ITSIntListOwner_63();
    virtual void ITSIntListOwner_64();
    virtual void ITSIntListOwner_65();
    virtual void ITSIntListOwner_66();
    virtual void ITSIntListOwner_67();
    virtual void ITSIntListOwner_68();
    virtual void ITSIntListOwner_69();
    virtual void ITSIntListOwner_70();
    virtual void ITSIntListOwner_71();
    virtual void ITSIntListOwner_72();
    virtual void ITSIntListOwner_73();
    virtual void ITSIntListOwner_74();
    virtual void ITSIntListOwner_75();
    virtual void ITSIntListOwner_76();
    virtual void ITSIntListOwner_77();
    virtual void ITSIntListOwner_78();
    virtual void ITSIntListOwner_79();
    virtual void ITSIntListOwner_80();
    virtual void ITSIntListOwner_81();
    virtual void ITSIntListOwner_82();
    virtual void ITSIntListOwner_83();
    virtual void ITSIntListOwner_84();
    virtual void ITSIntListOwner_85();
    virtual void ITSIntListOwner_86();
    virtual void ITSIntListOwner_87();
    virtual void ITSIntListOwner_88();
    virtual void ITSIntListOwner_89();
    virtual void ITSIntListOwner_90();
    virtual void ITSIntListOwner_91();
    virtual void ITSIntListOwner_92();
    virtual void ITSIntListOwner_93();
    virtual void ITSIntListOwner_94();
    virtual void ITSIntListOwner_95();
    virtual void ITSIntListOwner_96();
    virtual void ITSIntListOwner_97();
    virtual void ITSIntListOwner_98();
    virtual void ITSIntListOwner_99();
    virtual void ITSIntListOwner_100();
    virtual void ITSIntListOwner_101();
    virtual void ITSIntListOwner_102();
    virtual void ITSIntListOwner_103();
    virtual void ITSIntListOwner_104();
    virtual void ITSIntListOwner_105();
    virtual void ITSIntListOwner_106();
    virtual void ITSIntListOwner_107();
    virtual void ITSIntListOwner_108();
    virtual void ITSIntListOwner_109();
    virtual void ITSIntListOwner_110();
    virtual void ITSIntListOwner_111();
    virtual void ITSIntListOwner_112();
    virtual void ITSIntListOwner_113();
    virtual void ITSIntListOwner_114();
    virtual void ITSIntListOwner_115();
    virtual void ITSIntListOwner_116();
    virtual void ITSIntListOwner_117();
    virtual void ITSIntListOwner_118();
    virtual void ITSIntListOwner_119();
    virtual void ITSIntListOwner_120();
    virtual void ITSIntListOwner_121();
    virtual void ITSIntListOwner_122();
    virtual void ITSIntListOwner_123();
    virtual void ITSIntListOwner_124();
    virtual void ITSIntListOwner_125();
    virtual void ITSIntListOwner_126();
    virtual void ITSIntListOwner_127();
    virtual void ITSIntListOwner_128();
    virtual void ITSIntListOwner_129();
    virtual void ITSIntListOwner_130();
    virtual void ITSIntListOwner_131();
    virtual void ITSIntListOwner_132();
    virtual void ITSIntListOwner_133();
    virtual void ITSIntListOwner_134();
    virtual void ITSIntListOwner_135();
    virtual void ITSIntListOwner_136();
    virtual void ITSIntListOwner_137();
    virtual void ITSIntListOwner_138();
    virtual void ITSIntListOwner_139();
    virtual void ITSIntListOwner_140();
    virtual void ITSIntListOwner_141();
    virtual void ITSIntListOwner_142();
    virtual void ITSIntListOwner_143();
    virtual void ITSIntListOwner_144();
    virtual void ITSIntListOwner_145();
    virtual void ITSIntListOwner_146();
    virtual void ITSIntListOwner_147();
    virtual void ITSIntListOwner_148();
    virtual void ITSIntListOwner_149();
    virtual void ITSIntListOwner_150();
    virtual void ITSIntListOwner_151();
    virtual void ITSIntListOwner_152();
    virtual void ITSIntListOwner_153();
    virtual void ITSIntListOwner_154();
    virtual void ITSIntListOwner_155();
    virtual void ITSIntListOwner_156();
    virtual void ITSIntListOwner_157();
    virtual void ITSIntListOwner_158();
    virtual void ITSIntListOwner_159();
    virtual void ITSIntListOwner_160();
    virtual void ITSIntListOwner_161();
    virtual void ITSIntListOwner_162();
    virtual void ITSIntListOwner_163();
    virtual void ITSIntListOwner_164();
    virtual void ITSIntListOwner_165();
    virtual void ITSIntListOwner_166();
    virtual void ITSIntListOwner_167();
    virtual void ITSIntListOwner_168();
    virtual void ITSIntListOwner_169();
    virtual void ITSIntListOwner_170();
    virtual void ITSIntListOwner_171();
    virtual void ITSIntListOwner_172();
    virtual void ITSIntListOwner_173();
    virtual void ITSIntListOwner_174();
    virtual void ITSIntListOwner_175();
    virtual void ITSIntListOwner_176();
    virtual void ITSIntListOwner_177();
    virtual void ITSIntListOwner_178();
    virtual void ITSIntListOwner_179();
    virtual void ITSIntListOwner_180();
    virtual void ITSIntListOwner_181();
    virtual void ITSIntListOwner_182();
    virtual void ITSIntListOwner_183();
    virtual void ITSIntListOwner_184();
    virtual void ITSIntListOwner_185();
    virtual void ITSIntListOwner_186();
    virtual void ITSIntListOwner_187();
    virtual void ITSIntListOwner_188();
    virtual void ITSIntListOwner_189();
    virtual void ITSIntListOwner_190();
    virtual void ITSIntListOwner_191();
    virtual void ITSIntListOwner_192();
    virtual void ITSIntListOwner_193();
    virtual void ITSIntListOwner_194();
    virtual void ITSIntListOwner_195();
    virtual void ITSIntListOwner_196();
    virtual void ITSIntListOwner_197();
    virtual void ITSIntListOwner_198();
    virtual void ITSIntListOwner_199();
    virtual void ITSIntListOwner_200();
    virtual void ITSIntListOwner_201();
    virtual void ITSIntListOwner_202();
    virtual void ITSIntListOwner_203();
    virtual void ITSIntListOwner_204();
    virtual void ITSIntListOwner_205();
    virtual void ITSIntListOwner_206();
    virtual void ITSIntListOwner_207();
    virtual void ITSIntListOwner_208();
    virtual void ITSIntListOwner_209();
    virtual void ITSIntListOwner_210();
    virtual void ITSIntListOwner_211();
    virtual void ITSIntListOwner_212();
    virtual void ITSIntListOwner_213();
    virtual void ITSIntListOwner_214();
    virtual void ITSIntListOwner_215();
    virtual void ITSIntListOwner_216();
    virtual void ITSIntListOwner_217();
    virtual void ITSIntListOwner_218();
    virtual void ITSIntListOwner_219();
    virtual void ITSIntListOwner_220();
    virtual void ITSIntListOwner_221();
    virtual void ITSIntListOwner_222();
    virtual void ITSIntListOwner_223();
    virtual void ITSIntListOwner_224();
    virtual void ITSIntListOwner_225();
    virtual void ITSIntListOwner_226();
    virtual void ITSIntListOwner_227();
    virtual void ITSIntListOwner_228();
    virtual void ITSIntListOwner_229();
    virtual void ITSIntListOwner_230();
    virtual void ITSIntListOwner_231();
    virtual void ITSIntListOwner_232();
    virtual void ITSIntListOwner_233();
    virtual void ITSIntListOwner_234();
    virtual void ITSIntListOwner_235();
    virtual void ITSIntListOwner_236();
    virtual void ITSIntListOwner_237();
    virtual void ITSIntListOwner_238();
    virtual void ITSIntListOwner_239();
    virtual void ITSIntListOwner_240();
    virtual void ITSIntListOwner_241();
    virtual void ITSIntListOwner_242();
    virtual void ITSIntListOwner_243();
    virtual void ITSIntListOwner_244();
    virtual void ITSIntListOwner_245();
    virtual void ITSIntListOwner_246();
    virtual void ITSIntListOwner_247();
    virtual void ITSIntListOwner_248();
    virtual void ITSIntListOwner_249();
    virtual void ITSIntListOwner_250();
    virtual void ITSIntListOwner_251();
    virtual void ITSIntListOwner_252();
    virtual void ITSIntListOwner_253();
    virtual void ITSIntListOwner_254();
    virtual void ITSIntListOwner_255();
    virtual void ITSIntListOwner_256();
    virtual void ITSIntListOwner_257();
    virtual void ITSIntListOwner_258();
    virtual void ITSIntListOwner_259();
    virtual void ITSIntListOwner_260();
    virtual void ITSIntListOwner_261();
    virtual void ITSIntListOwner_262();
    virtual void ITSIntListOwner_263();
    virtual void ITSIntListOwner_264();
    virtual std::vector<short>* GetIntList(int index);  // guess
};

class cITSWinProcAdoptPetDialog : public cIGZUnknown {};  // guess

class cTSWinProcAdoptPetDialog : public cTSWinProcBaseObjectDialog, public cITSWinProcAdoptPetDialog {
public:
    enum eTab {  // guess
        kTab0,   // guess
        kTab1,   // guess
        kTab2    // guess
    };
    enum eMode {  // guess
        kMode0,   // guess
        kMode1    // guess
    };

    cTSWinProcAdoptPetDialog();
    virtual ~cTSWinProcAdoptPetDialog();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onAttach(cIGZWin* window, const cGZMessage& message);   // guess
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);  // guess
    virtual uint32 GetUIScriptID();           // guess
    virtual bool OnButtonPressed(uint32 id);  // guess
    virtual bool OnOk();                      // guess
    virtual void UpdateDialog();              // guess

    void OnSelChange();        // guess
    cITSPet* GetSelectedPet();  // guess
    bool SavePetName();        // guess
    void SelectPet();          // guess
    uint32 ButtonOfSpecies(int species);  // guess
    void SetTab(eTab tab);     // guess
    void SetMode(eMode mode);  // guess
    void UpdateTabs();         // guess
    void UpdateGrid();         // guess
    void UpdatePetInfo();      // guess
    void UpdateButtons();      // guess
    void UpdateOkButton();     // guess

    cRZAutoRefCount<cTSWinProcGrid> mGrid;       // guess
    cRZAutoRefCount<cTSWinProcPetGrid> mPetGrid;  // guess
    cWinPtr<cIGZWin> mNameWin;                   // guess
    cWinPtr<cITSPetPreview> mPreview;            // guess
    cTSTraitButtons mTraits;                     // guess
    cTSPetInfo mPetInfo;                         // guess
    cRZString mName;                             // guess
    int mTab;                                    // guess
    std::vector<int> mPets[3];                           // guess
    uint32 mSelected[3];                         // guess
    int mMode;                                   // guess
};

cTSWinProcAdoptPetDialog::~cTSWinProcAdoptPetDialog() {}

cITSPet* cTSWinProcAdoptPetDialog::GetSelectedPet() {
    return reinterpret_cast<cITSPet*>(LookupSimHandle(mSelected[mTab]));
}

void cTSWinProcAdoptPetDialog::UpdateButtons() {
    cITSPet* pet = GetSelectedPet();
    if (mPreview) {
        cRZString name;
        if (pet) GetPetName(pet, name);
        mPreview->view06(name);
    }
    if (mNameWin) {
        cRZString text;
        text.Sprintf(mName.ToChar(), GetSpeciesName(GetPetValue(pet))->ToChar());
        mNameWin->SetCaption(text);
    }
    if (mPetGrid) mPetGrid->SetPet(pet, true);
    mPetInfo.SetPet(pet, true);
    mTraits.ShowPet(pet);
}

void cTSWinProcAdoptPetDialog::UpdateOkButton() {
    for (int i = 0; i < 3; i++) {
        uint32 button = ButtonOfSpecies(i);
        EnableButton(button, !mPets[i].empty());
        SetButtonChecked(button, mTab == i);
    }
    SetButtonChecked(0xb004, mMode == kMode0);
    SetButtonChecked(0xb005, mMode == kMode1);
    SelectPet();
}

bool cTSWinProcAdoptPetDialog::SavePetName() {
    cITSPet* pet = GetSelectedPet();
    if (!pet || !mPreview) return false;
    cRZString name;
    GetPetName(pet, name);
    cRZString newName;
    mPreview->GetName(newName);
    newName.Trim();
    if (name == newName) return true;
    return SetPetName(pet, newName);
}

void cTSWinProcAdoptPetDialog::SelectPet() {
    bool enable;
    if (mSelected[mTab] && mPreview && mPreview->view08()) {
        cRZString name;
        mPreview->GetName(name);
        name.Trim();
        enable = !name.empty();
    } else {
        enable = false;
    }
    EnableButton(0x11111111, enable);
}

void cTSWinProcAdoptPetDialog::UpdateTabs() {
    int i;
    int id;
    std::vector<short>::iterator it;
    std::vector<short>::iterator end;
    std::vector<short>* ids;
    cITSNeighborhoodSystem* system;
    cITSNeighborhood* neighborhood;
    cITSSimDescription* pet;

    for (i = 0; i < 3; i++) {
        mPets[i].clear();
        mSelected[i] = 0;
    }
    if (!mUnknown1c) return;
    ids = mUnknown1c->GetIntList(0);
    if (!ids || ids->empty()) return;
    system = GetNeighborhoodSystem();
    if (!system) return;
    neighborhood = system->GetNeighborhood();
    if (!neighborhood) return;
    end = ids->end();
    for (it = ids->begin(); it != end; ++it) {
        id = *it;
        pet = neighborhood->GetSimDescription(id, true);
        if (!pet) continue;
        switch (pet->GetData(0xba)) {
        case 1:
            mPets[0].push_back(id);
            break;
        case 2:
            mPets[1].push_back(id);
            break;
        case 3:
            mPets[2].push_back(id);
            break;
        }
    }
    for (i = 0; i < 3; i++) {
        if (!mPets[i].empty()) mSelected[i] = mPets[i][0];
    }
}

bool cTSWinProcAdoptPetDialog::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x71701e91) return cTSWinProcBaseObjectDialog::QueryInterface(id, out);
    *out = static_cast<cITSWinProcAdoptPetDialog*>(this);
    AddRef();
    return true;
}

bool cTSWinProcAdoptPetDialog::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType != 0xd1118d30) return cRZWinProc4::DoWinProcMessage(window, message);
    OnSelChange();
    return true;
}

bool cTSWinProcAdoptPetDialog::onAttach(cIGZWin* window, const cGZMessage& message) {
    if (!cTSWinProcBaseDialog::onAttach(window, message)) return false;
    cWinPtr<cIGZWin> child;
    if (!mDialog->GetChildAsRecursive(0xa000, 0x5386d516, child.AsPPVoid())) return false;
    mGrid = new cTSWinProcGrid;
    mGrid->Attach(child, 0);
    if (mDialog->GetChildAsRecursive(0xc002, 0x22ba0121, mNameWin.AsPPVoid())) mName = mNameWin->GetCaption();
    if (mDialog->GetChildAsRecursive(0xc001, 0x5386d516, child.AsPPVoid())) {
        GetResourceFactory()->CreateInstance(0xecc9de13, 0xecc9de0f, mPreview.AsPPVoid());
        if (child->SetWinProc(mPreview->GetWinProc())) mPreview->Init(mDialog);
    }
    mTraits.Init(mDialog, 0x1000);
    if (mDialog->GetChildAsRecursive(0xd001, 0x5386d516, child.AsPPVoid())) {
        mPetGrid = new cTSWinProcPetGrid;
        mPetGrid->Attach(child, 0);
    }
    mPetInfo.Init(mDialog, 0xd0a0);
    return true;
}

bool cTSWinProcAdoptPetDialog::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0xccc9df07) return cTSWinProcBaseDialog::onCommand(window, message);
    SelectPet();
    return true;
}

uint32 cTSWinProcAdoptPetDialog::GetUIScriptID() {
    return 0xfeed8005;
}

bool cTSWinProcAdoptPetDialog::OnButtonPressed(uint32 id) {
    switch (id) {
    default:
        return cTSWinProcBaseDialog::OnButtonPressed(id);
    case 0xb005:
        SetMode(kMode1);
        return true;
    case 0xb004:
        SetMode(kMode0);
        return true;
    case 0xb003:
        SetTab(kTab2);
        return true;
    case 0xb002:
        SetTab(kTab1);
        return true;
    case 0xb001:
        SetTab(kTab0);
        return true;
    }
}

bool cTSWinProcAdoptPetDialog::OnOk() {
    SavePetName();
    cITSObject* object = GetTheObject();
    if (object) object->SetValue(0, mSelected[mTab]);
    return cTSWinProcBaseObjectDialog::OnOk();
}

void cTSWinProcAdoptPetDialog::UpdateDialog() {
    UpdateTabs();
    UpdateGrid();
    UpdatePetInfo();
    SetButtonState(0xd001, mMode == kMode0);
    SetButtonState(0xd002, mMode == kMode1);
    UpdateButtons();
    UpdateOkButton();
}

void cTSWinProcAdoptPetDialog::UpdateGrid() {
    mTab = 0;
    for (int i = 0; i < 3; i++) {
        if (!mPets[i].empty()) {
            mTab = i;
            return;
        }
    }
}

void cTSWinProcAdoptPetDialog::UpdatePetInfo() {
    if (mGrid) {
        mGrid->SetItems(mPets[mTab], false, true);
        mGrid->SelectIndex(mSelected[mTab]);
    }
}

void cTSWinProcAdoptPetDialog::SetMode(eMode mode) {
    if (mode != mMode) {
        mMode = mode;
        SetButtonState(0xd001, mMode == kMode0);
        SetButtonState(0xd002, mMode == kMode1);
    }
    SetButtonChecked(0xb004, mMode == kMode0);
    SetButtonChecked(0xb005, mMode == kMode1);
}

void cTSWinProcAdoptPetDialog::SetTab(eTab tab) {
    if (tab != mTab) {
        mTab = tab;
        UpdatePetInfo();
        UpdateButtons();
    }
    UpdateOkButton();
}

void cTSWinProcAdoptPetDialog::OnSelChange() {
    int tab = mTab;
    mSelected[tab] = mGrid->GetSelectedIndex();
    UpdateButtons();
    SelectPet();
}
