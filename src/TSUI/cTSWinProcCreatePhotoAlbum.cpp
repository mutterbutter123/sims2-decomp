// cTSWinProcCreatePhotoAlbum: the dialog that names and fills a new photo album.
#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cIGZWin : public cIGZUnknown {  // guess
public:
    virtual void WinUnknown03();
    virtual void WinUnknown04();
    virtual void WinUnknown05();
    virtual void WinUnknown06();
    virtual void WinUnknown07();
    virtual void WinUnknown08();
    virtual void WinUnknown09();
    virtual void WinUnknown10();
    virtual void WinUnknown11();
    virtual void WinUnknown12();
    virtual void WinUnknown13();
    virtual void WinUnknown14();
    virtual void WinUnknown15();
    virtual void WinUnknown16();
    virtual void WinUnknown17();
    virtual void WinUnknown18();
    virtual void WinUnknown19();
    virtual void WinUnknown20();
    virtual bool DeleteChild(cIGZWin* child);  // guess
    virtual void WinUnknown22();
    virtual void WinUnknown23();
    virtual void WinUnknown24();
    virtual void WinUnknown25();
    virtual void WinUnknown26();
    virtual void WinUnknown27();
    virtual void WinUnknown28();
    virtual void WinUnknown29();
    virtual void WinUnknown30();
    virtual void WinUnknown31();
    virtual void WinUnknown32();
    virtual void WinUnknown33();
    virtual void WinUnknown34();
    virtual void WinUnknown35();
    virtual void WinUnknown36();
    virtual void WinUnknown37();
    virtual void WinUnknown38();
    virtual void WinUnknown39();
    virtual void WinUnknown40();
    virtual void WinUnknown41();
    virtual void WinUnknown42();
    virtual void WinUnknown43();
    virtual void WinUnknown44();
    virtual void WinUnknown45();
    virtual void WinUnknown46();
    virtual void WinUnknown47();
    virtual void WinUnknown48();
    virtual void WinUnknown49();
    virtual void WinUnknown50();
    virtual void WinUnknown51();
    virtual void WinUnknown52();
    virtual void WinUnknown53();
    virtual void WinUnknown54();
    virtual void WinUnknown55();
    virtual void WinUnknown56();
    virtual void WinUnknown57();
    virtual void WinUnknown58();
    virtual void WinUnknown59();
    virtual void WinUnknown60();
    virtual void WinUnknown61();
    virtual void WinUnknown62();
    virtual void WinUnknown63();
    virtual void WinUnknown64();
    virtual void WinUnknown65();
    virtual void WinUnknown66();
    virtual void WinUnknown67();
    virtual void WinUnknown68();
    virtual void WinUnknown69();
    virtual void WinUnknown70();
    virtual void WinUnknown71();
    virtual void WinUnknown72();
    virtual void WinUnknown73();
    virtual void WinUnknown74();
    virtual void WinUnknown75();
    virtual void WinUnknown76();
    virtual void WinUnknown77();
    virtual void WinUnknown78();
    virtual void WinUnknown79();
    virtual void WinUnknown80();
    virtual void WinUnknown81();
    virtual void WinUnknown82();
    virtual void WinUnknown83();
    virtual void WinUnknown84();
    virtual void HideWindow();  // guess
};

class cIGZWinTarget : public cIGZUnknown {  // guess
public:
    virtual void TargetUnknown03();
    virtual void TargetUnknown04();
    virtual void TargetUnknown05();
    virtual void TargetUnknown06();
    virtual void TargetUnknown07();
    virtual void TargetUnknown08();
    virtual void TargetUnknown09();
    virtual void TargetUnknown10();
    virtual void TargetUnknown11();
    virtual void TargetUnknown12();
    virtual void TargetUnknown13();
    virtual void TargetUnknown14();
    virtual void TargetUnknown15();
    virtual void TargetUnknown16();
    virtual void TargetUnknown17();
    virtual void TargetUnknown18();
    virtual void TargetUnknown19();
    virtual void TargetUnknown20(int, int);  // guess
};

class cITSThumbnailWindow : public cIGZUnknown {  // guess
public:
    virtual void ThumbnailWindowUnknown03();
    virtual void ThumbnailWindowUnknown04();
    virtual void ThumbnailWindowUnknown05();
    virtual void ThumbnailWindowUnknown06();
    virtual void ThumbnailWindowUnknown07();
    virtual void ThumbnailWindowUnknown08();
    virtual void ThumbnailWindowUnknown09();
    virtual cIGZWin* AsIGZWin();  // guess
};

class cITSAlbumView : public cIGZUnknown {  // guess
public:
    virtual void AlbumViewUnknown03();
    virtual void AlbumViewUnknown04();
    virtual void SetVisible(bool visible);  // guess
    virtual void AlbumViewUnknown06();
    virtual void AlbumViewUnknown07();
    virtual void AlbumViewUnknown08();
    virtual void SetSelection(uint32 index);  // guess
    virtual void AlbumViewUnknown10();        // guess
};

