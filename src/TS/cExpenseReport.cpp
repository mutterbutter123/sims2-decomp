// Business expense report: category updates that refresh the report totals.
#include "IGZUnknown.h"

// guess: class, member and method names are inferred from behaviour.

class cTSExpenseReport {
public:
    virtual void SetSpent(long category, long amount);
    virtual void Spend(long category, long amount);
};

namespace nTSBusiness {

class cExpenseReport : public cTSExpenseReport {
public:
    virtual void Add(long category, long amount);
    virtual void Set(long category, long amount);
    void Refresh();  // guess: updates derived totals
};

void cExpenseReport::Set(long category, long amount) {
    cTSExpenseReport::SetSpent(category, amount);
    Refresh();
}

void cExpenseReport::Add(long category, long amount) {
    cTSExpenseReport::Spend(category, amount);
    Refresh();
}

}  // namespace nTSBusiness
