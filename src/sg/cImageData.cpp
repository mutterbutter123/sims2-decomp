// nGZSceneGraph::cImageData: the pixels of a texture, as mip levels that each hold a queue of frames.
#include <deque>
#include <string>
#include <vector>

#include "cRZAutoRefCount.h"
#include "cSGResource.h"

// guess: member, slot and method names are inferred from behaviour.

namespace nGZGraphic4 {

class cIPixelFormat;

}  // namespace nGZGraphic4

class cIGZGraphicSystem2 {  // guess
public:
    virtual void System00();
    virtual void System01();
    virtual void System02();
    virtual void System03();
    virtual nGZGraphic4::cIPixelFormat* GetPixelFormat(uint32 d3dFormat);
    virtual uint32 __thiscall GetDefaultFormat();
    virtual uint32 FindColorFormat(uint32 bits, uint32 alpha, uint32 red, uint32 green, uint32 blue);  // guess
    virtual uint32 FindDepthFormat(uint32 bits, uint32 stencil, uint32 depth);                         // guess
    virtual void System08();
    virtual void System09();
    virtual uint32 FindCompressedFormat(uint32 kind);  // guess
};

cIGZGraphicSystem2* GetGraphicSystem();  // guess

namespace nGZSceneGraph {

// The pixels of one frame of one level.
class cImageBuffer : public cSGResource {  // guess
public:
    virtual void Buffer13();
    virtual void* Lock();                // guess
    virtual void Unlock(uint32 flags);   // guess

    uint32 mWidth;        // 0x2c  guess
    uint32 mHeight;       // 0x30  guess
    uint32 mPitch;        // 0x34  guess
    uint32 mUnknown38[4];  // guess
    uint32 mDataSize;     // 0x48  guess
};

struct cImageLevel {  // guess
    std::deque<cRZAutoRefCount<cImageBuffer> > mFrames;
    std::deque<cRZAutoRefCount<cImageBuffer> > mUnknown14;  // guess
};

class cImageData;

struct cImageEntryValue {  // guess
    uint32 mData[4];
};

class cIImageData : public cIGZUnknown {  // guess
public:
    virtual void Clone(cImageData** out);                                                            // guess
    virtual void Image04();
    virtual void Image05();
    virtual void Init(uint32 width, uint32 height, uint32 depth, uint32 format, float unknown, uint32 levels);  // guess
    virtual void Image07();
    virtual void Image08();
    virtual void Image09();
    virtual void Image10();
    virtual void Image11();
    virtual void Image12();
    virtual void SetName(const char* name);  // guess
    virtual void Image14();
    virtual void ReleaseFrontElements(uint32 count);  // guess
    virtual void Image16();
    virtual void Image17();
    virtual void Image18();
    virtual void Image19();
    virtual void Image20();
    virtual void Image21();
    virtual void* Lock(uint32 frame);                  // guess
    virtual void Unlock(uint32 frame, uint32 flags);   // guess
    virtual bool HasData();                            // guess
    virtual void Image25();
    virtual uint32 Width(uint32 frame);                // guess
    virtual uint32 Height(uint32 frame);               // guess
    virtual uint32 Pitch(uint32 frame);                // guess
    virtual uint32 TotalDataSize();                    // guess
    virtual uint32 DataSize(uint32 frame);             // guess
    virtual void Image31();
    virtual void Image32();
    virtual uint32 PixelFormat();  // guess
    virtual void Image34();  // guess
    virtual cImageEntryValue GetCurrentEntryValue();  // guess
};

class cImageData : public cIImageData, public cSGResource {
public:
    static cIGZUnknown* Create();  // guess
    cImageData();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Clone(cImageData** out);
    virtual void Init(uint32 width, uint32 height, uint32 depth, uint32 format, float unknown, uint32 levels);
    virtual void SetName(const char* name);
    virtual void ReleaseFrontElements(uint32 count);
    virtual void* Lock(uint32 frame);
    virtual void Unlock(uint32 frame, uint32 flags);
    virtual bool HasData();
    virtual uint32 Width(uint32 frame);
    virtual uint32 Height(uint32 frame);
    virtual uint32 Pitch(uint32 frame);
    virtual uint32 TotalDataSize();
    virtual uint32 DataSize(uint32 frame);
    virtual uint32 PixelFormat();
    virtual void Image34();  // guess
    virtual cImageEntryValue GetCurrentEntryValue();  // guess

