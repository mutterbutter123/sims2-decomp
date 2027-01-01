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

class cDepthRangeState : public cStateHeader {
public:
    virtual void CloneInto(cDepthRangeState* dest);  // guess

    unsigned int mValue08;  // guess
    unsigned int mValue0c;  // guess
};

void cDepthRangeState::CloneInto(cDepthRangeState* dest) {
    new (dest) cDepthRangeState(*this);
}

}  // namespace nGZGraphic4