class cITSAlbumBin : public cIGZUnknown {  // guess
public:
    virtual void AlbumBinUnknown03();
    virtual uint32 GetSelection();  // guess
};

class cIGZMessage2 : public cIGZUnknown {  // guess
public:
    virtual void MessageUnknown();  // guess
};

class cIGZMessage2Standard : public cIGZUnknown {  // guess
public:
    virtual void Message2StandardUnknown03();
    virtual uint32 GetType();  // guess
    virtual void Message2StandardUnknown05();
    virtual void Message2StandardUnknown06();
    virtual void Message2StandardUnknown07();
    virtual bool HasResult();  // guess
    virtual int GetResult();  // guess
    virtual void Message2StandardUnknown10();
    virtual void Message2StandardUnknown11();
    virtual void Message2StandardUnknown12();
    virtual void Message2StandardUnknown13();
    virtual void Message2StandardUnknown14();
    virtual void Message2StandardUnknown15();
    virtual void Message2StandardUnknown16();
    virtual void Message2StandardUnknown17();
    virtual void Message2StandardUnknown18();
    virtual void Message2StandardUnknown19();
    virtual void Message2StandardUnknown20();
    virtual void Message2StandardUnknown21();
    virtual void Message2StandardUnknown22();
    virtual void Message2StandardUnknown23();
    virtual void Message2StandardUnknown24();
    virtual void Message2StandardUnknown25();
    virtual void Message2StandardUnknown26();
    virtual void Message2StandardUnknown27();
    virtual void Message2StandardUnknown28();
    virtual bool GetStringData(uint32 key, void** out);  // guess
};

class cIGZWinTextEdit : public cIGZUnknown {  // guess
public:
    virtual cIGZWin* AsIGZWin();  // guess
};

class cIGZMessageSink {  // guess
public:
    virtual void MessageSinkUnknown00();
    virtual void MessageSinkUnknown01();
    virtual void MessageSinkUnknown02();
    virtual void MessageSinkUnknown03();
    virtual void MessageSinkUnknown04();
    virtual void MessageSinkUnknown05();
    virtual void MessageSinkUnknown06();
    virtual void MessageSinkUnknown07();
    virtual void MessageSinkUnknown08();
    virtual void MessageSinkUnknown09();
    virtual void MessageSinkUnknown10();
    virtual void MessageSinkUnknown11();
    virtual void MessageSinkUnknown12();
    virtual void MessageSinkUnknown13();
    virtual void MessageSinkUnknown14();
    virtual void MessageSinkUnknown15();
    virtual void MessageSinkUnknown16();
    virtual void MessageSinkUnknown17();
    virtual void MessageSinkUnknown18();
    virtual void MessageSinkUnknown19();
    virtual void MessageSinkUnknown20();
    virtual void MessageSinkUnknown21();
    virtual void MessageSinkUnknown22();
    virtual void MessageSinkUnknown23();
    virtual void MessageSinkUnknown24();
    virtual void MessageSinkUnknown25();
    virtual void MessageSinkUnknown26();
    virtual void MessageSinkUnknown27();
    virtual void MessageSinkUnknown28();
    virtual void MessageSinkUnknown29();
    virtual void MessageSinkUnknown30();
    virtual void MessageSinkUnknown31();
    virtual void MessageSinkUnknown32();
    virtual void MessageSinkUnknown33();
    virtual void MessageSinkUnknown34();
    virtual void MessageSinkUnknown35();
    virtual void MessageSinkUnknown36();
    virtual cIGZWin* GetFocus();  // guess
    virtual void SetFocus(cIGZWin* window);  // guess
};
cIGZMessageSink* GetGZMessageSink();

class cIGZMessageTarget2 : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(cIGZMessage2* message) = 0;
};

class cTSMessageRegistration {  // guess
public:
    cTSMessageRegistration();
    ~cTSMessageRegistration();
    bool Add(uint32 id);
    void Unregister(cIGZMessageTarget2* target, int flags);
    uint32 mData[2];  // guess
};

class cIGZCOM : public cIGZUnknown {  // guess
public:
    virtual bool GetClassObject(uint32 classID, uint32 interfaceID, void** out);  // slot 3
    virtual void Com04();
    virtual void Com05();
    virtual void Com06();
    virtual bool CreateGuid(uint32* guid);  // slot 7 (0x1c), guess
};
cIGZCOM* GetCOM();  // guess

class cTSResourceString : public cRZString {  // guess
public:
    cTSResourceString(uint32 table, int index, int group, int language, uint32 type);
    int mUnknown20[5];  // guess
};

cIGZString* GetAlbumDirectory();               // guess
bool GetCurrentLotSegment(void** outSegment);  // guess
void ReleaseManageExtra(cIGZUnknown* window, int value);  // guess
uint32 GetOutfitGroup();  // guess
bool ResolveResourceName(cRZString* out, const char* name, uint32 group, uint32 type);  // guess

