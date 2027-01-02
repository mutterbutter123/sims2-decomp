// nGZLog::cService: the log service. It owns the outputs, filters and formatters.
#include <string.h>
#include <unordered_set>
#include <vector>

#include "cGZWinIMEProxy.h"
#include "cRZAutoRefCount.h"
#include "cRZString.h"

cIGZServiceManager* GetServiceManager();  // guess
bool StringContains(const char* text, const char* pattern, bool matchCase);

// The log service drives its output thread with the engine's thread primitives.
// There is no shared header for them, so their declarations are duplicated here
// (the same pattern cRZThread_b.cpp uses).
class cRZCriticalSection {  // guess
public:
    cRZCriticalSection();
    ~cRZCriticalSection();
    virtual void Unknown00();
    virtual void Lock();    // guess
    virtual void Unlock();  // guess

    void* mUnknown04;  // guess
};

class cIGZThread;

class cIGZThreadStartable {
public:
    virtual uint32 Run(cIGZThread* thread) = 0;  // guess
};

typedef uint32 (__stdcall* tThreadFunction)(void*);  // guess

// overloads get their slots in reverse declaration order
class cIGZThread {
public:
    virtual uint32 Release() = 0;
    virtual int Begin(tThreadFunction function, void* argument) = 0;
    virtual int Begin(cIGZThreadStartable* startable) = 0;
    virtual void End(uint32 exitCode) = 0;
    virtual void Suspend() = 0;
    virtual void Resume() = 0;
    virtual void Sleep(uint32 microseconds) = 0;
    virtual void Wake() = 0;
    virtual int Join(uint32 timeout) = 0;
    virtual int GetPriority() = 0;
    virtual int SetPriority(uint32 priority) = 0;
    virtual int IsValid() = 0;
    virtual bool SetThreadName(char* name) = 0;
};

class cRZThreadData;  // guess

class cRZThread : public cIGZThread {
public:
    cRZThread();
    virtual uint32 Release();
    virtual int Begin(tThreadFunction function, void* argument);
    virtual int Begin(cIGZThreadStartable* startable);
    virtual void End(uint32 exitCode);
    virtual void Suspend();
    virtual void Resume();
    virtual void Sleep(uint32 microseconds);
    virtual void Wake();
    virtual int Join(uint32 timeout);
    virtual int GetPriority();
    virtual int SetPriority(uint32 priority);
    virtual int IsValid();
    virtual bool SetThreadName(char* name);
    virtual ~cRZThread();
    virtual int GetExitStatus(uint32& status);      // guess
    virtual int GetThreadId(uint32& threadId);      // guess
    virtual int GetThreadHandle(void* handle);      // guess

    cRZThreadData* mpData;  // 0x04  guess
};

class cRZThreadSignalData;  // guess

class cIGZThreadSignal {
public:
    virtual uint32 Release() = 0;
    virtual int Signal() = 0;
    virtual int Broadcast() = 0;                    // guess
    virtual int TimedWait(unsigned long time) = 0;
    virtual int IsValid() = 0;
};

class cRZThreadSignal : public cIGZThreadSignal {
public:
    virtual uint32 Release();
    virtual int Signal();
    virtual int Broadcast();
    virtual int TimedWait(unsigned long time);
    virtual int IsValid();
    virtual ~cRZThreadSignal();
    virtual int Unsignal();
    virtual int GetEventHandle(void* handle);

    cRZThreadSignalData* mpData;  // 0x04  guess
};

// guess: class, member and method names are inferred from behaviour.
namespace nGZLog {

extern const char* gThresholdName;  // guess
extern const char* gDefaultName;    // guess
extern bool gbLogDisabled;          // guess

class cGZLogEntry {  // guess
public:
    cGZLogEntry();
    ~cGZLogEntry();
    void Set(long level, const char* message);  // guess

