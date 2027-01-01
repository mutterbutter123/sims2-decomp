// Pet coat layer grid: the thumbnail grid for a pet's coat layers.
#include <utility>
#include <vector>
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"
#include "cWinPtr.h"

// guess: class, member and method names are inferred from the code.

class cIGZWin;

typedef std::pair<cRZAutoRefCount<cIGZWin>, cWinPtr<cIGZUnknown> > cThumbnailItem;  // guess

namespace nTSUICAS {

class cGZMessage;

class cRZWinProc4 : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool DoWinProcMessage0(cIGZWin* window, cGZMessage& message);
    virtual void Proc04();
    virtual ~cRZWinProc4();
    virtual void Proc06();
    virtual void Proc07();
    virtual void Proc08();
    virtual void Proc09();
    virtual void Proc10();
    virtual void Proc11();
    virtual void Proc12();
    virtual void Proc13();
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
    virtual bool onTick(cIGZWin* window);
    uint32 mRefCount;  // guess
};

// Flattened form of the grid hierarchy. The virtual slots are in game table order.
class cTSWinProcGrid2 : public cRZWinProc4 {
public:
    virtual bool QueryInterface(uint32 id, void** out);             // 0
    virtual uint32 AddRef();                                         // 1
    virtual uint32 Release();                                        // 2
    virtual bool DoWinProcMessage0(cIGZWin* w, cGZMessage& m);       // 3
    virtual void Grid04();                                           // 4
    virtual ~cTSWinProcGrid2();                                      // 5
    virtual void Grid06();                                           // 6
    virtual void Grid07();                                           // 7
    virtual void Grid08();                                           // 8
    virtual void Grid09();                                           // 9
    virtual void Grid10();                                           // 10
    virtual void Grid11();                                           // 11
    virtual void Grid12();                                           // 12
    virtual void Grid13();                                           // 13
    virtual void Grid14();                                           // 14
    virtual void Grid15();                                           // 15
    virtual void Grid16();                                           // 16
    virtual void Grid17();                                           // 17
    virtual void Grid18();                                           // 18
    virtual void Grid19();                                           // 19
    virtual void Grid20();                                           // 20
    virtual void Grid21();                                           // 21
    virtual void Grid22();                                           // 22
    virtual void Grid23();                                           // 23
    virtual bool onTick(cIGZWin* window);                            // 24
    virtual void Grid25();                                           // 25
    virtual void RefreshThumbnails(uint32 index);                    // 26
    virtual bool PopulateCell(void* cell, uint32 index);             // 27
    virtual void Grid28();                                           // 28
    virtual void DestroyThumbnail(void* item);                       // 29
    virtual void Grid30();                                           // 30
    virtual void Grid31();                                           // 31
    virtual void Grid32();                                           // 32
    virtual void Grid33();                                           // 33
    virtual void Grid34();                                           // 34
    virtual void HideThumbnail(void* item);                          // 35
    virtual void Grid36();                                           // 36
    virtual void Grid37();                                           // 37
    virtual void Reset(bool refresh);                                // 38
    virtual bool onBtnClickedID(cIGZWin* w, cGZMessage& m);          // 39
    virtual bool onThumbnailClicked(cIGZWin* w, cGZMessage& m);      // 40
    virtual void Grid41();                                           // 41
    virtual void Grid42();                                           // 42
    virtual void Grid43();                                           // 43
    virtual void Grid44();                                           // 44
    virtual void Grid45();                                           // 45
    virtual void* CreateThumbnail();                                 // 46

    char mUnknown04[0x158];  // guess
};

class cTSUICASComponentPetCoatLayer;  // guess

class cTSWinProcGridThumbnail : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

class cTSUICASComponentPetCoatLayerThumbnail : public cTSWinProcGridThumbnail {  // guess
public:
    cTSUICASComponentPetCoatLayerThumbnail();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    void SetLayer(cTSUICASComponentPetCoatLayer* layer, uint32 index);  // guess
    char mUnknown04[0x1c];  // guess
};

class cTSUICASComponentPetCoatLayersGrid : public cTSWinProcGrid2 {
public:
    cTSUICASComponentPetCoatLayersGrid();
    virtual ~cTSUICASComponentPetCoatLayersGrid();
    virtual bool PopulateCell(void* cell, uint32 index);
    virtual void* CreateThumbnail();

    std::vector<cTSUICASComponentPetCoatLayer*>* mLayers;  // guess, at 0x160
};

// Not matching yet
cTSUICASComponentPetCoatLayersGrid::cTSUICASComponentPetCoatLayersGrid() {}

// Not matching yet
bool cTSUICASComponentPetCoatLayersGrid::PopulateCell(void* cell, uint32 index) {
    cThumbnailItem* item = static_cast<cThumbnailItem*>(cell);  // guess
    if (item->second && index < mLayers->size()) {
        cRZAutoRefCount<cTSUICASComponentPetCoatLayerThumbnail> thumbnail;
        bool result = false;
        if (!item->second->QueryInterface(0x115b2117,
                                          reinterpret_cast<void**>(thumbnail.AsPPObj())))
            return result;
        thumbnail->SetLayer((*mLayers)[index], index);
        result = true;
        return result;
    }
    return false;
}

void* cTSUICASComponentPetCoatLayersGrid::CreateThumbnail() {
    return new cTSUICASComponentPetCoatLayerThumbnail;
}

bool cTSUICASComponentPetCoatLayerThumbnail::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id != 0x115b2117) return cTSWinProcGridThumbnail::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

}  // namespace nTSUICAS