namespace custom_painting {  // guess
bool SaveMaterial(const cRZString& material, const cRZString& pictureName,
                  cIGZUnknown* segment);  // guess
bool LoadPictureFile(const cRZString& picture, cIGZUnknown* painting, uint32 type,
                     uint32 background);  // guess
bool SaveTexture(cIGZUnknown* painting, const cRZString& pictureName,
                 cIGZUnknown* segment);  // guess
}

struct cGZMessage {  // guess
    uint32 mType;   // guess
    uint32 mData1;  // guess
    uint32 mData2;  // guess
    uint32 mData3;  // guess
};

// Owning pointer whose out-parameter accessor drops the old reference.
template <class T>
class cWinPtr {  // guess
public:
    cWinPtr(T* ptr = 0) : mPtr(ptr) {
        if (ptr) ptr->AddRef();
    }
    ~cWinPtr() {
        if (mPtr) mPtr->Release();
    }
    cWinPtr& operator=(T* other);
    cWinPtr& operator=(const cWinPtr& other) {
        if (&other != this) *this = other.mPtr;
        return *this;
    }
    void** AsPPVoid() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return (void**)&mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }
    T* mPtr;
};
class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    cRZWinProc4();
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
    virtual void Proc24();
    uint32 mRefCount;  // guess
};

class cBindInfo;

class cBindTarget : public cIGZUnknown {  // guess
public:
    virtual void Target03();
    virtual void Target04();
    virtual void Target05();
    virtual void Target06();
    virtual void Target07();
    virtual void Target08();
    virtual void Target09();
    virtual void Target10();
    virtual void Target11();
    virtual short GetIndex();  // guess
};

class cBindManager : public cIGZUnknown {  // guess
public:
    virtual void Lookup03();
    virtual void Lookup04();
    virtual void Lookup05();
    virtual void Lookup06();
    virtual void Lookup07();
    virtual void Lookup08();
    virtual void Lookup09();
    virtual void Lookup10();
    virtual void Lookup11();
    virtual void Lookup12();
    virtual void Lookup13();
    virtual void Lookup14();
    virtual void Lookup15();
    virtual void Lookup16();
    virtual void Lookup17();
    virtual void Lookup18();
    virtual void Lookup19();
    virtual void Lookup20();
    virtual void Lookup21();
    virtual void Lookup22();
    virtual void Lookup23();
    virtual void Lookup24();
    virtual void Lookup25();
    virtual void Lookup26();
    virtual void Lookup27();
    virtual void Lookup28();
    virtual cIGZUnknown* GetObject(int index);  // guess
};

class cIGZSimManager : public cIGZUnknown {  // guess
public:
    virtual void Sim03();
    virtual void Sim04();
    virtual void Sim05();
    virtual void Sim06();
    virtual void Sim07();
    virtual void Sim08();
    virtual void Sim09();
    virtual void Sim10();
    virtual void Sim11();
    virtual void Sim12();
    virtual void Sim13();
    virtual void Sim14();
    virtual void Sim15();
    virtual void Sim16();
    virtual void Sim17();
    virtual void Sim18();
    virtual void Sim19();
    virtual void Sim20();
    virtual void Sim21();
    virtual void Sim22();
    virtual void Sim23();
    virtual void Sim24();
    virtual void Sim25();
    virtual cBindManager* GetLookup();  // guess
};

cIGZSimManager* GetSimManager();

class cITSObjectDialog : public cIGZUnknown {  // guess
public:
    virtual void Dialog03();
    virtual void Dialog04();
    virtual void Dialog05();
    virtual void Bind(cBindTarget* target, cBindInfo* info);  // guess
    virtual void Dialog07();
    virtual void Dialog08();
    virtual void Dialog09();
    virtual void Dialog10();
    virtual const cRZString& GetName();  // guess
};

class cITSWinProcCreatePhotoAlbum : public cIGZUnknown {  // guess
public:
    virtual cITSObjectDialog* AsITSObjectDialog() = 0;
};

class cITSObjectSelector;

