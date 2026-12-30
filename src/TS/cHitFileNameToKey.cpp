#include <string.h>

#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

typedef unsigned __int64 uint64;

struct cGZPersistResourceKey {
    uint32 mType;          // guess
    uint32 mGroup;         // guess
    uint32 mInstance;      // guess
    uint32 mInstanceHigh;  // guess
};

class cRZPath {  // guess
public:
    cRZPath(const cRZString& path);
    ~cRZPath();
    const cRZString& Title();      // guess
    const cRZString& Extension();  // guess
    const cRZString& FileName();   // guess
    const cRZString& GetDirectory();  // guess

    char mData[0xa0];  // guess
};

class cIGZPersistFileTypes : public cIGZUnknown {  // guess
public:
    virtual void Types03();                                                    // guess
    virtual bool GetTypeFromExtension(const cIGZString& extension, uint32& type);  // guess
};

class cIGZPersistDBSegmentDirectoryFiles : public cIGZUnknown {  // guess
public:
    virtual void Files03(); virtual void Files04(); virtual void Files05(); virtual void Files06();
    virtual void Files07(); virtual void Files08(); virtual void Files09(); virtual void Files10();
    virtual uint32 GetGroupID();                    // guess
    virtual cIGZPersistFileTypes* GetFileTypes();  // guess
};

class cIGZFileNameToResKeyConverter : public cIGZUnknown {  // guess
public:
    virtual bool CreateFileNameFromKey() = 0;  // guess: not in this file
    virtual bool FileNameToKey(const cIGZString& name, cGZPersistResourceKey& key,
                               cIGZPersistDBSegmentDirectoryFiles* files) = 0;
    virtual bool IsFileNameValid() = 0;  // guess: not in this file
};

uint32 HashName(const char* name, bool ignoreCase);      // guess
uint32 HashNameHigh(const char* name, bool ignoreCase);  // guess
uint32 HexStringToUint32(const char* text);

class cHitFileNameToResKeyConverter : public cIGZFileNameToResKeyConverter {
public:
    cHitFileNameToResKeyConverter();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool CreateFileNameFromKey();
    virtual bool FileNameToKey(const cIGZString& name, cGZPersistResourceKey& key,
                               cIGZPersistDBSegmentDirectoryFiles* files);
    virtual bool IsFileNameValid();
    virtual ~cHitFileNameToResKeyConverter();
    virtual bool EndsInId(const cIGZString& name);
    virtual bool BeginsWithId(const cIGZString& name);
    virtual uint64 GuidFromFilename(const cIGZString& name);

    uint32 mRefCount;  // guess
};

// guess: stands in for the constructor, so the vtable is emitted here
cHitFileNameToResKeyConverter::cHitFileNameToResKeyConverter() {}

bool cHitFileNameToResKeyConverter::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x489b753d:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

// Not matching yet
bool cHitFileNameToResKeyConverter::FileNameToKey(const cIGZString& name, cGZPersistResourceKey& key,
                                                  cIGZPersistDBSegmentDirectoryFiles* files) {
    cIGZPersistFileTypes* fileTypes = files->GetFileTypes();
    if (!fileTypes)
        return false;
    cRZPath path = cRZPath(cRZString(name));
    cRZString title(path.Title());
    cRZString extension(path.Extension());
    uint32 type;
    if (fileTypes->GetTypeFromExtension(extension, type)) {
        uint64 guid = GuidFromFilename(name);
        if (!guid) {
            uint32 high = HashNameHigh(title.ToChar(), true);
            uint32 low = HashName(title.ToChar(), false) | 0xff000000;
            guid = (static_cast<uint64>(high) << 32) | low;
        }
        key.mType = type;
        key.mGroup = files->GetGroupID();
        key.mInstance = static_cast<uint32>(guid);
        key.mInstanceHigh = static_cast<uint32>(guid >> 32);
        return true;
    }
    return false;
}

bool cHitFileNameToResKeyConverter::EndsInId(const cIGZString& name) {
    cRZPath path(name);
    cRZString title(path.GetDirectory(), 0, -1);
    uint32 length = title.Strlen();
    if (length >= 8) {
        const char* text = title.c_str();
        for (uint32 i = length - 8; i < length; ++i) {
            if (!strchr("0123456789abcdefABCDEF", text[i]))
                return false;
        }
        return true;
    }
    return false;
}

bool cHitFileNameToResKeyConverter::BeginsWithId(const cIGZString& name) {
    cRZPath path(name);
    cRZString title(path.GetDirectory(), 0, -1);
    if (title.Strlen() >= 8) {
        const char* text = title.c_str();
        for (int i = 0; i < 8; ++i) {
            if (!strchr("0123456789abcdefABCDEF", text[i]))
                return false;
        }
        return true;
    }
    return false;
}

// Not matching yet
uint64 cHitFileNameToResKeyConverter::GuidFromFilename(const cIGZString& name) {
    if (EndsInId(name)) {
        cRZPath path = cRZPath(cRZString(name));
        cRZString title(path.FileName());
        title = title.Right(8);
        return HexStringToUint32(title.ToChar());
    }
    if (BeginsWithId(name)) {
        cRZPath path = cRZPath(cRZString(name));
        cRZString title(path.FileName());
        title = title.Left(8);
        return HexStringToUint32(title.ToChar());
    }
    return 0;
}
