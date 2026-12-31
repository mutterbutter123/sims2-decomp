#include "IGZUnknown.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cIGZIStream;
class cIGZOStream;

template <class K, int A, int B>
struct cKeyUint32TraitsT {};

template <class Traits>
class cIGZPropertySetT : public cIGZUnknown {};

typedef cKeyUint32TraitsT<unsigned long, -0x144ef323, 0x6bb22f3c> cHitPropertyTraits;  // guess

template <class Traits>
class cGZPropertySetT : public cIGZPropertySetT<Traits> {
public:
    cGZPropertySetT();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Set03();
    virtual void Set04();
    virtual void Set05();
    virtual void Set06();
    virtual void Set07();
    virtual void Set08();
    virtual void Set09();
    virtual void Set10();
    virtual void Set11();
    virtual void Set12(const cGZPropertySetT& other);
    virtual ~cGZPropertySetT();

    char mData[0x14];  // guess
};

class cPropertySetStreamer {
public:
    cPropertySetStreamer();
    ~cPropertySetStreamer();
    bool Write(cIGZOStream& stream, cGZPropertySetT<cHitPropertyTraits>* set, unsigned int format);

    char mData[0x10];  // guess
};

struct cGZPersistResourceKey {  // guess
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;
};

class cIGZPersistResource : public cIGZUnknown {
public:
    virtual void Resource03();
    virtual void Resource04();
    virtual void Resource05();
    virtual void Resource06();
    virtual void Resource07();
    virtual void Resource08();
    virtual void Resource09();
    virtual void Resource10();
    virtual void Resource11();
};

class cIHitResource : public cIGZPersistResource {  // guess
public:
    virtual bool Read(cIGZIStream& stream, unsigned long version, cIGZUnknown* unknown);   // guess
    virtual bool Write(cIGZOStream& stream, unsigned long version, cIGZUnknown* unknown);  // guess
    virtual bool Clone(uint32 id, void** out);                                             // guess

    cGZPersistResourceKey mKey;  // guess
};

class cHitPropertySetResource : public cGZPropertySetT<cHitPropertyTraits>, public cIHitResource {
public:
    cHitPropertySetResource();
    cHitPropertySetResource(const cGZPersistResourceKey& key);  // guess
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cHitPropertySetResource() {}
    virtual void Resource14();
    virtual bool Resource15(cIGZIStream& stream, unsigned long version, cIGZUnknown* unknown);  // guess
    virtual bool Resource16(cIGZIStream& stream, unsigned long version, cIGZUnknown* unknown);  // guess
    virtual bool Write_Binary(cIGZOStream& stream, unsigned long version, cIGZUnknown* unknown);  // guess
    virtual bool Write_XML(cIGZOStream& stream, unsigned long version, cIGZUnknown* unknown);     // guess
    virtual bool Read(cIGZIStream& stream, unsigned long version, cIGZUnknown* unknown);   // guess
    virtual bool Write(cIGZOStream& stream, unsigned long version, cIGZUnknown* unknown);  // guess
    virtual bool Clone(uint32 id, void** out);                                             // guess
};

// guess: stands in for the constructor, so the vtables are emitted here
cHitPropertySetResource::cHitPropertySetResource() {}

cHitPropertySetResource::cHitPropertySetResource(const cGZPersistResourceKey& key) {
    mKey = key;
}

bool cHitPropertySetResource::Write_Binary(cIGZOStream& stream, unsigned long version, cIGZUnknown* unknown) {
    cPropertySetStreamer streamer;
    return streamer.Write(stream, this, 0);
}

bool cHitPropertySetResource::Write_XML(cIGZOStream& stream, unsigned long version, cIGZUnknown* unknown) {
    cPropertySetStreamer streamer;
    return streamer.Write(stream, this, 1);
}

bool cHitPropertySetResource::Read(cIGZIStream& stream, unsigned long version, cIGZUnknown* unknown) {
    if (mKey.mType != 0xebfee345) {
        if (mKey.mType != 0xebfee349)
            return false;
        return Resource15(stream, version, unknown);
    }
    return Resource16(stream, version, unknown);
}

bool cHitPropertySetResource::Write(cIGZOStream& stream, unsigned long version, cIGZUnknown* unknown) {
    if (mKey.mType != 0xebfee345) {
        if (mKey.mType != 0xebfee349)
            return false;
        return Write_XML(stream, version, unknown);
    }
    return Write_Binary(stream, version, unknown);
}

bool cHitPropertySetResource::Clone(uint32 id, void** out) {
    cHitPropertySetResource* copy = new cHitPropertySetResource(mKey);
    copy->Set12(*static_cast<cGZPropertySetT<cHitPropertyTraits>*>(this));
    return copy->QueryInterface(id, out);
}