class cITSObject : public cIGZUnknown {  // guess
public:
    virtual void Object_3(); virtual void Object_4(); virtual void Object_5(); virtual void Object_6();
    virtual void Object_7(); virtual void Object_8();
    virtual bool GetSceneObject(uint32 clsid, uint32 iid, void** out);  // slot 9, guess
    virtual void Object_10(); virtual void Object_11(); virtual void Object_12(); virtual void Object_13();
    virtual void Object_14(); virtual void Object_15(); virtual void Object_16(); virtual void Object_17();
    virtual void Object_18(); virtual short GetTemp(short index); virtual void Object_20(); virtual void Object_21();  // slot 19, guess
    virtual void Object_22(); virtual void Object_23(); virtual void Object_24(); virtual void Object_25();
    virtual void Object_26(); virtual void Object_27(); virtual void Object_28(); virtual void Object_29();
    virtual void Object_30(); virtual void Object_31(); virtual void Object_32(); virtual void Object_33();
    virtual void Object_34(); virtual void Object_35(); virtual void Object_36(); virtual void Object_37();
    virtual void Object_38(); virtual void Object_39(); virtual void Object_40(); virtual void Object_41();
    virtual void Object_42(); virtual void Object_43(); virtual void Object_44(); virtual void Object_45();
    virtual void Object_46(); virtual void Object_47(); virtual void Object_48(); virtual void Object_49();
    virtual void Object_50(); virtual void Object_51(); virtual void Object_52(); virtual void Object_53();
    virtual void Object_54(); virtual void Object_55(); virtual void Object_56(); virtual void Object_57();
    virtual void Object_58(); virtual void Object_59(); virtual void Object_60(); virtual cITSObjectSelector* GetSelector();  // slot 61, guess
    virtual void Object_62(); virtual void Object_63(); virtual void Object_64(); virtual void Object_65();
    virtual void Object_66(); virtual void Object_67(); virtual void Object_68(); virtual void Object_69();
    virtual void Object_70(); virtual void Object_71(); virtual void Object_72(); virtual void Object_73();
    virtual void Object_74(); virtual void Object_75(); virtual void Object_76(); virtual void Object_77();
    virtual void Object_78(); virtual void Object_79(); virtual void Object_80(); virtual void Object_81();
    virtual void Object_82(); virtual void Object_83(); virtual void Object_84(); virtual void Object_85();
    virtual void Object_86(); virtual void Object_87(); virtual void Object_88(); virtual void Object_89();
    virtual void Object_90(); virtual void Object_91(); virtual void Object_92(); virtual void Object_93();
    virtual void Object_94(); virtual void Object_95(); virtual void Object_96(); virtual void Object_97();
    virtual void Object_98(); virtual void Object_99(); virtual void Object_100(); virtual void Object_101();
    virtual void Object_102(); virtual void Object_103(); virtual void Object_104(); virtual void Object_105();
    virtual void Object_106(); virtual void Object_107(); virtual void Object_108(); virtual void Object_109();
    virtual void Object_110(); virtual void Object_111(); virtual void Object_112(); virtual void Object_113();
    virtual void Object_114(); virtual void Object_115(); virtual void Object_116(); virtual void Object_117();
    virtual void Object_118(); virtual void Object_119(); virtual void Object_120(); virtual void Object_121();
    virtual void Object_122(); virtual void Object_123(); virtual void Object_124(); virtual void Object_125();
    virtual void Object_126(); virtual void Object_127(); virtual void Object_128(); virtual void Object_129();
    virtual void Object_130(); virtual void Object_131(); virtual void Object_132(); virtual void Object_133();
    virtual void Object_134(); virtual void Object_135(); virtual void Object_136(); virtual void Object_137();
    virtual void Object_138(); virtual void Object_139(); virtual void Object_140(); virtual void Object_141();
    virtual void Object_142(); virtual void Object_143(); virtual void Object_144(); virtual void Object_145();
    virtual void Object_146(); virtual void Object_147(); virtual void Object_148(); virtual void Object_149();
    virtual void Object_150(); virtual void Object_151(); virtual void Object_152(); virtual void Object_153();
    virtual void Object_154(); virtual void Object_155(); virtual void Object_156(); virtual void Object_157();
    virtual void Object_158(); virtual void Object_159(); virtual void Object_160(); virtual void Object_161();
    virtual void Object_162(); virtual void Object_163(); virtual void Object_164(); virtual void Object_165();
    virtual void Object_166(); virtual void Object_167(); virtual void Object_168(); virtual void Object_169();
    virtual void Object_170(); virtual void Object_171(); virtual void Object_172(); virtual void Object_173();
    virtual void Object_174(); virtual void Object_175(); virtual void Object_176(); virtual void Object_177();
    virtual void Object_178(); virtual void Object_179(); virtual void Object_180(); virtual void Object_181();
    virtual void Object_182(); virtual void Object_183(); virtual void Object_184(); virtual void Object_185();
    virtual void Object_186(); virtual void Object_187(); virtual void Object_188(); virtual void Object_189();
    virtual void Object_190(); virtual void Object_191(); virtual void Object_192(); virtual void Object_193();
    virtual void Object_194(); virtual void Object_195(); virtual void Object_196(); virtual void Object_197();
    virtual void Object_198(); virtual void Object_199(); virtual void Object_200(); virtual void Object_201();
    virtual void Object_202(); virtual void Object_203(); virtual void Object_204(); virtual void Object_205();
    virtual void Object_206(); virtual void Object_207(); virtual void Object_208(); virtual void Object_209();
    virtual void Object_210(); virtual void Object_211(); virtual void Object_212(); virtual void Object_213();
    virtual void Object_214(); virtual void Object_215(); virtual void Object_216(); virtual void Object_217();
    virtual void Object_218(); virtual void Object_219(); virtual void Object_220(); virtual void Object_221();
    virtual void Object_222(); virtual void Object_223(); virtual void Object_224(); virtual void Object_225();
    virtual void Object_226(); virtual void Object_227(); virtual void Object_228(); virtual void Object_229();
    virtual void Object_230(); virtual void Object_231(); virtual void Object_232(); virtual void Object_233();
    virtual void Object_234(); virtual void Object_235(); virtual void Object_236(); virtual void Object_237();
    virtual void Object_238(); virtual void Object_239(); virtual void Object_240(); virtual void Object_241();
    virtual void Object_242(); virtual void Object_243(); virtual void Object_244(); virtual void Object_245();
    virtual void Object_246(); virtual void Object_247(); virtual void Object_248(); virtual void Object_249();
    virtual void Object_250(); virtual void Object_251(); virtual void Object_252(); virtual void Object_253();
    virtual void Object_254(); virtual void Object_255(); virtual void Object_256(); virtual void Object_257();
    virtual void Object_258(); virtual void Object_259(); virtual void Object_260(); virtual void Object_261();
    virtual void Object_262(); virtual void Object_263(); virtual void Object_264(); virtual void Object_265();
    virtual void Object_266(); virtual void Object_267(); virtual void Object_268(); virtual void Object_269();
    virtual void Object_270(); virtual void Object_271(); virtual void Object_272(); virtual void Object_273();
    virtual void Object_274(); virtual void Object_275(); virtual void Object_276(); virtual void Object_277();
    virtual void Object_278(); virtual void Object_279(); virtual void Object_280(); virtual void Object_281();
    virtual void Object_282(); virtual void Object_283(); virtual void Object_284(); virtual void Object_285();
    virtual void Object_286(); virtual void Object_287(); virtual void Object_288(); virtual void Object_289();
    virtual void Object_290(); virtual void Object_291(); virtual void Object_292(); virtual void Object_293();
    virtual void Object_294(); virtual void Object_295();
    virtual void Unknown296(bool flag);  // slot 296, guess
};

