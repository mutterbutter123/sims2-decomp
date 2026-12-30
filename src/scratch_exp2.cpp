#include <cstdint>
typedef unsigned int uint32;

class Base1 {
public:
    virtual ~Base1();
    virtual void M1();
    uint32 a;
};

class Base2 {
public:
    virtual ~Base2();
    virtual void M2();
    virtual void Target();
};

class Derived : public Base1, public Base2 {
public:
    void Call();
    void Call2();
};

void Derived::Call() {
    static_cast<Base2*>(this)->Target();
}

void Derived::Call2() {
    static_cast<Base2*>(this)->Target();
    static_cast<Base2*>(this)->Target();
}
