// GUIDTranslation: maps persistent object GUIDs to run-time identifiers.
#include "IGZUnknown.h"
#include <vector>

class cStreamVersion {  // guess
public:
    cStreamVersion(uint32 version);

    uint32 mData[5];
};

class cIGZOStream : public cIGZUnknown {
public:
    virtual void OutUnknown03();
    virtual void OutUnknown04();
    virtual void OutUnknown05();
    virtual void OutUnknown06();
    virtual void OutUnknown07();
    virtual void OutUnknown08();
    virtual bool WriteUint32(uint32 value);  // guess
    virtual void OutUnknown10();
    virtual void OutUnknown11();
    virtual void OutUnknown12();
    virtual void OutUnknown13();
    virtual void OutUnknown14();
    virtual void OutUnknown15();
    virtual void OutUnknown16();
    virtual void OutUnknown17();
    virtual bool GetError();                 // guess
    virtual void SetVersion(cStreamVersion* version);  // guess
};

class cIGZIStream;

class cIGZSerializable : public cIGZUnknown {
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

struct GUIDPair {  // guess
    uint32 mField0;  // guess
    uint32 mField1;  // guess
    uint32 mField2;  // guess

    bool Write(cIGZOStream& stream);  // guess
};

class GUIDTranslation : public cIGZSerializable, public std::vector<GUIDPair> {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 Release();
    virtual bool Write(cIGZOStream& stream);

    uint32 mRefCount;  // guess
};

bool GUIDTranslation::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
        *out = static_cast<cIGZUnknown*>(this);
        AddRef();
        return true;
    case 0xe4fda3d4:
        *out = static_cast<cIGZSerializable*>(this);
        AddRef();
        return true;
    }
    return false;
}

uint32 GUIDTranslation::Release() {
    if (mRefCount <= 1) {
        delete this;
        return 0;
    }
    return --mRefCount;
}

bool GUIDTranslation::Write(cIGZOStream& stream) {
    stream.SetVersion(new cStreamVersion(0x55));
    uint32 classId = GetGZCLSID();
    stream.WriteUint32(classId);
    stream.WriteUint32(0x55);
    stream.WriteUint32(0);
    uint32 count = (uint32)size();
    stream.WriteUint32(count);
    for (uint32 i = 0; i < count; ++i) {
        at(i).Write(stream);
    }
    return !stream.GetError();
}