class cITSObjectDefinition : public cIGZUnknown {  // guess
public:
    virtual void Definition03(); virtual void Definition04(); virtual void Definition05(); virtual void Definition06(); virtual void Definition07();
    virtual void Definition08(); virtual void Definition09(); virtual void Definition10();
    virtual uint32 GetValue();  // slot 11 (0x2c), guess
};

class cITSObjectSelector : public cIGZUnknown {  // guess
public:
    virtual void Selector03(); virtual void Selector04(); virtual void Selector05(); virtual void Selector06(); virtual void Selector07();
    virtual void Selector08(); virtual void Selector09(); virtual void Selector10(); virtual void Selector11(); virtual void Selector12();
    virtual void Selector13(); virtual void Selector14(); virtual void Selector15(); virtual void Selector16(); virtual void Selector17();
    virtual cITSObjectDefinition* GetDefinition();  // slot 18 (0x48), guess
    virtual void Selector19(); virtual void Selector20(); virtual void Selector21(); virtual void Selector22(); virtual void Selector23();
    virtual void Selector24(); virtual void Selector25(); virtual void Selector26(); virtual void Selector27(); virtual void Selector28();
    virtual void Selector29(); virtual void Selector30(); virtual void Selector31(); virtual void Selector32(); virtual void Selector33();
    virtual void Selector34(); virtual void Selector35(); virtual void Selector36(); virtual void Selector37(); virtual void Selector38();
    virtual void Selector39(); virtual void Selector40(); virtual void Selector41(); virtual void Selector42(); virtual void Selector43();
    virtual void Selector44(); virtual void Selector45(); virtual void Selector46(); virtual void Selector47(); virtual void Selector48();
    virtual void Selector49(); virtual void Selector50(); virtual void Selector51(); virtual void Selector52(); virtual void Selector53();
    virtual void Selector54(); virtual void Selector55(); virtual void Selector56(); virtual void Selector57(); virtual void Selector58();
    virtual void Selector59(); virtual void Selector60(); virtual void Selector61(); virtual void Selector62(); virtual void Selector63();
    virtual void Selector64(); virtual void Selector65(); virtual void Selector66(); virtual void Selector67(); virtual void Selector68();
    virtual void Selector69();
    virtual cITSObjectDefinition* GetOtherDefinition();  // slot 70 (0x118), guess
};

