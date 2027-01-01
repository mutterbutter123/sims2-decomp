// nGZSceneGraph::cProceduralTexture: a texture whose surfaces are drawn by a generator.
#include <vector>

#include "cRZAutoRefCountAssign.h"

// guess: interface, member and method names are inferred from behaviour.

namespace nGZGraphic4 {

class cIPixelFormat;

cIPixelFormat* FindClosestColorFormat(std::vector<cIPixelFormat*> formats, int colorBits, int alphaBits);  // guess

}  // namespace nGZGraphic4

class cIGZGraphicSystem2 {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual std::vector<nGZGraphic4::cIPixelFormat*> GetPixelFormats(uint32 type);  // guess
    virtual nGZGraphic4::cIPixelFormat* GetPixelFormat(uint32 d3dFormat);
};

cIGZGraphicSystem2* GetGraphicSystem();  // guess

class cITSResourceFactory : public cIGZUnknown {
public:
    virtual bool CreateInstance(uint32 classID, uint32 id, void** out);  // guess
};

cITSResourceFactory* GetResourceFactory();

class cITextureSurface;  // guess

class cIProceduralBuffer : public cIGZUnknown {  // guess
public:
    virtual void V03(); virtual void V04(); virtual void V05();
    virtual bool IsValid();  // guess
    virtual void V07(); virtual void V08(); virtual void V09(); virtual void V10();
    virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15();
    virtual int GetState();  // guess
};

class cImageManipulator {
public:
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void GenerateMipmaps(cIProceduralBuffer* buffer);  // guess
};

cImageManipulator* GetImageManipulator();

class cIBufferTexture2D : public cIGZUnknown {  // guess
public:
    virtual void V03(); virtual void V04(); virtual void V05(); virtual void V06();
    virtual void V07(); virtual void V08(); virtual void V09(); virtual void V10();
    virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18();
    virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22();
    virtual void V23(); virtual void V24(); virtual void V25(); virtual void V26();
    virtual void V27();
    virtual cITextureSurface* GetSurface(int level);  // guess
};

class cIBufferTextureCube : public cIGZUnknown {  // guess
public:
    virtual void V03(); virtual void V04(); virtual void V05(); virtual void V06();
    virtual void V07(); virtual void V08(); virtual void V09(); virtual void V10();
    virtual void V11(); virtual void V12(); virtual void V13(); virtual void V14();
    virtual void V15(); virtual void V16(); virtual void V17(); virtual void V18();
    virtual void V19(); virtual void V20(); virtual void V21(); virtual void V22();
    virtual void V23(); virtual void V24(); virtual void V25(); virtual void V26();
    virtual void V27();
    virtual cITextureSurface* GetSurface(int face, int level);  // guess
};

class cIProceduralGenerator : public cIGZUnknown {  // guess
public:
    virtual void V03();
    virtual void Generate(cITextureSurface* surface, int face, int level);  // guess
};

namespace nGZSceneGraph {

class cProceduralTexture : public cIGZUnknown {
public:
    cProceduralTexture();

    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void V03(); virtual void V04(); virtual void V05();
    virtual void V06(); virtual void V07(); virtual void V08();
    virtual void Create(cIProceduralGenerator* generator, int width, int height, int levels,
                        nGZGraphic4::cIPixelFormat* format, float scale);  // guess
    virtual void CreateClosest(cIProceduralGenerator* generator, int width, int height, int levels, int colorBits,
                               int alphaBits, float scale);  // guess
    virtual void CreateCube(cIProceduralGenerator* generator, int size, int levels, int colorBits, int alphaBits,
                            float scale);  // guess
    virtual void Redraw();             // guess

    uint32 mRefCount;                                      // 0x04, guess
    cRZAutoRefCount<cIProceduralGenerator> mGenerator;     // 0x08, guess
    uint32 mFaces;                                         // 0x0c, guess
    int mWidth;                                            // 0x10, guess
    int mHeight;                                           // 0x14, guess
    int mLevels;                                           // 0x18, guess
    float mScale;                                          // 0x1c, guess
    nGZGraphic4::cIPixelFormat* mFormat;                   // 0x20, guess
    cRZAutoRefCount<cIProceduralBuffer> mBuffer;           // 0x24, guess
};

bool cProceduralTexture::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    switch (id) {
    case 1:
    case 0x4a95f211:
    case 0x4b81dfe2:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

void cProceduralTexture::Create(cIProceduralGenerator* generator, int width, int height, int levels,
                                nGZGraphic4::cIPixelFormat* format, float scale) {
    mGenerator = generator;
    mWidth = width;
    mHeight = height;
    mLevels = levels;
    mFaces = 4;
    mFormat = format;
    mScale = scale;
    cITSResourceFactory* factory = GetResourceFactory();
    mBuffer = 0;
    factory->CreateInstance(0xbb892198, 0x694312a3, reinterpret_cast<void**>(mBuffer.AsPPObj()));
}

void cProceduralTexture::CreateClosest(cIProceduralGenerator* generator, int width, int height, int levels,
                                       int colorBits, int alphaBits, float scale) {
    nGZGraphic4::cIPixelFormat* format =
        nGZGraphic4::FindClosestColorFormat(GetGraphicSystem()->GetPixelFormats(0x9ac38991), colorBits, alphaBits);
    Create(generator, width, height, levels, format, scale);
}

void cProceduralTexture::CreateCube(cIProceduralGenerator* generator, int size, int levels, int colorBits,
                                    int alphaBits, float scale) {
    mGenerator = generator;
    mWidth = size;
    mHeight = size;
    mFaces = 6;
    mLevels = levels;
    mFormat = nGZGraphic4::FindClosestColorFormat(GetGraphicSystem()->GetPixelFormats(0x9ac38991), colorBits,
                                                  alphaBits);
    mScale = scale;
    cITSResourceFactory* factory = GetResourceFactory();
    mBuffer = 0;
    factory->CreateInstance(0xe944343d, 0x694312a3, reinterpret_cast<void**>(mBuffer.AsPPObj()));
}

void cProceduralTexture::Redraw() {
    if (mBuffer->IsValid()) {
        if (mFaces == 4) {
            cRZAutoRefCount<cIBufferTexture2D> texture;
            mBuffer->QueryInterface(0x5b891e1e, reinterpret_cast<void**>(texture.AsPPObj()));
            mGenerator->Generate(texture->GetSurface(0), 0, 0);
        } else if (mFaces == 6) {
            cRZAutoRefCount<cIBufferTextureCube> texture;
            mBuffer->QueryInterface(0xe9443438, reinterpret_cast<void**>(texture.AsPPObj()));
            for (uint32 face = 0; face < 6; ++face)
                mGenerator->Generate(texture->GetSurface(face, 0), face, 0);
        }
        if (mBuffer->GetState() != 1)
            GetImageManipulator()->GenerateMipmaps(mBuffer);
    }
}

}  // namespace nGZSceneGraph
