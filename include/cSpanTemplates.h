// Textured span loops of the software renderer: one template per way of addressing the texture, with the texture
// format, the colour key and the pixel operation as policies.
// guess: all names are inferred from the shape of the loops. The small policy functions are always inlined and have no
// address of their own in the game.
#ifndef CSPANTEMPLATES_H
#define CSPANTEMPLATES_H

#include <mmintrin.h>

namespace nGZDrawSoftRender {

struct cSpan {  // guess
    unsigned int mStart;
    unsigned int mEnd;
};

struct cSpanArg24 {  // guess
    char* mBits;                 // +0x00, guess
    int mPitch;                  // +0x04, guess
    unsigned int mWidth;         // +0x08, guess
    unsigned int mUnknown0C[3];
};

struct cSpanArg32 {  // guess
    unsigned int mUnknown00;
    unsigned int mUnknown04;
    unsigned int mStepU;         // +0x08, guess
    unsigned int mUnknown0C;
    unsigned int mFormat;        // +0x10, guess
    unsigned int mColour;        // +0x14, guess
    unsigned int mKey;           // +0x18, guess
    unsigned char mMode;         // +0x1c, guess
    unsigned char mUnknown1D[3];
};

struct cScaledSpan {  // guess
    void* mDest;           // +0x00, guess
    const void* mSource;   // +0x04, guess
    unsigned int mCount;   // +0x08, guess
    unsigned int mU;       // +0x0c, guess
};

// Texture formats: each turns a texel into 8888.
struct cTex4444 {  // guess
    typedef unsigned short Texel;
    enum { kKeyMask = 0xfff };
    // Not matching yet
    static unsigned int Get(unsigned int t) {
        unsigned int c = ((t & 0xf000) << 16) + ((t & 0xf00) << 12) + ((t & 0xf0) << 8) + ((t & 0xf) << 4);
        return c + ((c >> 4) & 0xf0f0f0f);
    }
};

struct cTex1555 {  // guess
    typedef unsigned short Texel;
    enum { kKeyMask = 0x7fff };
    // Not matching yet
    static unsigned int Get(unsigned int t) {
        unsigned int c = ((t & 0x7c00) << 9) + ((t & 0x3e0) << 6) + ((t & 0x1f) << 3) + ((0 - (t >> 15)) & 0xff000000);
        return c + ((c >> 5) & 0x70707);
    }
};

struct cTex555 {  // guess
    typedef unsigned short Texel;
    enum { kKeyMask = 0x7fff };
    // Not matching yet
    static unsigned int Get(unsigned int t) {
        unsigned int c = ((t & 0x7c00) << 9) + ((t & 0x3e0) << 6) + ((t & 0x1f) << 3) + 0xff000000;
        return c + ((c >> 5) & 0x70707);
    }
};

struct cTex565 {  // guess
    typedef unsigned short Texel;
    enum { kKeyMask = 0xffff };
    // Not matching yet
    static unsigned int Get(unsigned int t) {
        unsigned int rb = ((t & 0xf800) << 8) + ((t & 0x1f) << 3);
        unsigned int g = (t & 0x7e0) << 5;
        unsigned int c = rb + ((g + (g >> 6)) & 0xff00) + 0xff000000;
        return c + ((c >> 5) & 0x70007);
    }
};

struct cTex8888 {  // guess
    typedef unsigned int Texel;
    enum { kKeyMask = 0xffffff };
    // Not matching yet
    static unsigned int Get(unsigned int t) { return t; }
};

struct cTex888 {  // guess
    typedef unsigned int Texel;
    enum { kKeyMask = 0xffffff };
    // Not matching yet
    static unsigned int Get(unsigned int t) { return (t & 0xffffff) + 0xff000000; }
};

struct cTexA8 {  // guess
    typedef unsigned char Texel;
    // Not matching yet
    static unsigned int Get(unsigned int t) { return (t << 24) + 0xffffff; }
};

// Colour key policies.
template <class TEX>
struct cNoKey {  // guess
    typedef TEX Tex;
    // Not matching yet
    static bool Visible(unsigned int, unsigned int) { return true; }
};

template <class TEX>
struct cKey {  // guess
    typedef TEX Tex;
    // Not matching yet
    static bool Visible(unsigned int t, unsigned int key) { return (t & TEX::kKeyMask) != key; }
};

// Target formats: Get turns a texel of the given texture format into a pixel.
struct cDest8888 {  // guess
    typedef unsigned int Pixel;
    // Not matching yet
    template <class TEX>
    static unsigned int Get(unsigned int t, TEX*) { return TEX::Get(t); }
};

struct cDest4444 {  // guess
    typedef unsigned short Pixel;
    enum { kAlphaShift = 28 };
    static const unsigned int kOpaque = 0xffff0000;  // guess: everything above the pixel
    // Not matching yet
    static unsigned int Get(unsigned int t, cTex4444*) { return t; }
    // Not matching yet
    static unsigned int Get(unsigned int t, cTex1555*) {
        return ((0 - (t >> 15)) & 0xf000) + ((t >> 3) & 0xf00) + ((t >> 2) & 0xf0) + ((t >> 1) & 0xf);
    }
    // Not matching yet
    static unsigned int Get(unsigned int t, cTex555*) {
        return ((t >> 3) & 0xf00) + ((t >> 2) & 0xf0) + ((t >> 1) & 0xf) + 0xf000;
    }
    // Not matching yet
    static unsigned int Get(unsigned int t, cTex565*) {
        return ((t >> 4) & 0xf00) + ((t >> 3) & 0xf0) + ((t >> 1) & 0xf) + 0xf000;
    }
    // Not matching yet
    static unsigned int Get(unsigned int t, cTex8888*) {
        return ((t >> 16) & 0xf000) + ((t >> 12) & 0xf00) + ((t >> 8) & 0xf0) + ((t >> 4) & 0xf);
    }
    // Not matching yet
    static unsigned int Get(unsigned int t, cTex888*) {
        return ((t >> 12) & 0xf00) + ((t >> 8) & 0xf0) + ((t >> 4) & 0xf) + 0xf000;
    }
    // Not matching yet
    static unsigned int Get(unsigned int t, cTexA8*) { return static_cast<unsigned char>(t & 0xf0) * 0x100 + 0xfff; }
    // Not matching yet
    template <class TEX>
    static unsigned int GetOpaque(unsigned int t, TEX* texture) { return Get(t, texture) | kOpaque; }
    // Not matching yet
    static unsigned int GetOpaque(unsigned int t, cTexA8*) { return (((t & ~0xf) << 8) + 0xfff) | kOpaque; }
    // The source counts as opaque; the bits above the pixel pass through unchanged.
    // Not matching yet
    static unsigned int Blend(unsigned int d, unsigned int c, unsigned short alpha) {
        unsigned int a = alpha + (alpha >> 3);
        unsigned int high = ((((c >> 4) & 0xf) | 0xf00) - ((d >> 4) & 0xf0f)) * a + 0x808 + (d & 0xf0f0);
        unsigned int low = ((c & 0xf0f) - (d & 0xf0f)) * a + 0x808 + ((d & ~0xf0) << 4);
        return (c & kOpaque) + (high & 0xf0f0) + ((low >> 4) & 0xf0f);
    }
};

struct cDest1555 {  // guess
    typedef unsigned short Pixel;
    enum { kAlphaShift = 27 };
    static const unsigned int kOpaque = 0xffff0000;  // guess: everything above the pixel
    // Not matching yet
    static unsigned int Get(unsigned int t, cTex4444*) {
        unsigned int c = (t & 0x8000) + ((t & 0xf00) << 3) + ((t & 0xf0) << 2) + ((t & 0xf) << 1);
        return c + ((c >> 4) & 0x421);
    }
    // Not matching yet
    static unsigned int Get(unsigned int t, cTex1555*) { return t; }
    // Not matching yet
    static unsigned int Get(unsigned int t, cTex555*) { return (t & 0x7fff) + 0x8000; }
    // Not matching yet
    static unsigned int Get(unsigned int t, cTex8888*) {
        return ((t >> 9) & 0x7c00) + ((t >> 6) & 0x3e0) + ((t >> 3) & 0x1f) + ((t >> 16) & 0x8000);
    }
    // Not matching yet
    static unsigned int Get(unsigned int t, cTex888*) {
        return ((t >> 9) & 0x7c00) + ((t >> 6) & 0x3e0) + ((t >> 3) & 0x1f) + 0x8000;
    }
    // Not matching yet
    static unsigned int Get(unsigned int t, cTexA8*) { return static_cast<unsigned char>(t & 0x80) * 0x100 + 0x7fff; }
    // Not matching yet
    static unsigned int Get(unsigned int t, cTex565*) {
        unsigned short c = t >> 1;
        return (c & 0x3e0) + (c & 0x7c00) + (t & 0x1f) + 0x8000;
    }
    // Not matching yet
    template <class TEX>
    static unsigned int GetOpaque(unsigned int t, TEX* texture) { return Get(t, texture) | kOpaque; }
    // Not matching yet
    static unsigned int GetOpaque(unsigned int t, cTexA8*) { return (((t & ~0x7f) << 8) + 0x7fff) | kOpaque; }
    // The source counts as opaque; the bits above the pixel pass through unchanged.
    // Not matching yet
    static unsigned int Blend(unsigned int d, unsigned int c, unsigned short alpha) {
        unsigned int a = alpha + (alpha >> 4);
        unsigned int high = ((((c >> 5) & 0x1f) | 0x400) - ((d >> 5) & 0x41f)) * a + 0x4010 + (d & 0x83e0);
        unsigned int low = ((c & 0x7c1f) - (d & 0x7c1f)) * a + 0x4010 + ((d & ~0x3e0) << 5);
        return (c & kOpaque) + (high & 0x83e0) + ((low >> 5) & 0x7c1f);
    }
};

struct cDest565 {  // guess
    typedef unsigned short Pixel;
    enum { kAlphaShift = 27 };
    static const unsigned int kOpaque = 0xffff0000;  // guess: everything above the pixel
    // Not matching yet
    static unsigned int Get(unsigned int t, cTex4444*) {
        unsigned int g = (t & 0xf0) << 3;
        unsigned int c = ((g + (g >> 4)) & 0x7e0) + ((t & 0xf00) << 4) + ((t & 0xf) << 1);
        return c + ((c >> 4) & 0x801);
    }
    // The bit above red falls outside the pixel.
    // Not matching yet
    static unsigned int Get(unsigned int t, cTex555*) {
        unsigned int g = (t & 0x3e0) << 1;
        return ((g + (g >> 5)) & 0x7e0) + ((t & 0xfc00) << 1) + (t & 0x1f);
    }
    // Not matching yet
    static unsigned int Get(unsigned int t, cTex565*) { return t; }
    // Not matching yet
    static unsigned int Get(unsigned int t, cTex8888*) {
        return ((t >> 8) & 0xf800) + ((t >> 5) & 0x7e0) + ((t >> 3) & 0x1f);
    }
    // Not matching yet
    static unsigned int Get(unsigned int t, cTex888*) {
        return ((t >> 8) & 0xf800) + ((t >> 5) & 0x7e0) + ((t >> 3) & 0x1f);
    }
    // Not matching yet
    static unsigned int Get(unsigned char, cTexA8*) { return 0xffff; }
    // Not matching yet
    template <class TEX>
    static unsigned int GetOpaque(unsigned int t, TEX* texture) { return Get(t, texture) | kOpaque; }
    // Not matching yet
    static unsigned int GetOpaque(unsigned int t, cTex8888*) {
        return ((t & 0xf800f8) * 0x21 + ((t & 0xfc00) << 3)) >> 8;
    }
    // The bits above the pixel pass through unchanged.
    // Not matching yet
    static unsigned int Blend(unsigned int d, unsigned int c, unsigned short alpha) {
        unsigned int a = alpha + (alpha >> 4);
        unsigned int high = (((c >> 5) & 0x3f) - ((d >> 5) & 0x3f)) * a + 0x10 + (d & 0x7e0);
        unsigned int low = ((c & 0xf81f) - (d & 0xf81f)) * a + 0x8010 + ((d & 0xf81f) << 5);
        return (c & kOpaque) + (high & 0x7e0) + ((low >> 5) & 0xf81f);
    }
};

struct cDest8 {  // guess
    typedef unsigned char Pixel;
    // Not matching yet
    static unsigned int Get(unsigned int t, cTex4444*) {
        unsigned int a = (t >> 8) & 0xf0;
        return a + (a >> 4);
    }
    // Not matching yet
    static unsigned int Get(unsigned int t, cTex1555*) { return 0 - (t >> 15); }
    // Not matching yet
    static unsigned int Get(unsigned short, cTex555*) { return 0xff; }
    // Not matching yet
    static unsigned int Get(unsigned short, cTex565*) { return 0xff; }
    // Not matching yet
    static unsigned int Get(unsigned int t, cTex8888*) { return t >> 24; }
    // Not matching yet
    static unsigned int Get(unsigned int, cTex888*) { return 0xff; }
    // Not matching yet
    static unsigned int Get(unsigned int t, cTexA8*) { return t; }
};

// Pixel operations.
template <class DEST>
struct cCopy {  // guess
    typedef DEST Dest;
    typedef typename DEST::Pixel Pixel;
    // Not matching yet
    cCopy(unsigned int) {}
    // Not matching yet
    template <class TEX>
    static unsigned int Get(unsigned int t, TEX* texture) { return DEST::Get(t, texture); }
    // Not matching yet
    void Put(Pixel* dest, unsigned int c) { *dest = c; }
    // Not matching yet
    void Done() {}
};

template <class DEST>
struct cBlend {  // guess
    typedef DEST Dest;
    typedef typename DEST::Pixel Pixel;
    unsigned short mAlpha;  // guess
    // Not matching yet
    cBlend(unsigned int colour) : mAlpha(colour >> DEST::kAlphaShift) {}
    // Not matching yet
    template <class TEX>
    static unsigned int Get(unsigned int t, TEX* texture) { return DEST::GetOpaque(t, texture); }
    // Not matching yet
    void Put(Pixel* dest, unsigned int c) { *dest = DEST::Blend(*dest, c, mAlpha); }
    // Not matching yet
    void Done() { _mm_empty(); }
};

template <class KEY, class OP>
void PlainSpans(cSpan* spans, int count, cSpanArg24 dest, cSpanArg24 texture, cSpanArg32 args) {  // guess
    typedef typename KEY::Tex::Texel Texel;
    typedef typename OP::Pixel Pixel;
    OP op(args.mColour);
    do {
        unsigned int start = spans->mStart;
        unsigned int end = spans->mEnd;
        spans++;
        unsigned int x = start & 0xffff;
        unsigned int y = start >> 16;
        Pixel* d = reinterpret_cast<Pixel*>(dest.mBits + y * dest.mPitch) + x;
        const Texel* s = reinterpret_cast<const Texel*>(texture.mBits + y * texture.mPitch) + x;
        for (unsigned int n = end - start; n; n--) {
            unsigned int t = *s;
            if (KEY::Visible(t, args.mKey)) op.Put(d, OP::Get(t, static_cast<typename KEY::Tex*>(0)));
            d++;
            s++;
        }
    } while (--count);
    op.Done();
}

template <class KEY, class OP>
void ScaledSpans(cScaledSpan* spans, int count, cSpanArg24 dest, cSpanArg24 texture, cSpanArg32 args) {  // guess
    typedef typename KEY::Tex::Texel Texel;
    typedef typename OP::Pixel Pixel;
    OP op(args.mColour);
    do {
        Pixel* d = static_cast<Pixel*>(spans->mDest);
        const Texel* s = static_cast<const Texel*>(spans->mSource);
        unsigned int u = spans->mU;
        unsigned int n = spans->mCount;
        for (; n; n--) {
            unsigned int t = s[u >> 16];
            if (KEY::Visible(t, args.mKey)) op.Put(d, OP::Get(t, static_cast<typename KEY::Tex*>(0)));
            d++;
            u += args.mStepU;
        }
        spans++;
    } while (--count);
    op.Done();
}

struct cTiledSpan {  // guess
    void* mDest;           // +0x00, guess
    const void* mSource;   // +0x04, guess
    unsigned int mU;       // +0x08, guess
    unsigned int mCount;   // +0x0c, guess
};

template <class KEY, class OP>
void TiledSpans(cTiledSpan* spans, int count, cSpanArg24 dest, cSpanArg24 texture, cSpanArg32 args) {  // guess
    typedef typename KEY::Tex::Texel Texel;
    typedef typename OP::Pixel Pixel;
    OP op(args.mColour);
    do {
        Pixel* d = static_cast<Pixel*>(spans->mDest);
        unsigned int u = spans->mU;
        const Texel* row = static_cast<const Texel*>(spans->mSource);
        const Texel* s = row + u;
        for (unsigned int n = spans->mCount; n; n--) {
            unsigned int t = *s;
            if (KEY::Visible(t, args.mKey)) op.Put(d, OP::Get(t, static_cast<typename KEY::Tex*>(0)));
            d++;
            s++;
            u++;
            if (u >= texture.mWidth) {
                u = 0;
                s = row;
            }
        }
        spans++;
    } while (--count);
    op.Done();
}

}  // namespace nGZDrawSoftRender

#endif
