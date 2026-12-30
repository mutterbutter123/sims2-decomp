// cGZWinCustom: window whose messages are handled by another object.
#include "IGZUnknown.h"

struct cGZMessage {  // guess
    long mType;
    long mData1;
    long mData2;
    long mData3;
};

class cGZRenderer {  // guess
public:
    virtual void R00(); virtual void R01(); virtual void R02(); virtual void R03();
    virtual void R04(); virtual void R05(); virtual void R06(); virtual void R07();
    virtual void R08(); virtual void R09(); virtual void R10(); virtual void R11();
    virtual void R12(); virtual void R13(); virtual void R14(); virtual void R15();
    virtual void R16(); virtual void R17(); virtual void R18(); virtual void R19();
    virtual void R20(); virtual void SetCanvas(unsigned int canvas);  // guess
    virtual void R22(); virtual void R23(); virtual void R24(); virtual void R25();
    virtual void R26(); virtual void R27(); virtual void R28(); virtual void R29();
    virtual void R30(); virtual void R31(); virtual void R32(); virtual void R33();
    virtual void R34(); virtual void R35(); virtual void DrawRect(void* rect);  // guess
};

class cIGZMessageTarget : public cIGZUnknown {
public:
    virtual bool DoMessage(cGZMessage& message);  // guess
};

class cGZWin : public cIGZMessageTarget {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Win4();  // guess
    virtual void Win5();  // guess
    virtual void Win6();  // guess
    virtual void Win7();  // guess
    virtual void Win8();  // guess
    virtual void Win9();  // guess
    virtual void Win10();  // guess
    virtual void Win11();  // guess
    virtual void Win12();  // guess
    virtual void Win13();  // guess
    virtual void Win14();  // guess
    virtual void Win15();  // guess
    virtual void Win16();  // guess
    virtual void Win17();  // guess
    virtual void Win18();  // guess
    virtual void Win19();  // guess
    virtual void Win20();  // guess
    virtual void Win21();  // guess
    virtual void Win22();  // guess
    virtual void Win23();  // guess
    virtual void Win24();  // guess
    virtual void Win25();  // guess
    virtual void Win26();  // guess
    virtual void Win27();  // guess
    virtual void Win28();  // guess
    virtual void Win29();  // guess
    virtual void Win30();  // guess
    virtual void Win31();  // guess
    virtual void Win32();  // guess
    virtual void Win33();  // guess
    virtual void Win34();  // guess
    virtual void Win35();  // guess
    virtual void Win36();  // guess
    virtual void Win37();  // guess
    virtual void Win38();  // guess
    virtual void Win39();  // guess
    virtual void Win40();  // guess
    virtual void Win41();  // guess
    virtual void Win42();  // guess
    virtual void Win43();  // guess
    virtual void Win44();  // guess
    virtual void Win45();  // guess
    virtual void Win46();  // guess
    virtual void Win47();  // guess
    virtual void Win48();  // guess
    virtual void Win49();  // guess
    virtual void Win50();  // guess
    virtual long GetL();  // guess
    virtual long GetT();  // guess
    virtual void Win53();  // guess
    virtual void Win54();  // guess
    virtual void Win55();  // guess
    virtual void Win56();  // guess
    virtual void Win57();  // guess
    virtual void Win58();  // guess
    virtual void Win59();  // guess
    virtual void Win60();  // guess
    virtual void Win61();  // guess
    virtual void Win62();  // guess
    virtual void Win63();  // guess
    virtual void Win64();  // guess
    virtual void Win65();  // guess
    virtual void Win66();  // guess
    virtual void Win67();  // guess
    virtual void Win68();  // guess
    virtual void Win69();  // guess
    virtual void Win70();  // guess
    virtual void Win71();  // guess
    virtual void Win72();  // guess
    virtual void Win73();  // guess
    virtual void Win74();  // guess
    virtual void Win75();  // guess
    virtual void Win76();  // guess
    virtual void Win77();  // guess
    virtual void Win78();  // guess
    virtual void Win79();  // guess
    virtual void Win80();  // guess
    virtual void Win81();  // guess
    virtual void Win82();  // guess
    virtual void Win83();  // guess
    virtual void Win84();  // guess
    virtual void Win85();  // guess
    virtual void Win86();  // guess
    virtual void Win87();  // guess
    virtual void Win88();  // guess
    virtual void Win89();  // guess
    virtual void Win90();  // guess
    virtual void Win91();  // guess
    virtual void Win92();  // guess
    virtual void Win93();  // guess
    virtual void Win94();  // guess
    virtual void Win95();  // guess
    virtual void Win96();  // guess
    virtual void Win97();  // guess
    virtual void Win98();  // guess
    virtual void Win99();  // guess
    virtual void Win100();  // guess
    virtual void Win101();  // guess
    virtual void Win102();  // guess
    virtual void Win103();  // guess
    virtual void Win104();  // guess
    virtual void Win105();  // guess
    virtual void Win106();  // guess
    virtual void Win107();  // guess
    virtual void Win108();  // guess
    virtual void Win109();  // guess
    virtual void Win110();  // guess
    virtual void Win111();  // guess
    virtual void Win112();  // guess
    virtual void Win113();  // guess
    virtual void Win114();  // guess
    virtual void Win115();  // guess
    virtual void Win116();  // guess
    virtual void Win117();  // guess
    virtual void Win118();  // guess
    virtual void Win119();  // guess
    virtual void Win120();  // guess
    virtual void Win121();  // guess
    virtual void Win122();  // guess
    virtual void Win123();  // guess
    virtual void Win124();  // guess
    virtual void Win125();  // guess
    virtual void Win126();  // guess
    virtual void Win127();  // guess
    virtual void Win128();  // guess
    virtual void Win129();  // guess
    virtual void Win130();  // guess
    virtual void Win131();  // guess
    virtual void Win132();  // guess
    virtual void Win133();  // guess
    virtual void Win134();  // guess
    virtual void Win135();  // guess
    virtual void Win136();  // guess
    virtual void Win137();  // guess
    virtual void Win138();  // guess
    virtual void Win139();  // guess
    virtual void Win140();  // guess
    virtual void Win141();  // guess
    virtual uint32 Win142();  // guess
    virtual ~cGZWin();  // guess

