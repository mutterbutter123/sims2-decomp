// Business expense report: category updates that refresh the report totals.
#include <limits.h>
#include <algorithm>
#include "IGZUnknown.h"

// guess: class, member and method names are inferred from behaviour.

class cITSExpenseReport : public cIGZUnknown {
public:
    virtual void Spend(long category, long amount) = 0;                     // guess
    virtual long GetSpent(long category) = 0;                               // guess
    virtual void SetSpent(long category, long amount) = 0;                  // guess
    virtual void Clear() = 0;                                               // guess
    virtual cITSExpenseReport& operator=(cITSExpenseReport& other) = 0;     // guess
    virtual long GetTotalExpenses() = 0;                                    // guess
    virtual long GetTotalIncome() = 0;                                      // guess
    virtual ~cITSExpenseReport() {}
};

class cTSExpenseReport : public cITSExpenseReport {
public:
    cTSExpenseReport();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Spend(long category, long amount);                 // guess
    virtual long GetSpent(long category);                           // guess
    virtual void SetSpent(long category, long amount);              // guess
    virtual void Clear();                                           // guess
    virtual cITSExpenseReport& operator=(cITSExpenseReport& other); // guess
    virtual long GetTotalExpenses();                                // guess
    virtual long GetTotalIncome();                                  // guess

    uint32 mRefCount;   // guess
    long mSpent[10];    // guess
};

class cITSBusinessExpenseReport : public cITSExpenseReport {  // guess
public:
    virtual long GetMetric(int metric) = 0;                  // guess
    virtual long GetMetricMin(int metric) = 0;               // guess
    virtual long GetMetricMax(int metric) = 0;               // guess
    virtual void Unknown14() = 0;                            // guess
    virtual void Merge(cITSBusinessExpenseReport* other) = 0;  // guess
};

class cIGZOStream : public cIGZUnknown {
public:
    virtual void Flush();                             // guess
    virtual bool SetSint8(char value);                // guess
    virtual bool SetUint8(unsigned char value);       // guess
    virtual bool SetSint16(short value);              // guess
    virtual bool SetUint32(uint32 value);             // guess
    virtual bool SetSint32(long value);               // guess
    virtual void Stream09();                          // guess
    virtual void Stream10();                          // guess
    virtual void Stream11();                          // guess
    virtual void Stream12();                          // guess
    virtual void Stream13();                          // guess
    virtual void Stream14();                          // guess
    virtual void Stream15();                          // guess
    virtual void Stream16();                          // guess
    virtual void Stream17();                          // guess
    virtual bool GetError();                          // guess
};

class cIGZIStream : public cIGZUnknown {
public:
    virtual bool Skip(uint32 size);                  // guess
    virtual bool GetSint8(char& value);              // guess
    virtual bool GetUint8(unsigned char& value);     // guess
    virtual bool GetSint16(short& value);            // guess
    virtual bool GetUint32(uint32& value);           // guess
    virtual bool GetSint32(long& value);             // guess
    virtual void Stream09();                         // guess
    virtual void Stream10();                         // guess
    virtual void Stream11();                         // guess
    virtual void Stream12();                         // guess
    virtual void Stream13();                         // guess
    virtual void Stream14();                         // guess
    virtual void Stream15();                         // guess
    virtual void Stream16();                         // guess
    virtual void Stream17();                         // guess
    virtual bool GetError();                         // guess
};

class cITSPersistable : public cIGZUnknown {  // guess
public:
    virtual bool Write(cIGZOStream& stream) = 0;  // guess
    virtual bool Read(cIGZIStream& stream) = 0;   // guess
};

namespace nTSBusiness {

class cExpenseReport : public cTSExpenseReport, public cITSBusinessExpenseReport, public cITSPersistable {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Spend(long category, long amount);
    virtual long GetSpent(long category);
    virtual void SetSpent(long category, long amount);
    virtual void Clear();
    virtual cITSExpenseReport& operator=(cITSExpenseReport& other);
    virtual long GetTotalExpenses();
    virtual long GetTotalIncome();
    virtual void Add(long category, long amount);
    virtual void Set(long category, long amount);
    virtual long GetMetric(int metric);
    virtual long GetMetricMin(int metric);
    virtual long GetMetricMax(int metric);
    virtual void Unknown14();
    virtual void Merge(cITSBusinessExpenseReport* other);
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    void Refresh();  // guess: updates derived totals

    long mMin[3];  // guess
    long mMax[3];  // guess
};

bool cExpenseReport::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0xe4fda3d4:
        *out = static_cast<cITSPersistable*>(this);
        break;
    case 0x30aa5f4d:
        *out = static_cast<cITSBusinessExpenseReport*>(this);
        break;
    default:
        return cTSExpenseReport::QueryInterface(id, out);
    }
    AddRef();
    return true;
}

void cExpenseReport::Clear() {
    cTSExpenseReport::Clear();
    for (int i = 0; i < 3; i++) {
        mMax[i] = INT_MIN;
        mMin[i] = INT_MAX;
    }
}

long cExpenseReport::GetMetric(int metric) {
    switch (metric) {
    case 0:
        return GetTotalExpenses();
    case 1:
        return GetTotalIncome();
    case 2:
        return GetTotalExpenses() - GetTotalIncome();
    }
    return 0;
}

void cExpenseReport::Merge(cITSBusinessExpenseReport* other) {
    for (uint32 i = 0; i < 10; i++) Spend(i, other->GetSpent(i));
    for (uint32 j = 0; j < 3; j++) {
        mMin[j] = (std::min)(mMin[j], other->GetMetricMin(j));
        mMax[j] = (std::max)(mMax[j], other->GetMetricMax(j));
    }
}

bool cExpenseReport::Read(cIGZIStream& stream) {
    uint32 version = 0;
    stream.GetUint32(version);
    long amount = 0;
    unsigned char count = 0;
    stream.GetUint8(count);
    for (unsigned char i = 0; i < count; i++) {
        stream.GetSint32(amount);
        SetSpent(i, amount);
    }
    unsigned char metricCount = 0;
    stream.GetUint8(metricCount);
    for (unsigned char j = 0; j < metricCount; j++) {
        stream.GetSint32(mMin[j]);
        stream.GetSint32(mMax[j]);
    }
    return !stream.GetError();
}

void cExpenseReport::Refresh() {
    for (int i = 0; i < 3; i++) {
        long value = GetMetric(i);
        mMin[i] = (std::min)(mMin[i], value);
        mMax[i] = (std::max)(mMax[i], value);
    }
}

void cExpenseReport::Set(long category, long amount) {
    cTSExpenseReport::SetSpent(category, amount);
    Refresh();
}

void cExpenseReport::Add(long category, long amount) {
    cTSExpenseReport::Spend(category, amount);
    Refresh();
}

}  // namespace nTSBusiness
