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

class cRenderTargetsState : public cStateHeader {
public:
    virtual void CloneInto(cRenderTargetsState* dest);  // guess

    unsigned int mValues08[5];  // guess
};

void cRenderTargetsState::CloneInto(cRenderTargetsState* dest) {
    new (dest) cRenderTargetsState(*this);
}

}  // namespace nGZGraphic4
