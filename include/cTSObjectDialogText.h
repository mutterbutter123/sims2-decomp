#pragma once
#include "cRZString.h"

// Interfaces an object dialog uses to look up its bound object and its text.
struct XPrimParam;

struct cBindInfo {  // guess
    unsigned char mUnknown00[7];
    unsigned char mAcceptIndex;   // guess
    unsigned char mCancelIndex;   // guess
    unsigned char mUnknown09;
    unsigned char mTitleIndex;    // guess
    unsigned char mUnknown0b;
    unsigned char mFlags;         // guess
    unsigned char mUnknown0d[4];
    unsigned char mMessageIndex[2];  // guess: a 16-bit value at an odd offset
};
cBindInfo* ParamIdentity(XPrimParam* param);  // guess

class cBindDefinition {  // guess
public:
    virtual void Definition00(); virtual void Definition01(); virtual void Definition02(); virtual void Definition03();
    virtual void Definition04(); virtual void Definition05(); virtual void Definition06(); virtual void Definition07();
    virtual void Definition08(); virtual void Definition09(); virtual void Definition10();
    virtual uint32 GetValue();  // guess
};

class cBindSelector {  // guess
public:
    virtual void Selector00(); virtual void Selector01(); virtual void Selector02(); virtual void Selector03();
    virtual void Selector04(); virtual void Selector05(); virtual void Selector06(); virtual void Selector07();
    virtual void Selector08(); virtual void Selector09(); virtual void Selector10(); virtual void Selector11();
    virtual void Selector12(); virtual void Selector13(); virtual void Selector14(); virtual void Selector15();
    virtual void Selector16(); virtual void Selector17(); virtual void Selector18(); virtual void Selector19();
    virtual void Selector20(); virtual void Selector21(); virtual void Selector22(); virtual void Selector23();
    virtual void Selector24(); virtual void Selector25(); virtual void Selector26(); virtual void Selector27();
    virtual void Selector28(); virtual void Selector29(); virtual void Selector30(); virtual void Selector31();
    virtual void Selector32(); virtual void Selector33(); virtual void Selector34(); virtual void Selector35();
    virtual void Selector36(); virtual void Selector37();
    virtual uint32 GetGUID();  // guess
    virtual void Selector39(); virtual void Selector40(); virtual void Selector41(); virtual void Selector42();
    virtual void Selector43(); virtual void Selector44(); virtual void Selector45(); virtual void Selector46();
    virtual void Selector47(); virtual void Selector48(); virtual void Selector49(); virtual void Selector50();
    virtual void Selector51(); virtual void Selector52(); virtual void Selector53(); virtual void Selector54();
    virtual void Selector55(); virtual void Selector56(); virtual void Selector57(); virtual void Selector58();
    virtual void Selector59(); virtual void Selector60(); virtual void Selector61(); virtual void Selector62();
    virtual void Selector63(); virtual void Selector64(); virtual void Selector65(); virtual void Selector66();
    virtual cBindDefinition* GetDefinition();  // guess
    virtual void Selector68(); virtual void Selector69();
    virtual cBindDefinition* GetSemiGlobalDefinition();  // guess
};

class cBindTarget : public cIGZUnknown {  // guess
public:
    virtual void Target03(); virtual void Target04(); virtual void Target05(); virtual void Target06();
    virtual void Target07(); virtual void Target08(); virtual void Target09(); virtual void Target10();
    virtual void Target11();
    virtual short GetIndex();  // guess
    virtual void Target13(); virtual void Target14(); virtual void Target15(); virtual void Target16();
    virtual void Target17(); virtual void Target18(); virtual void Target19();
    virtual cBindSelector* GetSelector();  // guess
};

