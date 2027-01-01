#include <new>

// guess: class, member and method names here are inferred from behaviour.
namespace nGZGraphic4 {

class cStateHeader {
public:
    // Not matching yet
    virtual ~cStateHeader() {}
    char mFlags04;            // guess
    unsigned short mFlags06;  // guess
};

class cViewportState : public cStateHeader {
public:
    virtual void CloneInto(cViewportState* dest);  // guess

    unsigned int mValue08;  // guess
    unsigned int mValue0c;  // guess
    unsigned int mValue10;  // guess
    unsigned int mValue14;  // guess
    unsigned int mValue18;  // guess
    unsigned int mValue1c;  // guess
};

void cViewportState::CloneInto(cViewportState* dest) {
    new (dest) cViewportState(*this);
}

}  // namespace nGZGraphic4