    static void BuildLevel(cImageLevel& level, uint32 width, uint32 height, uint32 depth, uint32 format);  // guess

    uint32 mFormat = 0;                    // 0x30  guess
    float mUnknown34 = 1.0f;               // 0x34  guess
    std::vector<cImageLevel> mLevels;      // 0x38
    uint32 mCurrentLevel = 0;              // 0x44  guess
    cRZString mName;                       // 0x48
};

cIGZUnknown* cImageData::Create() {
    return static_cast<cIImageData*>(new cImageData);
}

cImageData::cImageData() {}

bool cImageData::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id != 0xfc49f6ee)
        return cSGResource::QueryInterface(id, out);
    *out = this;
    AddRef();
    return true;
}

void cImageData::Clone(cImageData** out) {
    cImageData* copy = new cImageData;
    copy->mFormat = mFormat;
    copy->mUnknown34 = mUnknown34;
    copy->mLevels = mLevels;
    copy->mCurrentLevel = mCurrentLevel;
    copy->mName.std::string::operator=(mName);
    *out = copy;
    copy->AddRef();
}

void cImageData::Init(uint32 width, uint32 height, uint32 depth, uint32 format, float unknown, uint32 levels) {
    mFormat = format;
    mUnknown34 = unknown;
    mCurrentLevel = 0;
    mLevels.resize(levels);
    for (std::vector<cImageLevel>::iterator it = mLevels.begin(); it != mLevels.end(); ++it)
        BuildLevel(*it, width, height, depth, format);
}

void cImageData::SetName(const char* name) {
    mName.assign(name);
}

void cImageData::ReleaseFrontElements(uint32 count) {
    if (count) {
        cImageLevel& level = mLevels[mCurrentLevel];
        if (count >= level.mFrames.size())
            count = level.mFrames.size() - 1;
        for (uint32 i = 0; i < count; ++i)
            level.mFrames.pop_front();
    }
}

void* cImageData::Lock(uint32 frame) {
    return mLevels[mCurrentLevel].mFrames[frame]->Lock();
}

void cImageData::Unlock(uint32 frame, uint32 flags) {
    mLevels[mCurrentLevel].mFrames[frame]->Unlock(flags);
}

bool cImageData::HasData() {
    if (!mLevels.empty()) {
        cImageLevel& level = mLevels[mCurrentLevel];
        if (level.mFrames.empty() || !level.mFrames[0] || !level.mFrames[0]->mDataSize)
            return false;
        return true;
    }
    return false;
}

uint32 cImageData::Width(uint32 frame) {
    return mLevels[mCurrentLevel].mFrames[frame]->mWidth;
}

uint32 cImageData::Height(uint32 frame) {
    return mLevels[mCurrentLevel].mFrames[frame]->mHeight;
}

uint32 cImageData::Pitch(uint32 frame) {
    return mLevels[mCurrentLevel].mFrames[frame]->mPitch;
}

uint32 cImageData::DataSize(uint32 frame) {
    if (!mLevels.empty()) {
        cImageLevel& level = mLevels[mCurrentLevel];
        if (!level.mFrames.empty())
            return level.mFrames[frame]->mDataSize;
    }
    return 0;
}

cImageEntryValue cImageData::GetCurrentEntryValue() {
    cImageLevel& level = mLevels[mCurrentLevel];
    return *reinterpret_cast<cImageEntryValue*>(reinterpret_cast<char*>(&level) + 0x14);
}

// Not matching yet
uint32 cImageData::PixelFormat() {
    switch (mFormat) {
    case 1:
        return GetGraphicSystem()->FindColorFormat(0x20, 8, 8, 8, 8);
    case 2:
        return GetGraphicSystem()->FindColorFormat(0x18, 0, 8, 8, 8);
    case 3:
        return GetGraphicSystem()->FindColorFormat(8, 8, 0, 0, 0);
    case 4:
        return GetGraphicSystem()->FindCompressedFormat(1);
    case 5:
        return GetGraphicSystem()->FindCompressedFormat(3);
    case 6:
        return GetGraphicSystem()->FindCompressedFormat(5);
    case 7:
        return GetGraphicSystem()->FindDepthFormat(8, 0, 8);
    case 8:
        return GetGraphicSystem()->FindDepthFormat(0x10, 0, 0x10);
    case 9:
    default:
        return GetGraphicSystem()->GetDefaultFormat();
    }
}

}  // namespace nGZSceneGraph
