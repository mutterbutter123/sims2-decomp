// cTSGameTip::~cTSGameTip.
// Kept in its own translation unit: the game's deleting destructor (??_G) calls this
// destructor instead of inlining it, which only happens when the body is not visible there.
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

struct cGZPersistResourceKey {
    uint32 mType;
    uint32 mGroup;
    uint32 mInstance;
    uint32 mInstanceHigh;  // guess
};

class cIGZOStream : public cIGZUnknown {  // guess
public:
    virtual void Out03();
    virtual void Out04();
    virtual void Out05();
    virtual bool WriteSint16(short value);    // guess
    virtual bool WriteUint16(uint16 value);   // guess
    virtual void Out08();
    virtual bool WriteUint32(uint32 value);   // guess
};

class cIGZIStream : public cIGZUnknown {  // guess
public:
    virtual void In03();
    virtual void In04();
    virtual void In05();
    virtual bool ReadSint16(short& value);    // guess
    virtual bool ReadUint16(uint16& value);   // guess
    virtual void In08();
    virtual bool ReadUint32(uint32& value);   // guess
};

class cIGZPersistResource : public cIGZUnknown {  // guess
public:
    virtual cGZPersistResourceKey GetKey() const;                // guess
    virtual bool SetKey(const cGZPersistResourceKey& key);       // guess
    virtual uint32 GetType() const;                              // guess
    virtual uint32 GetGroup() const;                             // guess
    virtual uint32 GetInstance() const;                          // guess
    virtual void Resource08();
    virtual void Resource09();
    virtual void Resource10();
    virtual void Resource11();
};

class cGZPersistResource : public cIGZPersistResource {  // guess
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cGZPersistResource();

    uint32 mUnknown04[6];  // guess
};

class cIGZSerializable : public cIGZUnknown {  // guess
public:
    virtual bool Write(cIGZOStream& stream) = 0;
    virtual bool Read(cIGZIStream& stream) = 0;
    virtual uint32 GetGZCLSID() = 0;
};

class cITSGameTip : public cIGZUnknown {  // guess
public:
    virtual uint32 GetID() = 0;
    virtual void Tip04() = 0;
    virtual void Tip05() = 0;
    virtual void Tip06() = 0;
    virtual void Tip07() = 0;
    virtual void Tip08() = 0;
    virtual bool GetName(cIGZString& out) = 0;
    virtual bool GetText(cIGZString& out) = 0;
    virtual bool GetTitle(cIGZString& out) = 0;
};

class cTSGameTip : public cGZPersistResource, public cIGZSerializable, public cITSGameTip {  // guess
public:
    cTSGameTip();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSGameTip();
    virtual bool Write(cIGZOStream& stream);
    virtual bool Read(cIGZIStream& stream);
    virtual uint32 GetGZCLSID();
    virtual uint32 GetID();
    virtual bool GetName(cIGZString& out);
    virtual bool GetText(cIGZString& out);
    virtual bool GetTitle(cIGZString& out);

    short mNameStringID;   // guess
    short mTextStringID;   // guess
    short mTitleStringID;  // guess
    uint16 mEP;            // guess
    uint32 mIconID;        // guess
};

// The three vtable stores are the compiler's own; the body just chains to the base destructor.
cTSGameTip::~cTSGameTip() {}
