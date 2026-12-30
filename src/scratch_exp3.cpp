#include <cstdint>
typedef unsigned int uint32;

class Grid {
public:
    virtual ~Grid();
    virtual void Grid03();
    virtual void Grid04();
};

class Inv {
public:
    virtual ~Inv();
    virtual void Primary04();
    void Open();
    uint32 pad0;      // offset 4 (after vptr)
    Grid grid;        // member at offset 8
};

void Inv::Open() {
    grid.Grid04();
}