class cISGObject : public virtual cIGZUnknown {  // guess
public:
    virtual void SGObject_0(); virtual void SGObject_1(); virtual void SGObject_2(); virtual void SGObject_3();
    virtual void SGObject_4(); virtual void SGObject_5(); virtual void SGObject_6(); virtual void SGObject_7();
    virtual void SGObject_8(); virtual void SGObject_9(); virtual void SGObject_10(); virtual void SGObject_11();
    virtual void SGObject_12(); virtual void SGObject_13(); virtual void SGObject_14(); virtual void SGObject_15();
    virtual void SGObject_16(); virtual void SGObject_17(); virtual void SGObject_18(); virtual void SGObject_19();
    virtual void SGObject_20(); virtual void SGObject_21(); virtual void SGObject_22(); virtual void SGObject_23();
    virtual void SGObject_24(); virtual void SGObject_25(); virtual void SGObject_26(); virtual void SGObject_27();
    virtual void SGObject_28(); virtual void SGObject_29(); virtual void SGObject_30(); virtual void SGObject_31();
    virtual void SGObject_32(); virtual void SGObject_33(); virtual void SGObject_34(); virtual void SGObject_35();
    virtual void SGObject_36(); virtual void SGObject_37(); virtual void SGObject_38(); virtual void SGObject_39();
    virtual void SGObject_40(); virtual void SGObject_41(); virtual void SGObject_42(); virtual void SGObject_43();
    virtual void SGObject_44(); virtual void SGObject_45(); virtual void SGObject_46(); virtual void SGObject_47();
    virtual void SGObject_48(); virtual void SGObject_49(); virtual void SGObject_50(); virtual void SGObject_51();
    virtual void SGObject_52(); virtual void SGObject_53(); virtual void SGObject_54(); virtual void SGObject_55();
    virtual void SGObject_56(); virtual void SGObject_57(); virtual void SGObject_58(); virtual void SGObject_59();
    virtual void SGObject_60(); virtual void SGObject_61(); virtual void SGObject_62(); virtual void SGObject_63();
    virtual void SGObject_64(); virtual void SGObject_65(); virtual void SGObject_66(); virtual void SGObject_67();
    virtual void SGObject_68(); virtual void SGObject_69(); virtual void SGObject_70(); virtual void SGObject_71();
    virtual void SGObject_72(); virtual void SGObject_73(); virtual void SGObject_74(); virtual void SGObject_75();
    virtual void SGObject_76(); virtual void SGObject_77(); virtual void SGObject_78(); virtual void SGObject_79();
    virtual void SGObject_80(); virtual void SGObject_81(); virtual void SGObject_82(); virtual void SGObject_83();
    virtual void SGObject_84(); virtual void SGObject_85(); virtual void SGObject_86(); virtual void SGObject_87();
    virtual void SGObject_88(); virtual void SGObject_89(); virtual void SGObject_90(); virtual void SGObject_91();
    virtual void SGObject_92(); virtual void SGObject_93(); virtual void SGObject_94(); virtual void SGObject_95();
    virtual void SGObject_96(); virtual void SGObject_97(); virtual void SGObject_98(); virtual void SGObject_99();
    virtual void SGObject_100(); virtual void SGObject_101(); virtual void SGObject_102(); virtual void SGObject_103();
    virtual void SetMaterial(const char* material, const char* subset, bool flag);  // slot 104, guess
};

class cTSWinProcCreatePhotoAlbum : public cRZWinProc4,
                                   public cIGZMessageTarget2,
                                   public cITSObjectDialog,
                                   public cITSWinProcCreatePhotoAlbum {
public:
    cTSWinProcCreatePhotoAlbum();
    virtual ~cTSWinProcCreatePhotoAlbum() throw();
    virtual void Bind(cBindTarget* target, cBindInfo* info);  // guess
    virtual const cRZString& GetName();  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage(cIGZWin* window, cGZMessage& message);
    virtual bool onDetach(cIGZWin* window, const cGZMessage& message);
    virtual bool onCommand(cIGZWin* window, const cGZMessage& message);
    virtual bool DoMessage(cIGZMessage2* message);
    virtual cITSObjectDialog* AsITSObjectDialog();
    bool onBtnClickedID(cIGZWin* window, const cGZMessage& message);  // guess
    void Close();                                                     // guess
    bool Hide();                                                      // guess
    void HandleOrderAlbum();                                          // guess
    void HandleOrderPrint();                                          // guess
    void AddSelectedEntryToAlbum();                                   // guess
    void RemoveSelectedEntryFromAlbum();                              // guess
    void CreateThumbnailNameFromSnapshotName(cRZString& name, bool addPath);  // guess
    void UpdateSnapshotBin();                                         // guess
    bool UpdateAlbumShotsBin();                                       // guess
    bool UpdatePreviewThumbnail();                                    // guess
    void UpdatePurchaseButtons();                                     // guess
    bool SavePainting();                                              // guess
    void PrepareAlbumEntry();                                         // guess

    cWinPtr<cIGZWin> mWindow;                  // guess
    cWinPtr<cITSAlbumView> mView;              // guess
    cWinPtr<cITSAlbumBin> mBin;                // guess
    bool mOrganizeMode;                        // guess
    uint32 mUnknown24;                         // guess
    cRZString mSnapshotName;                   // guess
    int mResult;                               // guess
    cWinPtr<cITSThumbnailWindow> mPreview;     // guess
    cWinPtr<cITSThumbnailWindow> mCover;       // guess
    cTSMessageRegistration mRegistration;      // guess
    int mUnknown5c;                            // guess
    cWinPtr<cIGZUnknown> mObject;              // guess
    int mStatus;                               // guess
    cIGZWinTarget* mUnknown68;                 // guess
    cITSObject* mUnknown6c;                    // guess
    int mUnknown70;                            // guess
    uint32 mUnknown74;                         // guess
    cRZString mString78;                       // guess
    cRZString mString98;                       // guess
    cRZString mStringB8;                       // guess
    cRZString mStringD8;                       // guess
};

