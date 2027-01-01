#include <new>
#include <emmintrin.h>
#include <pshpack4.h>

// guess: class, member and method names here are inferred from behaviour.
namespace nGZGraphic4 {

class cStateHeader {
public:
    // Not matching yet
    virtual ~cStateHeader() {}
    char mFlags04;            // guess
    unsigned short mFlags06;  // guess
};

struct cFFQuad {  // guess
    unsigned int mValues[2];
    // Not matching yet
    cFFQuad(const cFFQuad& other) {
        _mm_storel_epi64(reinterpret_cast<__m128i*>(mValues),
                         _mm_loadl_epi64(reinterpret_cast<const __m128i*>(other.mValues)));
    }
};

class cFFEnabledLights : public cStateHeader {
public:
    virtual void CloneInto(cFFEnabledLights* dest);  // guess

    unsigned int mValue08;  // guess
    cFFQuad mValue0c;       // guess
    unsigned int mValue14;  // guess
};

void cFFEnabledLights::CloneInto(cFFEnabledLights* dest) {
    new (dest) cFFEnabledLights(*this);
}

}  // namespace nGZGraphic4
#include <poppack.h>
