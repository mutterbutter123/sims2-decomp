// cColorBrush: a resizable array of colors.
#include <vector>

#include "IGZUnknown.h"

namespace nGZGraphic4 {

class cIBrush : public cIGZUnknown {
};

class cIColorBrush : public cIBrush {
public:
    virtual void ColorBrush03();                 // guess
    virtual void ColorBrush04();                 // guess
    virtual void Resize(uint32 count);           // guess
    virtual void SetColor(uint32 index, const uint32* color);  // guess
    virtual void ColorBrush07();                 // guess
    virtual void GetColor(uint32* color, uint32 index);        // guess
};

class cColorBrush : public cIColorBrush {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Resize(uint32 count);
    virtual void SetColor(uint32 index, const uint32* color);
    virtual void GetColor(uint32* color, uint32 index);
    virtual ~cColorBrush();

    uint32 mRefCount;               // 0x04  guess
    std::vector<uint32> mColors;    // 0x08  guess
};

bool cColorBrush::QueryInterface(uint32 id, void** out) {
    if (!out)
        return false;
    if (id == 1 || id == 0x9c012573 || id == 0xdc004962) {
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

uint32 cColorBrush::Release() {
    uint32 result = mRefCount - 1;
    mRefCount = result;
    if (result == 0) {
        delete this;
        return 0;
    }
    return result;
}

// Not matching yet
cColorBrush::~cColorBrush() {}

// Not matching yet
void cColorBrush::Resize(uint32 count) {
    mColors.resize(count);
}

void cColorBrush::SetColor(uint32 index, const uint32* color) {
    mColors[index] = *color;
}

// Not matching yet
void cColorBrush::GetColor(uint32* color, uint32 index) {
    uint32 i = index;
    *color = mColors[i];
}

}
