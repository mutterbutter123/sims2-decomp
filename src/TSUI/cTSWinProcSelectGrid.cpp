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
    virtual void Refresh() = 0;  // guess
};

// Three polymorphic bases put the cITSWinProcGrid subobject at offset 8.
class cTSWinProcGrid : public cRZWinProc4, public cIGZMessageTarget, public cITSWinProcGrid {  // guess
public:
    int GetSelectedIndex();                         // guess
    void ClearSelection();                          // guess
    void SelectIndex(int index, bool, bool, bool);  // guess
    char mData[0x160 - 12];  // guess
};

class cTSWinProcSelectGrid : public cTSWinProcGrid {  // guess
public:
    void Restore(int id, bool refresh);  // guess
    void AddItem(short id, bool refresh);  // guess
    void RemoveSelected(bool unused);  // guess
    uint16 GetSelectedIndex();  // guess
    void SelectIndex(int index, bool, bool, bool);  // guess
    // Not matching yet
    cITSWinProcGrid& Grid() { return *this; }  // guess

    cTSInventory* mInventory;    // 0x160  guess
    std::vector<short> mTokens;  // 0x164  guess
};

void cTSWinProcSelectGrid::Restore(int id, bool refresh) {
    short token = mInventory->AddObject(id);
    AddItem(token, refresh);
}

void cTSWinProcSelectGrid::AddItem(short id, bool refresh) {
    std::vector<short>::iterator it = std::find(mTokens.begin(), mTokens.end(), id);
    if (it == mTokens.end())
        mTokens.push_back(id);
    if (refresh) Refresh();
}

void cTSWinProcSelectGrid::RemoveSelected(bool unused) {
    int selected = cTSWinProcGrid::GetSelectedIndex();
    uint16 index = GetSelectedIndex();
    if ((short)index < 0) return;
    std::vector<short>::iterator it = std::find(mTokens.begin(), mTokens.end(), (short)index);
    mTokens.erase(it);
    if (mTokens.empty())
        ClearSelection();
    else if (selected == static_cast<int>(mTokens.size()))
        SelectIndex(selected - 1, true, false, true);
    Grid().Refresh();
}
