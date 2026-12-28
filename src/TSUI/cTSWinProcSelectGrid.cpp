// cTSWinProcSelectGrid: the grid of selectable objects used by the fridge and juicer dialogs.
#include <algorithm>
#include <vector>
#include "IGZUnknown.h"

class cTSInventory {  // guess
public:
    short AddObject(int id);  // guess
};

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual void Proc03();
};

class cIGZMessageTarget : public cIGZUnknown {  // guess
public:
    virtual bool DoMessage(void* message);  // guess
};

class cITSWinProcGrid : public cIGZUnknown {  // guess
public:
    virtual void Grid00();
    virtual void Grid01();
    virtual void Grid02();
    virtual void Refresh() = 0;  // guess
};

// Three polymorphic bases put the cITSWinProcGrid subobject at offset 8.
class cTSWinProcGrid : public cRZWinProc4, public cIGZMessageTarget, public cITSWinProcGrid {  // guess
public:
    char mData[0x160 - 12];  // guess
};

class cTSWinProcSelectGrid : public cTSWinProcGrid {  // guess
public:
    void Restore(int id, bool refresh);  // guess
    void AddItem(short id, bool refresh);  // guess

    cTSInventory* mInventory;    // 0x160  guess
    std::vector<short> mTokens;  // 0x164  guess
};

void cTSWinProcSelectGrid::Restore(int id, bool refresh) {
    short token = mInventory->AddObject(id);
    AddItem(token, refresh);
}

// Not matching yet
void cTSWinProcSelectGrid::AddItem(short id, bool refresh) {
    if (std::find(mTokens.begin(), mTokens.end(), id) == mTokens.end())
        mTokens.push_back(id);
    if (refresh) Refresh();
}
