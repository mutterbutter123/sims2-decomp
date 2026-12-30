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
    uint32 mX;
    void RefForm();      // reference form, non-tail
    void PtrForm();      // pointer form, non-tail
};

void Derived::RefForm() {
    static_cast<Grid&>(*this).UpdateGrid();
    mX = 5;
}

void Derived::PtrForm() {
    static_cast<Grid*>(this)->UpdateGrid();
    mX = 5;
}