    char mWinData54[0x54];  // guess
    cIGZMessageTarget* mTarget;  // guess
    cIGZMessageTarget* mKeyTarget;  // guess
    char mWinData60[0x28];  // guess
    cGZRenderer* mRenderer;  // guess
    char mWinData8C[0x6c];  // guess
};

class cIGZWinCustom : public cIGZUnknown {};

class cGZWinCustom : public cGZWin, public cIGZWinCustom {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoMessage(cGZMessage& message);
    virtual bool Draw();  // guess
    virtual bool OnKeyDown(long key, long mods);  // guess
    virtual bool OnKeyUp(long key, long mods);  // guess
    virtual ~cGZWinCustom();
};

bool cGZWinCustom::QueryInterface(uint32 id, void** out) {
    if (id == 0x678d1e84) {  // guess: cIGZWinCustom
        if (!out)
            return false;
        *out = static_cast<cIGZWinCustom*>(this);
        AddRef();
        return true;
    }
    return cGZWin::QueryInterface(id, out);
}

bool cGZWinCustom::DoMessage(cGZMessage& message) {
    if (message.mType == 7 || message.mType == 10 || message.mType == 13) {
        message.mData1 += GetL();
        message.mData2 += GetT();
    }
    return mTarget ? mTarget->DoMessage(message) : false;
}

bool cGZWinCustom::Draw() {
    mRenderer->SetCanvas(Win142());
    mRenderer->DrawRect(&mWinData54[0x30]);
    return true;
}

bool cGZWinCustom::OnKeyDown(long key, long mods) {
    cGZMessage msg;
    msg.mType = 5;
    msg.mData1 = key;
    msg.mData2 = mods;
    msg.mData3 = 0;
    return mKeyTarget->DoMessage(msg);
}

bool cGZWinCustom::OnKeyUp(long key, long mods) {
    cGZMessage msg;
    msg.mType = 6;
    msg.mData1 = key;
    msg.mData2 = mods;
    msg.mData3 = 0;
    return mKeyTarget->DoMessage(msg);
}

// Not matching yet
cGZWinCustom::~cGZWinCustom() {
}
