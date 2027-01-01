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
    // Not matching yet
    cPixelFormatBaseT() {}
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    // Not matching yet
    virtual ~cPixelFormatBaseT() {}

    uint32 mUnknown04;  // guess
    std::string mName;  // guess
};

template <class T, int kID>
bool cPixelFormatBaseT<T, kID>::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    if (id == kID || id == 1 || id == 0xbac3896f) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

template class cPixelFormatBaseT<cIPixelFormat, -1161590417>;
template class cPixelFormatBaseT<cIPixelFormatUnknown, 1533486902>;

class cPixelFormatABGRFloat : public cPixelFormatBaseT<cIPixelFormatABGRFloat, 725562455> {
public:
    cPixelFormatABGRFloat();

    char mUnknown20[0x10];  // guess
};

// guess: placeholder constructor
// Not matching yet
cPixelFormatABGRFloat::cPixelFormatABGRFloat() {}

// A 32 bit colour, blue in the lowest byte.
struct cColorBGRA {  // guess
    // Not matching yet
    cColorBGRA() {}

    unsigned char mBlue;
    unsigned char mGreen;
    unsigned char mRed;
    unsigned char mAlpha;
};

class cPixelFormatARGB : public cPixelFormatBaseT<cIPixelFormatARGB, -1698461295> {
public:
    cPixelFormatARGB();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual cColorBGRA Unpack(uint32 pixel);       // guess

    uint32 mUnknown20;  // guess
    uint32 mAlphaBits;  // guess
    uint32 mRedBits;    // guess
    uint32 mGreenBits;  // guess
    uint32 mBlueBits;   // guess
};

bool cPixelFormatARGB::QueryInterface(uint32 id, void** out) {
    if (id == 0x4c96818d) {
        *out = this;
        AddRef();
        return true;
    }
    return cPixelFormatBaseT<cIPixelFormatARGB, -1698461295>::QueryInterface(id, out);
}

cColorBGRA cPixelFormatARGB::Unpack(uint32 pixel) {
    cColorBGRA color;
    color.mAlpha = (pixel >> (mRedBits + mGreenBits + mBlueBits)) & ((1 << mAlphaBits) - 1);
    color.mRed = (pixel >> (mGreenBits + mBlueBits)) & ((1 << mRedBits) - 1);
    color.mGreen = (pixel >> mBlueBits) & ((1 << mGreenBits) - 1);
    color.mBlue = pixel & ((1 << mBlueBits) - 1);
    return color;
}

// guess: placeholder constructor
// Not matching yet
cPixelFormatARGB::cPixelFormatARGB() {}

class cPixelFormatAlphaLuminance : public cPixelFormatBaseT<cIPixelFormatAlphaLuminance, 750043285> {
public:
    cPixelFormatAlphaLuminance();

    char mUnknown20[0xc];  // guess
};

// guess: placeholder constructor
// Not matching yet
cPixelFormatAlphaLuminance::cPixelFormatAlphaLuminance() {}

class cPixelFormatDXT : public cPixelFormatBaseT<cIPixelFormatDXT, -1161563569> {
public:
    cPixelFormatDXT();

    char mUnknown20[0xc];  // guess
};

// guess: placeholder constructor
// Not matching yet
cPixelFormatDXT::cPixelFormatDXT() {}

class cPixelFormatDepthStencil : public cPixelFormatBaseT<cIPixelFormatDepthStencil, 1522764214> {
public:
    cPixelFormatDepthStencil();

    char mUnknown20[0x10];  // guess
};

// guess: placeholder constructor
// Not matching yet
cPixelFormatDepthStencil::cPixelFormatDepthStencil() {}

class cPixelFormatYUV : public cPixelFormatBaseT<cIPixelFormatYUV, -1698461282> {
public:
    cPixelFormatYUV();

    char mUnknown20[0x8];  // guess
};

// guess: placeholder constructor
// Not matching yet
cPixelFormatYUV::cPixelFormatYUV() {}

}  // namespace nGZGraphic4
