#include <cstdint>
typedef unsigned int uint32;

class B1 {
public:
    virtual ~B1();
    virtual void M1();
    uint32 a;
};

class B2 {
public:
    virtual ~B2();
    virtual void M2();
    virtual void Target();
};

class D : public B1, virtual public B2 {
public:
    void Call();
};

void D::Call() {
    static_cast<B2*>(this)->Target();
}
