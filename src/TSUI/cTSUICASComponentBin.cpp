// cTSUICASComponentBin: a create-a-sim UI component.
#include "IGZUnknown.h"

// guess: class layouts and interface names are inferred from behaviour.

class cGZWinTextEdit : public cIGZUnknown {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
};

namespace nTSUICAS {

class cTSUICASComponent : public cGZWinTextEdit {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    char mData04[0x28c];  // guess
};

class cITSUICASComponentBin : public cIGZUnknown {};  // guess

class cTSUICASComponentBin : public cTSUICASComponent, public cITSUICASComponentBin {
public:
    virtual bool QueryInterface(uint32 id, void** out);
};

bool cTSUICASComponentBin::QueryInterface(uint32 id, void** out) {
    if (id != 0x2caa06e1) return cTSUICASComponent::QueryInterface(id, out);
    if (!out) return false;
    *out = static_cast<cITSUICASComponentBin*>(this);
    cGZWinTextEdit::AddRef();
    return true;
}

}  // namespace nTSUICAS
