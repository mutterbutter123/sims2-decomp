// cCASTabs::GetSelected: index of the currently selected CAS tab, or -1.
// The other cCASTabs methods live in cTSWinProcSimEditorDialog.cpp; this one
// is kept in its own source file so it can be matched on its own.
#include <vector>
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cTSCASPage : public cIGZUnknown {  // guess
public:
    virtual void Attach(void* editor);  // guess
    virtual void Page04();
    virtual void SetDirty(bool dirty);  // guess
    virtual void Page06();
    virtual void Page07();
    virtual void Page08();
    virtual bool IsSelected();  // guess
    virtual void* GetComponent();  // guess
};

class cCASTabs {  // guess
public:
    int GetCount();
    int GetSelected();

    std::vector<cRZAutoRefCount<cIGZUnknown> > mPages;  // guess
};

int cCASTabs::GetSelected() {
    for (int i = 0; i < GetCount(); i++) {
        if (static_cast<cTSCASPage*>(mPages[i].mPtr)->IsSelected()) return i;
    }
    return -1;
}
