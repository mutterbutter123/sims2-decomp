// Span filling and texture dispatch for the 8-bit soft renderer.
// guess: names and layouts are inferred from the calls and member offsets.
#include <string.h>

namespace nGZDrawSoftRender {

struct cSpan {  // guess
    unsigned int mStart;
    unsigned int mEnd;
};

struct cSpanSurface {  // guess
    unsigned char* mBits;  // +0x00, guess
    int mPitch;            // +0x04, guess
};

struct cSpanArg24 {  // guess
    unsigned int mData[6];
};

struct cSpanArg32 {  // guess
    unsigned int mUnknown00[4];
    unsigned int mFormat;       // +0x10, guess
    unsigned int mUnknown14[2];
    unsigned char mMode;        // +0x1c, guess
    unsigned char mUnknown1D[3];
};

typedef void (*cSpanFunc)(void*, void*, cSpanArg24, cSpanArg24, cSpanArg32);  // guess

extern cSpanFunc* gSpanFuncTable8[][2];  // guess

class cSpanRenderBase {  // guess
public:
    virtual void Slot0();  // guess
    virtual void Fill(cSpan* spans, int count, cSpanSurface* surface, unsigned int colour);  // guess
    virtual void Blend(cSpan* spans, int count, cSpanSurface* surface, unsigned int colour, int mode);  // guess
    virtual void Slot4();  // guess
    virtual void vf5(void* a1, void* a2, cSpanArg24* a3, cSpanArg24* a4,
                     cSpanArg32* a5, int index);  // guess
};

class cSpanRender8 : public cSpanRenderBase {  // guess
public:
    virtual void Fill(cSpan* spans, int count, cSpanSurface* surface, unsigned int colour);  // guess
    virtual void Blend(cSpan* spans, int count, cSpanSurface* surface, unsigned int colour, int mode);  // guess
    virtual void vf5(void* a1, void* a2, cSpanArg24* a3, cSpanArg24* a4,
                     cSpanArg32* a5, int index);  // guess
};

void cSpanRender8::Fill(cSpan* spans, int count, cSpanSurface* surface, unsigned int colour) {
    do {
        unsigned int start = spans->mStart;
        unsigned int end = spans->mEnd;
        spans++;
        char* dest = reinterpret_cast<char*>(surface->mBits) + (start >> 16) * surface->mPitch + (start & 0xffff);
        memset(dest, colour, end - start);
    } while (--count);
}

void cSpanRender8::Blend(cSpan* spans, int count, cSpanSurface* surface, unsigned int colour, int mode) {
    Fill(spans, count, surface, colour);
}

void cSpanRender8::vf5(void* a1, void* a2, cSpanArg24* a3, cSpanArg24* a4,
                       cSpanArg32* a5, int index) {
    gSpanFuncTable8[a5->mFormat][a5->mMode][index](a1, a2, *a3, *a4, *a5);
}

}  // namespace nGZDrawSoftRender
