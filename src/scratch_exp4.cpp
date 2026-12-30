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
    void CallA();
    void CallB();
    void CallC();
};

// A: local pointer conversion
void Derived::CallA() {
    Derived* self = this;
    static_cast<Base2*>(self)->Target();
}

// B: convert via reference to Derived first
void Derived::CallB() {
    Derived& d = *this;
    static_cast<Base2*>(&d)->Target();
}

// C: use offsetof-style? no. Try pointer to member
void Derived::CallC() {
    Base2* b = &static_cast<Base2&>(*this);
    b->Target();
}
