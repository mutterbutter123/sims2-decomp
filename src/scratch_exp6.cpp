#include <cstdint>
typedef unsigned int uint32;

class IGZ {
public:
    virtual ~IGZ();
    virtual uint32 AddRef();
    virtual uint32 Release();
};

class Grid : public IGZ {
public:
    virtual void UpdateGrid();
    virtual void Grid04();
};

class Primary : public IGZ {
public:
    virtual void Proc04();
    uint32 mRefCount;
};

class Derived : public Primary, public Grid {
public:
    void CallUnc();      // unqualified inherited call
    void CallQual();     // qualified base call
};

void Derived::CallUnc() {
    UpdateGrid();
}

void Derived::CallQual() {
    Grid::UpdateGrid();
}
