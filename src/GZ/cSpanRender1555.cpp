// Span filling and texture dispatch for the 1555 soft renderer.
// guess: names and layouts are inferred from the calls and member offsets.

namespace nGZDrawSoftRender {

struct cSpan {  // guess
    unsigned int mStart;
    unsigned int mEnd;
};

struct cSpanSurface {  // guess
    unsigned short* mBits;  // +0x00, guess
    int mPitch;             // +0x04, guess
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

extern cSpanFunc* gSpanFuncTable1555[][2];  // guess

void GZFillWords(void* dest, unsigned int value, unsigned int count);  // guess

class cSpanRenderBase {  // guess
public:
    virtual void Slot0();  // guess
    virtual void Fill(cSpan* spans, int count, cSpanSurface* surface, unsigned short colour);  // guess
    virtual void Slot2();  // guess
    virtual void Slot3();  // guess
    virtual void Slot4();  // guess
    virtual void DrawTexture(void* a1, void* a2, cSpanArg24* a3, cSpanArg24* a4,
                             cSpanArg32* a5, int index);  // guess
};

class cSpanRender1555 : public cSpanRenderBase {  // guess
public:
    virtual void Fill(cSpan* spans, int count, cSpanSurface* surface, unsigned short colour);  // guess
    virtual void DrawTexture(void* a1, void* a2, cSpanArg24* a3, cSpanArg24* a4,
                             cSpanArg32* a5, int index);  // guess
};

void cSpanRender1555::Fill(cSpan* spans, int count, cSpanSurface* surface, unsigned short colour) {
    do {
        unsigned int start = spans->mStart;
        unsigned int end = spans->mEnd;
        spans++;
        char* dest = reinterpret_cast<char*>(surface->mBits) + (start >> 16) * surface->mPitch + (start & 0xffff) * 2;
        GZFillWords(dest, colour, end - start);
    } while (--count);
}

void cSpanRender1555::DrawTexture(void* a1, void* a2, cSpanArg24* a3, cSpanArg24* a4,
                                  cSpanArg32* a5, int index) {
    gSpanFuncTable1555[a5->mFormat][a5->mMode][index](a1, a2, *a3, *a4, *a5);
}

}  // namespace nGZDrawSoftRender
