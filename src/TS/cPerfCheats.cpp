// Performance and metrics cheats.
#include <stdlib.h>
#include <string.h>

#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the cheat strings.

class cIGZServiceManager : public cIGZUnknown {
public:
    virtual void Manager03();  // guess
    virtual void Manager04();  // guess
    virtual bool GetService(uint32 serviceId, uint32 riid, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();


class cICommandArguments {  // guess
public:
    virtual void Arguments00(); virtual void Arguments01(); virtual void Arguments02(); virtual void Arguments03();
    virtual char* GetValue(int index);  // guess
    virtual void Arguments05(); virtual void Arguments06();
    virtual int GetCount();        // guess
    virtual int GetSwitchCount();  // guess
    virtual void Arguments09(); virtual void Arguments10(); virtual void Arguments11();
    virtual bool HasSwitch(const char* name);  // guess: slot 12
};

class cICommand : public cIGZUnknown {
public:
    virtual void Init(void* name, void* parser);          // guess
    virtual void Execute(cICommandArguments* arguments);  // guess
    virtual const char* GetName();                        // guess
};

class cICheatParser;

class cCheatCommand : public cICommand {
public:
    cICheatParser* mParser;  // guess
    uint32 mUnknown;         // guess
};

class cITSPerfScope {  // guess
public:
    virtual void Scope00(); virtual void Scope01(); virtual void Scope02(); virtual void Scope03();
    virtual void Scope04();
    virtual void SetVisible(int visible);  // guess: slot 5
    virtual void Scope06(); virtual void Scope07();
    virtual void SetAutoDisable(bool enable);  // guess: slot 8
    virtual void Scope09(); virtual void Scope10(); virtual void Scope11();
};

class cITSMetrics : public cIGZUnknown {  // guess
public:
    virtual void ReportHtml();  // guess: slot 3
    virtual void Report();      // guess: slot 4
    virtual void Reset();       // guess: slot 5
};

class cITSPerfRecorder : public cIGZUnknown {  // guess
public:
    virtual void Recorder03();
    virtual void Recorder04();
    virtual void Recorder05();
    virtual void Recorder06();
    virtual void Recorder07();
    virtual void Recorder08();
    virtual void Recorder09();
    virtual void Recorder10();
    virtual void Recorder11();
    virtual void Recorder12();
    virtual void Recorder13();
    virtual void Recorder14();
    virtual void Recorder15();
    virtual void Recorder16();
    virtual void Recorder17();
    virtual void Recorder18();
    virtual void Recorder19();
    virtual void Recorder20();
    virtual void Recorder21();
    virtual void Recorder22();
    virtual void Recorder23();
    virtual void Recorder24();
    virtual void Recorder25();
    virtual void Recorder26();
    virtual void Recorder27();
    virtual void Recorder28();
    virtual void Recorder29();
    virtual void Recorder30();
    virtual void Recorder31();
    virtual void Recorder32();
    virtual void Recorder33();
    virtual void Recorder34();
    virtual void Recorder35();
    virtual void Recorder36();
    virtual void Recorder37();
    virtual void Recorder38();
    virtual void Recorder39();
    virtual void Recorder40();
    virtual void Recorder41();
    virtual void Recorder42();
    virtual void Recorder43();
    virtual void Recorder44();
    virtual void Recorder45();
    virtual void Recorder46();
    virtual void Recorder47();
    virtual void Recorder48();
    virtual void Recorder49();
    virtual void Recorder50();
    virtual void Recorder51();
    virtual void Recorder52();
    virtual void Recorder53();
    virtual void Recorder54();
    virtual void Recorder55();
    virtual void Recorder56();
    virtual void Recorder57();
    virtual void Recorder58();
    virtual void Recorder59();
    virtual void Recorder60();
    virtual void Recorder61();
    virtual void Recorder62();
    virtual void Recorder63();
    virtual void Recorder64();
    virtual void Recorder65();
    virtual void Recorder66();
    virtual void Recorder67();
    virtual void Recorder68();
    virtual void Recorder69();
    virtual void Recorder70();
    virtual void Recorder71();
    virtual void Recorder72();
    virtual void Recorder73();
    virtual void Recorder74();
    virtual void Recorder75();
    virtual void Recorder76();
    virtual void Recorder77();
    virtual void Recorder78();
    virtual void Recorder79();
    virtual void ShowWindow();  // guess: slot 80
    virtual void Recorder81();
    virtual void Reset();       // guess: slot 82
};

class cPerfScopeRef {  // guess
public:
    cPerfScopeRef() : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(0x9c55e5f5, 0x1c55e5ec, reinterpret_cast<void**>(&mPtr));
    }
    ~cPerfScopeRef();

    cITSPerfScope* mPtr;  // guess
};

class cMetricsRef {  // guess
public:
    cMetricsRef() : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(0x5c585701, 0x5c5856f9, reinterpret_cast<void**>(&mPtr));
    }
    ~cMetricsRef();

    cITSMetrics* mPtr;  // guess
};

class cPerfRecorderRef {  // guess
public:
    cPerfRecorderRef() : mPtr(0) {
        cIGZServiceManager* manager = GetServiceManager();
        if (manager) manager->GetService(0x5c585701, 0x5c5856f8, reinterpret_cast<void**>(&mPtr));
    }
    ~cPerfRecorderRef();

    cITSPerfRecorder* mPtr;  // guess
};

namespace cTSUnnamed {  // guess: unnamed in the game

class cMetricsResetCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
};

class cMetricsReportCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
};

class cMetricsReportHtmlCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
};

class cPerfScopeAutoDisableCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
};

class cPerfWinCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
};

class cPerfResetCheat : public cCheatCommand {
public:
    virtual void Execute(cICommandArguments* arguments);
};

void cMetricsResetCheat::Execute(cICommandArguments* arguments) {
    cMetricsRef metrics;
    if (metrics.mPtr) metrics.mPtr->Reset();
}

void cMetricsReportCheat::Execute(cICommandArguments* arguments) {
    cMetricsRef metrics;
    if (metrics.mPtr) metrics.mPtr->Report();
}

void cMetricsReportHtmlCheat::Execute(cICommandArguments* arguments) {
    cMetricsRef metrics;
    if (metrics.mPtr) metrics.mPtr->ReportHtml();
}

void cPerfScopeAutoDisableCheat::Execute(cICommandArguments* arguments) {
    cPerfScopeRef scope;
    bool enable = false;
    if (arguments->GetCount() >= 2) {
        if (_stricmp(arguments->GetValue(1), "on") == 0) enable = true;
    }
    if (scope.mPtr) scope.mPtr->SetAutoDisable(enable);
}

void cPerfWinCheat::Execute(cICommandArguments* arguments) {
    cPerfScopeRef scope;
    cPerfRecorderRef recorder;
    if (scope.mPtr) scope.mPtr->SetVisible(1);
    if (recorder.mPtr) recorder.mPtr->ShowWindow();
}

void cPerfResetCheat::Execute(cICommandArguments* arguments) {
    cPerfRecorderRef recorder;
    if (recorder.mPtr) recorder.mPtr->Reset();
}

}  // namespace cTSUnnamed