cTSWinProcCreatePhotoAlbum::cTSWinProcCreatePhotoAlbum()
    : mOrganizeMode(false), mResult(0), mUnknown5c(0), mUnknown70(0), mUnknown74(0) {
    mRegistration.Add(0x977cae0);
    mRegistration.Add(0xad6c1a20);
    mRegistration.Add(0xcdecfa41);
    mRegistration.Add(0x6d067282);
    mRegistration.Add(0x8dde6e6f);
    mRegistration.Add(0x8ca297e2);
}

// Not matching yet
cTSWinProcCreatePhotoAlbum::~cTSWinProcCreatePhotoAlbum() throw() {
    mPreview = 0;
    mCover = 0;
    mWindow = 0;
}

bool cTSWinProcCreatePhotoAlbum::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        default:
            return cRZWinProc4::QueryInterface(id, out);
        case 0xb349c0bc:
            *out = static_cast<cITSWinProcCreatePhotoAlbum*>(this);
            break;
        case 0x797ea13:
            *out = static_cast<cITSObjectDialog*>(this);
            break;
    }
    AddRef();
    return true;
}

// Not matching yet
bool cTSWinProcCreatePhotoAlbum::DoWinProcMessage(cIGZWin* window, cGZMessage& message) {
    if (message.mType != 5) return cRZWinProc4::DoWinProcMessage(window, message);
    if (message.mData1 == 0x1b) {
        cWinPtr<cIGZWin> focus;
        focus = GetGZMessageSink()->GetFocus();
        cWinPtr<cIGZWinTextEdit> edit;
        if (focus->QueryInterface(0x231a1c57, edit.AsPPVoid())) {
            GetGZMessageSink()->SetFocus(mWindow);
        } else {
            mView->SetVisible(false);
            mView->SetSelection(mBin->GetSelection());
            mStatus = 3;
            Close();
        }
        return false;
    }
    return true;
}

// Not matching yet
bool cTSWinProcCreatePhotoAlbum::onDetach(cIGZWin* window, const cGZMessage& message) {
    mBin = 0;
    if (mPreview) window->DeleteChild(mPreview->AsIGZWin());
    mPreview = 0;
    if (mCover) window->DeleteChild(mCover->AsIGZWin());
    mCover = 0;
    mView = 0;
    mWindow = 0;
    mRegistration.Unregister(static_cast<cIGZMessageTarget2*>(this), 0);
    mSnapshotName.clear();
    return true;
}

bool cTSWinProcCreatePhotoAlbum::onCommand(cIGZWin* window, const cGZMessage& message) {
    if (message.mData1 != 0x287259f6) return false;
    return onBtnClickedID(window, message);
}

bool cTSWinProcCreatePhotoAlbum::onBtnClickedID(cIGZWin* window, const cGZMessage& message) {
    switch (message.mData2) {
        case 0xecbce67f:
            HandleOrderAlbum();
            break;
        case 0xcc800571:
            mView->SetVisible(false);
            mView->SetSelection(mBin->GetSelection());
            mStatus = 3;
            Close();
            break;
        case 0x2c8006bf:
            HandleOrderPrint();
            break;
        case 0x72:
            AddSelectedEntryToAlbum();
            break;
        case 0x71:
            RemoveSelectedEntryFromAlbum();
            break;
        default:
            return false;
    }
    return true;
}

// Not matching yet
bool cTSWinProcCreatePhotoAlbum::DoMessage(cIGZMessage2* message) {
    bool handled = false;
    cWinPtr<cIGZMessage2Standard> standard;
    if (message->QueryInterface(0x65297976, standard.AsPPVoid())) {
        switch (standard->GetType()) {
            case 0x977cae0: {
                if (standard->HasResult()) mResult = standard->GetResult();
                cWinPtr<cRZString> text(new cRZString);
                bool found = standard->GetStringData(0x89b7dc8, text.AsPPVoid());
                handled = true;
                if (found) {
                    cRZString directory(*GetAlbumDirectory());
                    cRZString& name = mSnapshotName;
                    name.assign(text->ToChar());
                    CreateThumbnailNameFromSnapshotName(name, true);
                    UpdateSnapshotBin();
                    UpdateAlbumShotsBin();
                    UpdatePreviewThumbnail();
                    UpdatePurchaseButtons();
                }
                break;
            }
            case 0x8ca297e2:
                Close();
                handled = true;
                break;
        }
    }
    return handled;
}