class cBindManager : public cIGZUnknown {  // guess
public:
    virtual void Manager03(); virtual void Manager04(); virtual void Manager05(); virtual void Manager06();
    virtual void Manager07(); virtual void Manager08(); virtual void Manager09(); virtual void Manager10();
    virtual void Manager11(); virtual void Manager12(); virtual void Manager13(); virtual void Manager14();
    virtual void Manager15(); virtual void Manager16(); virtual void Manager17(); virtual void Manager18();
    virtual void Manager19(); virtual void Manager20(); virtual void Manager21(); virtual void Manager22();
    virtual void Manager23(); virtual void Manager24(); virtual void Manager25(); virtual void Manager26();
    virtual void Manager27(); virtual void Manager28();
    virtual cIGZUnknown* GetObject(int index);  // guess
};

class cBindModule : public cIGZUnknown {  // guess
public:
    virtual void Module03(); virtual void Module04(); virtual void Module05();
    virtual cBindDefinition* GetGlobalDefinition();  // guess
    virtual void Module07(); virtual void Module08(); virtual void Module09(); virtual void Module10();
    virtual void Module11(); virtual void Module12(); virtual void Module13();
    virtual cBindSelector* FindSelector(uint32 guid);  // guess
};

class cIGZSimManager : public cIGZUnknown {  // guess
public:
    virtual void Sim03(); virtual void Sim04(); virtual void Sim05(); virtual void Sim06();
    virtual void Sim07(); virtual void Sim08(); virtual void Sim09(); virtual void Sim10();
    virtual void Sim11(); virtual void Sim12(); virtual void Sim13(); virtual void Sim14();
    virtual void Sim15(); virtual void Sim16(); virtual void Sim17(); virtual void Sim18();
    virtual void Sim19(); virtual void Sim20(); virtual void Sim21(); virtual void Sim22();
    virtual void Sim23();
    virtual cBindModule* GetBindModule();  // guess
    virtual void Sim25();
    virtual cBindManager* GetBindManager();  // guess
};
cIGZSimManager* GetSimManager();

