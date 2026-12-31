// Pixel format classes of nGZGraphic4.

#include <string>

#include "IGZUnknown.h"

// The cIPixelFormat interfaces are declared empty: only the class names are needed here.
// guess: class layouts are inferred from the object sizes and the destructors; member names are
// placeholders. The constructors are stubs that only make the compiler emit each vtable.

namespace nGZGraphic4 {
class cIPixelFormat {
};

class cIPixelFormatABGRFloat {
};

class cIPixelFormatARGB {
};

class cIPixelFormatAlphaLuminance {
};

class cIPixelFormatDXT {
};

class cIPixelFormatDepthStencil {
};

class cIPixelFormatUnknown {
};

class cIPixelFormatYUV {
};

template <class T, int kID>
class cPixelFormatBaseT : public T {
public:
    cPixelFormatBaseT() {}
    virtual ~cPixelFormatBaseT() {}

    uint32 mUnknown04;  // guess
    std::string mName;  // guess
};


template class cPixelFormatBaseT<cIPixelFormat, -1161590417>;
template class cPixelFormatBaseT<cIPixelFormatUnknown, 1533486902>;

class cPixelFormatABGRFloat : public cPixelFormatBaseT<cIPixelFormatABGRFloat, 725562455> {
public:
    cPixelFormatABGRFloat();

    char mUnknown20[0x10];  // guess
};

// guess
cPixelFormatABGRFloat::cPixelFormatABGRFloat() {}

class cPixelFormatARGB : public cPixelFormatBaseT<cIPixelFormatARGB, -1698461295> {
public:
    cPixelFormatARGB();

    char mUnknown20[0x14];  // guess
};

// guess
cPixelFormatARGB::cPixelFormatARGB() {}

class cPixelFormatAlphaLuminance : public cPixelFormatBaseT<cIPixelFormatAlphaLuminance, 750043285> {
public:
    cPixelFormatAlphaLuminance();

    char mUnknown20[0xc];  // guess
};

// guess
cPixelFormatAlphaLuminance::cPixelFormatAlphaLuminance() {}

class cPixelFormatDXT : public cPixelFormatBaseT<cIPixelFormatDXT, -1161563569> {
public:
    cPixelFormatDXT();

    char mUnknown20[0xc];  // guess
};

// guess
cPixelFormatDXT::cPixelFormatDXT() {}

class cPixelFormatDepthStencil : public cPixelFormatBaseT<cIPixelFormatDepthStencil, 1522764214> {
public:
    cPixelFormatDepthStencil();

    char mUnknown20[0x10];  // guess
};

// guess
cPixelFormatDepthStencil::cPixelFormatDepthStencil() {}

class cPixelFormatYUV : public cPixelFormatBaseT<cIPixelFormatYUV, -1698461282> {
public:
    cPixelFormatYUV();

    char mUnknown20[0x8];  // guess
};

// guess
cPixelFormatYUV::cPixelFormatYUV() {}

}  // namespace nGZGraphic4