    char mUnknown00[0x7c];
};

class cIGZLogFilter : public cIGZUnknown {
public:
    virtual void Filter03();
    virtual void Filter04();
    virtual void Filter05();
    virtual void SetName(const char* name);  // guess
    virtual const char* GetName();           // guess
};

class cIGZLogFilterGroupLevels : public cIGZLogFilter {
public:
    virtual cIGZLogFilter* Clone();
    virtual void SetGroupLevel(const char* group, long level);
};

class cIGZLogFormatter : public cIGZUnknown {  // guess
public:
    virtual void SetFormat(const char* first, const char* second);  // guess
    virtual void Formatter04();
    virtual void Formatter05();
    virtual void SetName(const char* name);  // guess
    virtual const char* GetName();           // guess
};

class cIGZLogOutput : public cIGZUnknown {  // guess
public:
    virtual bool Accept(cGZLogEntry* entry);  // guess
    virtual void Output04();
    virtual void Output05();
    virtual void Output06();
    virtual void SetFormatter(cIGZLogFormatter* formatter);  // guess
    virtual cIGZLogFilter* GetFilter();                      // guess
    virtual void SetFilter(cIGZLogFilter* filter);           // guess
    virtual void Output10();
    virtual const char* GetName();  // guess
    virtual void SetValue12(long value);  // guess
    virtual void Output13();
    virtual void SetValue14(long value);  // guess
    virtual void Output15();
    virtual void SetValue16(long value);  // guess
    virtual void Output17();
    virtual void Output18();
    virtual void Output19();
    virtual void Output20();
    virtual void Flush();  // guess
};

class cGZLogFilterGroupLevels : public cIGZLogFilterGroupLevels {
public:
    cGZLogFilterGroupLevels();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown04[0x50];  // guess: only the size is known
};

class cGZLogFormatter : public cIGZLogFormatter {  // guess
public:
    cGZLogFormatter();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    void SetAliasTable(void* table);  // guess
    void SetTimeStamp(long stamp);    // guess

    char mUnknown04[0x1b8];  // guess: only the size is known
};

class cGZLogStreamOutput : public cIGZLogOutput {  // guess
public:
    cGZLogStreamOutput(const char* name, void* stream);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown04[0x40];  // guess: only the size is known
};

class cGZLogFileOutputBackEnd : public cIGZLogOutput {  // guess
public:
    cGZLogFileOutputBackEnd(const char* name, const char* path, long first, long second);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();

    char mUnknown04[0x64];  // guess: only the size is known
};

class cLogLock {  // guess
public:
    virtual void LockUnknown00();
    virtual void Lock();
    virtual void Unlock();

    uint32 mData;
};

struct cRZStringHash {  // guess
    size_t operator()(const cRZString& text) const;
};

struct cRZStringEqual {  // guess
    bool operator()(const cRZString& first, const cRZString& second) const;
};

typedef void(__stdcall* tGroupCallback)(void* context, const char* name);  // guess

class cIGZLogService : public cIGZUnknown {  // guess
public:
    virtual void Log03();
    virtual void Log04();
    virtual void Log05();
    virtual void AddFormatter(const char* name);                                          // guess
    virtual void SetFormat(const char* name, const char* first, const char* second);      // guess
    virtual void Log08();
    virtual bool SetGroupLevel(const char* pattern, const char* group, long level);       // guess
    virtual void AddFilter(const char* name);                                             // guess
    virtual void AddOutput(const char* name, cIGZLogOutput* output);                      // guess
    virtual bool QueryOutput(const char* name, void** out);                               // guess
    virtual bool RemoveOutput(const char* name);                                          // guess
    virtual void Log14();
    virtual void SetOutputValue12(const char* name, long value);                          // guess
    virtual void SetOutputFilter(const char* name, const char* filterName);               // guess
    virtual void SetOutputFormatter(const char* name, const char* formatterName);         // guess
    virtual void SetOutputValue16(const char* name, long value);                          // guess
    virtual void SetOutputValue14(const char* name, long value);                          // guess
    virtual bool SetOutputGroupLevel(const char* pattern, const char* group, long level);  // guess
    virtual void AddStreamOutput(const char* name, void* stream);                         // guess
    virtual void AddFileOutput(const char* name, const char* path, long first, long second);  // guess
    virtual void Log23();
    virtual void Log24();
    virtual void EnumGroups(void* context, tGroupCallback callback);                      // guess
    virtual void Log26();
    virtual bool Log(const char* message, long level);                                    // guess
    virtual void Log28();
    virtual void Flush();                                                                 // guess
};

class cService : public cRZSystemService, public cIGZLogService {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Init();
    virtual bool Shutdown();
    virtual void AddFormatter(const char* name);
    virtual void SetFormat(const char* name, const char* first, const char* second);
    virtual bool SetGroupLevel(const char* pattern, const char* group, long level);
    virtual void AddFilter(const char* name);
    virtual bool QueryOutput(const char* name, void** out);
    virtual bool RemoveOutput(const char* name);
    virtual void Log14();
    virtual void SetOutputValue12(const char* name, long value);
    virtual void SetOutputFilter(const char* name, const char* filterName);
    virtual void SetOutputFormatter(const char* name, const char* formatterName);
    virtual void SetOutputValue16(const char* name, long value);
    virtual void SetOutputValue14(const char* name, long value);
    virtual bool SetOutputGroupLevel(const char* pattern, const char* group, long level);
    virtual void AddStreamOutput(const char* name, void* stream);
    virtual void AddFileOutput(const char* name, const char* path, long first, long second);
    virtual void EnumGroups(void* context, tGroupCallback callback);
    virtual bool Log(const char* message, long level);
    virtual void Flush();