// The object that owns the dialog; it fills in names and numbers in the text.
class cITSResultList : public cIGZUnknown {  // guess
public:
    virtual void Result03(); virtual void Result04(); virtual void Result05(); virtual void Result06();
    virtual void Result07(); virtual void Result08(); virtual void Result09(); virtual void Result10();
    virtual void Result11(); virtual void Result12(); virtual void Result13(); virtual void Result14();
    virtual void Result15(); virtual void Result16(); virtual void Result17(); virtual void Result18();
    virtual void Result19();
    virtual void SetValue(int index, int value);  // guess
    virtual void Result21(); virtual void Result22(); virtual void Result23(); virtual void Result24();
    virtual void Result25(); virtual void Result26(); virtual void Result27(); virtual void Result28();
    virtual void Result29(); virtual void Result30(); virtual void Result31(); virtual void Result32();
    virtual void Result33(); virtual void Result34(); virtual void Result35(); virtual void Result36();
    virtual void Result37(); virtual void Result38(); virtual void Result39(); virtual void Result40();
    virtual void Result41(); virtual void Result42(); virtual void Result43(); virtual void Result44();
    virtual void Result45(); virtual void Result46(); virtual void Result47(); virtual void Result48();
    virtual void Result49(); virtual void Result50(); virtual void Result51(); virtual void Result52();
    virtual void Result53(); virtual void Result54(); virtual void Result55(); virtual void Result56();
    virtual void Result57(); virtual void Result58(); virtual void Result59(); virtual void Result60();
    virtual void Result61(); virtual void Result62(); virtual void Result63(); virtual void Result64();
    virtual void Result65(); virtual void Result66(); virtual void Result67(); virtual void Result68();
    virtual void Result69(); virtual void Result70(); virtual void Result71(); virtual void Result72();
    virtual void Result73(); virtual void Result74(); virtual void Result75(); virtual void Result76();
    virtual void Result77(); virtual void Result78(); virtual void Result79(); virtual void Result80();
    virtual void Result81(); virtual void Result82(); virtual void Result83(); virtual void Result84();
    virtual void Result85(); virtual void Result86(); virtual void Result87(); virtual void Result88();
    virtual void Result89(); virtual void Result90(); virtual void Result91(); virtual void Result92();
    virtual void Result93(); virtual void Result94(); virtual void Result95(); virtual void Result96();
    virtual void Result97(); virtual void Result98(); virtual void Result99(); virtual void Result100();
    virtual void Result101(); virtual void Result102(); virtual void Result103(); virtual void Result104();
    virtual void Result105(); virtual void Result106(); virtual void Result107(); virtual void Result108();
    virtual void Result109(); virtual void Result110(); virtual void Result111(); virtual void Result112();
    virtual void Result113(); virtual void Result114(); virtual void Result115(); virtual void Result116();
    virtual void Result117(); virtual void Result118(); virtual void Result119(); virtual void Result120();
    virtual void Result121(); virtual void Result122(); virtual void Result123(); virtual void Result124();
    virtual void Result125(); virtual void Result126(); virtual void Result127(); virtual void Result128();
    virtual void Result129(); virtual void Result130(); virtual void Result131(); virtual void Result132();
    virtual void Result133(); virtual void Result134(); virtual void Result135(); virtual void Result136();
    virtual void Result137(); virtual void Result138(); virtual void Result139(); virtual void Result140();
    virtual void Result141(); virtual void Result142(); virtual void Result143(); virtual void Result144();
    virtual void Result145(); virtual void Result146(); virtual void Result147(); virtual void Result148();
    virtual void Result149(); virtual void Result150(); virtual void Result151(); virtual void Result152();
    virtual void Result153(); virtual void Result154(); virtual void Result155(); virtual void Result156();
    virtual void Result157(); virtual void Result158(); virtual void Result159(); virtual void Result160();
    virtual void Result161(); virtual void Result162(); virtual void Result163(); virtual void Result164();
    virtual void Result165(); virtual void Result166(); virtual void Result167(); virtual void Result168();
    virtual void Result169(); virtual void Result170(); virtual void Result171(); virtual void Result172();
    virtual void Result173(); virtual void Result174(); virtual void Result175(); virtual void Result176();
    virtual void Result177(); virtual void Result178(); virtual void Result179(); virtual void Result180();
    virtual void Result181(); virtual void Result182(); virtual void Result183(); virtual void Result184();
    virtual void Result185(); virtual void Result186(); virtual void Result187(); virtual void Result188();
    virtual void Result189(); virtual void Result190(); virtual void Result191(); virtual void Result192();
    virtual void Result193(); virtual void Result194(); virtual void Result195(); virtual void Result196();
    virtual void Result197(); virtual void Result198(); virtual void Result199(); virtual void Result200();
    virtual void Result201(); virtual void Result202(); virtual void Result203(); virtual void Result204();
    virtual void Result205(); virtual void Result206(); virtual void Result207(); virtual void Result208();
    virtual void Result209(); virtual void Result210(); virtual void Result211(); virtual void Result212();
    virtual void Result213(); virtual void Result214(); virtual void Result215(); virtual void Result216();
    virtual void Result217(); virtual void Result218(); virtual void Result219(); virtual void Result220();
    virtual void Result221(); virtual void Result222(); virtual void Result223(); virtual void Result224();
    virtual void Result225(); virtual void Result226(); virtual void Result227(); virtual void Result228();
    virtual void Result229(); virtual void Result230(); virtual void Result231(); virtual void Result232();
    virtual void Result233(); virtual void Result234(); virtual void Result235(); virtual void Result236();
    virtual void Result237(); virtual void Result238(); virtual void Result239(); virtual void Result240();
    virtual void Result241(); virtual void Result242(); virtual void Result243(); virtual void Result244();
    virtual void Result245(); virtual void Result246(); virtual void Result247(); virtual void Result248();
    virtual void Result249(); virtual void Result250(); virtual void Result251(); virtual void Result252();
    virtual void Result253(); virtual void Result254(); virtual void Result255(); virtual void Result256();
    virtual void Result257(); virtual void Result258(); virtual void Result259(); virtual void Result260();
    virtual void Result261();
    virtual void ExpandText(cRZString& text, int index, cBindTarget* target, int a, int b);  // guess
};
