// cTSWinBMP: the bitmap window that can test transparent pixels.
#include "IGZUnknown.h"
#include "cRZRect.h"

class cIGZBuffer : public cIGZUnknown {  // guess
public:
    virtual void Buffer03();
    virtual void Buffer04();
    virtual void Buffer05();
    virtual void Buffer06();
    virtual void Buffer07();
    virtual void Buffer08();
    virtual long GetWidth();   // guess
    virtual long GetHeight();  // guess
};

class cIGZGraphics {  // guess
public:
    virtual void Graphics00(); virtual void Graphics01(); virtual void Graphics02();
    virtual void Graphics03(); virtual void Graphics04(); virtual void Graphics05();
    virtual bool BeginDrawing(long flags);  // guess (+0x18)
    virtual void EndDrawing(long flags);    // guess (+0x1c)
    virtual void Graphics08(); virtual void Graphics09(); virtual void Graphics10();
    virtual void Graphics11(); virtual void Graphics12(); virtual void Graphics13();
    virtual void Graphics14(); virtual void Graphics15(); virtual void Graphics16();
    virtual void Graphics17(); virtual void Graphics18(); virtual void Graphics19();
    virtual void Graphics20(); virtual void Graphics21(); virtual void Graphics22();
    virtual void Graphics23(); virtual void Graphics24(); virtual void Graphics25();
    virtual void Graphics26(); virtual void Graphics27(); virtual void Graphics28();
    virtual void DrawBitmap(cIGZBuffer* buffer, const cRZRect* imageArea,
                            const cRZRect* drawArea, long flags);  // guess (+0x74)
};

class cPointMask {  // guess
public:
    bool Contains(long x, long y);

    long mData[3];  // guess
};

class cIGZWin : public cIGZUnknown {
public:
    virtual bool DoMessage(void* message);  // guess
    virtual bool Init();
    virtual bool Shutdown();
};

class cGZWin : public cIGZWin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cGZWin();

    char mUnknown04[0x30];  // guess
    cRZRect mDrawArea;      // guess (+0x34)
    char mUnknown44[0x40];  // guess
    cIGZGraphics* mpGraphics;  // guess (+0x84)
    char mUnknown88[0x70];  // guess
};

class cIGZWinBMP : public cIGZUnknown {
public:
    virtual void AsIGZWin();  // guess
    virtual void SetBMP(cIGZBuffer* buffer);
    virtual bool GetBMP(uint32 id, void** out);
    virtual void SetAlphaBlending(bool blend, float alpha);
    virtual void GetAlphaBlending(bool& blend, float& alpha);
    virtual void SetImageArea(cRZRect& area);
    virtual void GetImageArea(cRZRect& area);
    virtual bool GetWinBMPFlag(long flag);
    virtual void SetWinBMPFlag(long flag, bool value);
};

class cGZWinBMP : public cGZWin, public cIGZWinBMP {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cGZWinBMP();

    cIGZBuffer* mpBuffer;  // guess (+0xfc)
    bool mbAlphaBlend;     // guess (+0x100)
    char mUnknown101[3];   // guess
    float mAlpha;          // guess (+0x104)
    cRZRect mImageArea;    // guess (+0x108)
    long mFlags;           // guess (+0x118)
};

class cTSWinBMP : public cGZWinBMP {
public:
    virtual ~cTSWinBMP() throw();
    virtual bool Draw();  // guess
    virtual bool IsBufferPixelTransparent(long x, long y);  // guess

    cPointMask mPointMask;  // guess (+0x11c)
};

// Not matching yet
cTSWinBMP::~cTSWinBMP() throw() {}

bool cTSWinBMP::Draw() {
    if (!mpBuffer) return true;
    if (mpGraphics->BeginDrawing(0x8010)) {
        mpGraphics->DrawBitmap(mpBuffer, &mImageArea, &mDrawArea, 0);
        mpGraphics->EndDrawing(0x8010);
    }
    return true;
}

bool cTSWinBMP::IsBufferPixelTransparent(long x, long y) {
    return !mPointMask.Contains(mImageArea.mLeft + x, mImageArea.mTop + y);
}
