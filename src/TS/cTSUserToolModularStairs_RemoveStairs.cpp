// Separate unit: cStairsPreview here needs the full vtable layout (slot +0x68),
// which differs from the partial declaration in cTSUserToolModularStairs.cpp.
#include "IGZUnknown.h"

struct cPlacementErrorList {  // guess
    cPlacementErrorList();
    ~cPlacementErrorList();
    int mData[8];
};

class cStairsPreview : public cIGZUnknown {  // guess
public:
    virtual void Preview03();
    virtual void Preview04();
    virtual void Preview05();
    virtual void Preview06();
    virtual void Preview07();
    virtual void Preview08();
    virtual void Preview09();
    virtual void Preview10();
    virtual void Preview11();
    virtual void Preview12();
    virtual void Preview13();
    virtual void Preview14();
    virtual void Preview15();
    virtual void Preview16();
    virtual void Preview17();
    virtual void Preview18();
    virtual void Preview19();
    virtual void Preview20();
    virtual void Preview21();
    virtual void Preview22();
    virtual void Preview23();
    virtual void Preview24();
    virtual void Preview25();
    virtual void RemoveGroup(int group);  // guess
};

bool CanPickUpGroup(int group, cPlacementErrorList* errors);  // guess

bool RemoveStairs(int group, cStairsPreview* preview, cPlacementErrorList* errors) {
    if (CanPickUpGroup(group, errors)) {
        preview->RemoveGroup(group);
        return true;
    }
    return false;
}