cITSObjectDialog* cTSWinProcCreatePhotoAlbum::AsITSObjectDialog() {
    return static_cast<cITSObjectDialog*>(this);
}

void cTSWinProcCreatePhotoAlbum::RemoveSelectedEntryFromAlbum() {
    PrepareAlbumEntry();
    mStatus = 2;
    mUnknown68->TargetUnknown20(0, 1);
    Close();
}

bool cTSWinProcCreatePhotoAlbum::UpdatePreviewThumbnail() {
    cWinPtr<cIGZUnknown> segment;
    GetCurrentLotSegment(segment.AsPPVoid());
    return custom_painting::SaveMaterial(mStringB8, mString78, segment);
}

bool cTSWinProcCreatePhotoAlbum::UpdateAlbumShotsBin() {
    if (mSnapshotName == "") return false;
    custom_painting::LoadPictureFile(mSnapshotName, mObject, 0x16, mUnknown70);
    if (!mObject) return false;
    cWinPtr<cIGZUnknown> segment;
    GetCurrentLotSegment(segment.AsPPVoid());
    return custom_painting::SaveTexture(mObject, mString78, segment);
}

bool cTSWinProcCreatePhotoAlbum::SavePainting() {
    if (!mUnknown6c) return false;
    cRZAutoRefCount<cISGObject> scene;
    if (!mUnknown6c->GetSceneObject(0xfa1c39f7, 0xfa1c39ed, (void**)scene.AsPPObj()))
        return false;
    scene->SetMaterial(mString98.ToChar(), mStringD8.ToChar(), true);
    mUnknown6c->Unknown296(true);
    return true;
}

void cTSWinProcCreatePhotoAlbum::UpdateSnapshotBin() {
    if (mUnknown74) return;
    GetCOM()->CreateGuid(&mUnknown74);
    mUnknown68->TargetUnknown20(5, (uint16)(mUnknown74 >> 16));
    mUnknown68->TargetUnknown20(4, (uint16)mUnknown74);
    mString78.Sprintf("painting_%08lx", mUnknown74);
    ResolveResourceName(&mString98, mString78.ToChar(), GetOutfitGroup(), 0);

    cITSObject* object = mUnknown6c;
    if (object) {
        cITSObjectSelector* selector = object->GetSelector();
        if (selector) {
            uint32 group = selector->GetDefinition()->GetValue();
            mStringB8 = cTSResourceString(0x88, 1, group, 1, 0x2026960b);
            int index = (uint16)(object->GetTemp(0) + 1);
            uint32 subGroup = group;
            switch (object->GetTemp(1)) {
            case 1:
                subGroup = selector->GetOtherDefinition()->GetValue();
                break;
            case 2:
                subGroup = 0x7fd46cd0;
                break;
            }
            mStringD8 = cTSResourceString(0x87, index, subGroup, 1, 0x2026960b);
        }
    }
}

void cTSWinProcCreatePhotoAlbum::AddSelectedEntryToAlbum() {
    mView->AlbumViewUnknown10();
    mUnknown68->TargetUnknown20(2, mBin->GetSelection() >> 16);
    mUnknown68->TargetUnknown20(1, mBin->GetSelection());
    mUnknown68->TargetUnknown20(0, 0);
    mStatus = 2;
    Close();
}

void cTSWinProcCreatePhotoAlbum::Close() {
    Hide();
    ReleaseManageExtra(mWindow, 1);
}

void cTSWinProcCreatePhotoAlbum::PrepareAlbumEntry() {
    UpdateSnapshotBin();
    if (UpdateAlbumShotsBin() && UpdatePreviewThumbnail()) {
        SavePainting();
    }
}

const cRZString& cTSWinProcCreatePhotoAlbum::GetName() {
    static cRZString name;
    return name;
}

void cTSWinProcCreatePhotoAlbum::Bind(cBindTarget* target, cBindInfo*) {
    mStatus = 0;
    if (!mUnknown68 || !target) return;
    cIGZSimManager* sim = GetSimManager();
    if (!sim) return;
    cBindManager* lookup = sim->GetLookup();
    if (!lookup) return;
    mUnknown6c = static_cast<cITSObject*>(lookup->GetObject(target->GetIndex()));
}

bool cTSWinProcCreatePhotoAlbum::Hide() {
    if (mWindow) {
        mWindow->HideWindow();
        mOrganizeMode = false;
    }
    return true;
}

cITSWinProcCreatePhotoAlbum* CreateTSWinProcCreatePhotoAlbum() {  // guess
    return new cTSWinProcCreatePhotoAlbum;
}