    void StopOutputThread();  // guess
    cIGZLogOutput* FindOutput(const char* name);
    cIGZLogFilter* FindFilter(const char* name);
    cIGZLogFormatter* FindFormatter(const char* name);

    bool mbRegistered;  // guess
    long mLevel;        // guess
    cLogLock mNamesLock;  // guess
    std::unordered_set<cRZString, cRZStringHash, cRZStringEqual> mGroups;  // guess
    char mUnknown50[0x10];                                                // guess
    std::vector<cRZAutoRefCount<cIGZLogOutput> > mOutputs;                // guess
    std::vector<cRZAutoRefCount<cIGZLogFilter> > mFilters;                // guess
    std::vector<cRZAutoRefCount<cIGZLogFormatter> > mFormatters;          // guess
    char mUnknown84[0xc];                                                 // guess
    cLogLock mLock;                                                       // guess
    char mUnknown98[4];                                                  // guess
    unsigned mOutputThreadId;                                            // guess: the worker stores its id here
    cRZCriticalSection mOutputLock;                                     // guess
    cRZThreadSignal mOutputSignal;                                      // guess
    cRZThread mOutputThread;                                            // guess
    bool mbOutputRunning;                                               // guess: the worker loops on this flag
    char mUnknownB9[27];                                                // guess
    long mTimeStamp;                                                      // guess
    char mUnknownD8[0x1c];                                                // guess
    bool mbRecordGroups;                                                  // guess
    void* mAliasTable;                                                    // guess
};

bool cService::QueryInterface(uint32 id, void** out) {
    if (id != 0x09b69c46)
        return cRZSystemService::QueryInterface(id, out);
    *out = static_cast<cIGZLogService*>(this);
    AddRef();
    return true;
}

bool cService::Init() {
    if (!mbRegistered) {
        GetServiceManager()->AddToTick(this);
        mbRegistered = true;
    }
    return true;
}

bool cService::Shutdown() {
    StopOutputThread();
    if (mbRegistered) {
        mbRegistered = false;
        GetServiceManager()->RemoveFromTick(this);
    }
    mLock.Lock();
    mOutputs.clear();
    mFilters.clear();
    mFormatters.clear();
    mLock.Unlock();
    return true;
}

void cService::StopOutputThread() {
    // Wake the output thread, let it finish, then flush and release the service.
    mbOutputRunning = false;  // guess: the worker loop tests this flag
    mOutputSignal.Signal();
    mOutputThread.Join(-1);
    static_cast<cIGZLogService&>(*this).Flush();
    Release();
}

void cService::Log14() {
    mLock.Lock();
    mOutputs.clear();
    mLock.Unlock();
}

void cService::Flush() {
    mLock.Lock();
    for (std::vector<cRZAutoRefCount<cIGZLogOutput> >::iterator it = mOutputs.begin(); it != mOutputs.end(); ++it)
        (*it)->Flush();
    mLock.Unlock();
}

void cService::SetOutputValue12(const char* name, long value) {
    cRZAutoRefCount<cIGZLogOutput> output = FindOutput(name);
    if (output)
        output->SetValue12(value);
}

void cService::SetOutputValue16(const char* name, long value) {
    cRZAutoRefCount<cIGZLogOutput> output = FindOutput(name);
    if (output)
        output->SetValue16(value);
}

void cService::SetOutputValue14(const char* name, long value) {
    cRZAutoRefCount<cIGZLogOutput> output = FindOutput(name);
    if (output)
        output->SetValue14(value);
}

void cService::AddStreamOutput(const char* name, void* stream) {
    AddOutput(name, new cGZLogStreamOutput(name, stream));
}

void cService::SetFormat(const char* name, const char* first, const char* second) {
    cRZAutoRefCount<cIGZLogFormatter> formatter = FindFormatter(name);
    if (formatter)
        formatter->SetFormat(first, second);
}

void cService::AddFileOutput(const char* name, const char* path, long first, long second) {
    AddOutput(name, new cGZLogFileOutputBackEnd(name, path, first, second));
}

void cService::SetOutputFilter(const char* name, const char* filterName) {
    cRZAutoRefCount<cIGZLogOutput> output = FindOutput(name);
    if (output)
        output->SetFilter(FindFilter(filterName));
}

void cService::SetOutputFormatter(const char* name, const char* formatterName) {
    cRZAutoRefCount<cIGZLogOutput> output = FindOutput(name);
    if (output)
        output->SetFormatter(FindFormatter(formatterName));
}

// Searches the filter list for a filter with a case-insensitive matching name.
cIGZLogFilter* cService::FindFilter(const char* name) {
    for (std::vector<cRZAutoRefCount<cIGZLogFilter> >::iterator it = mFilters.begin(); it != mFilters.end(); ++it) {
        if (_stricmp((*it)->GetName(), name) == 0)
            return *it;
    }
    return NULL;
}

void cService::EnumGroups(void* context, tGroupCallback callback) {
    if (callback) {
        mNamesLock.Lock();
        for (std::unordered_set<cRZString, cRZStringHash, cRZStringEqual>::iterator it = mGroups.begin();
             it != mGroups.end(); ++it)
            callback(context, it->c_str());
        mNamesLock.Unlock();
    }
}

bool cService::RemoveOutput(const char* name) {
    bool result;
    mLock.Lock();
    for (std::vector<cRZAutoRefCount<cIGZLogOutput> >::iterator it = mOutputs.begin();; ++it) {
        if (it == mOutputs.end()) {
            result = false;
            break;
        }
        if (_stricmp((*it)->GetName(), name) == 0) {
            mOutputs.erase(it);
            result = true;
            break;
        }
    }
    mLock.Unlock();
    return result;
}

bool cService::QueryOutput(const char* name, void** out) {
    bool result;
    mLock.Lock();
    for (std::vector<cRZAutoRefCount<cIGZLogOutput> >::iterator it = mOutputs.begin();; ++it) {
        if (it == mOutputs.end()) {
            result = false;
            break;
        }
        cIGZLogOutput* output = *it;
        if (_stricmp(output->GetName(), name) == 0) {
            result = output->QueryInterface(0x49b84afb, out);
            break;
        }
    }
    mLock.Unlock();
    return result;
}

bool cService::Log(const char* message, long level) {
    if (level <= mLevel && !gbLogDisabled) {
        cGZLogEntry entry;
        entry.Set(level, message);
        bool result = false;
        mLock.Lock();
        for (std::vector<cRZAutoRefCount<cIGZLogOutput> >::iterator it = mOutputs.begin(); it != mOutputs.end(); ++it) {
            if ((*it)->Accept(&entry)) {
                result = true;
                break;
            }
        }
        mLock.Unlock();
        return result;
    }
    return false;
}

bool cService::SetGroupLevel(const char* pattern, const char* group, long level) {
    bool result = false;
    if (mbRecordGroups && _stricmp(group, gThresholdName) != 0 && _stricmp(group, gDefaultName) != 0) {
        mNamesLock.Lock();
        mGroups.insert(group);
        mNamesLock.Unlock();
    }
    mLock.Lock();
    for (std::vector<cRZAutoRefCount<cIGZLogFilter> >::iterator it = mFilters.begin(); it != mFilters.end(); ++it) {
        cRZAutoRefCount<cIGZLogFilterGroupLevels> levels;
        (*it)->QueryInterface(0xaca92697, reinterpret_cast<void**>(levels.AsPPObj()));
        if (levels && StringContains(levels->GetName(), pattern, false)) {
            levels->SetGroupLevel(group, level);
            result = true;
        }
    }
    mLock.Unlock();
    return result;
}

bool cService::SetOutputGroupLevel(const char* pattern, const char* group, long level) {
    bool result = false;
    if (mbRecordGroups && _stricmp(group, gThresholdName) != 0 && _stricmp(group, gDefaultName) != 0) {
        mNamesLock.Lock();
        mGroups.insert(group);
        mNamesLock.Unlock();
    }
    mLock.Lock();
    for (std::vector<cRZAutoRefCount<cIGZLogOutput> >::iterator it = mOutputs.begin(); it != mOutputs.end(); ++it) {
        cIGZLogOutput* output = *it;
        if (StringContains(output->GetName(), pattern, false)) {
            cIGZLogFilter* filter = output->GetFilter();
            cRZAutoRefCount<cIGZLogFilterGroupLevels> levels;
            filter->QueryInterface(0xaca92697, reinterpret_cast<void**>(levels.AsPPObj()));
            if (levels)
                levels->SetGroupLevel(group, level);
            result = true;
        }
    }
    mLock.Unlock();
    return result;
}

}  // namespace nGZLog
