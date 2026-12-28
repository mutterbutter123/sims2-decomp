// cStockInventory: the stock inventory held by a shopping cart.
// Its destructor (a054da10) is a plain, non-virtual destructor of a polymorphic class that owns
// one reference-counted token: it stores the vtable pointer and releases the member.
// Kept in its own unit because the declaration in cTSOCLShoppingCart.cpp is only a placeholder
// and giving it a real vtable/auto-ref-count member there would change that unit's code.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

class cITSInventoryToken : public cIGZUnknown {};  // guess

class cStockInventory {  // guess
public:
    virtual void Unknown00();  // guess
    ~cStockInventory();

    cRZAutoRefCount<cITSInventoryToken> mToken;  // guess
};

cStockInventory::~cStockInventory() {}
