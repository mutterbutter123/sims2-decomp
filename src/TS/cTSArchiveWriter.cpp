// cTSArchiveWriter: writes an archive package.
#include <vector>
#include "IGZUnknown.h"
#include "cRZString.h"

// guess: class, member and method names here are inferred from behaviour and from the Mac version.

class cTSCrc128 {  // guess
public:
    uint32 mData[4];
};

class cPackageInfo {  // guess
public:
    cPackageInfo();
    ~cPackageInfo();

    cTSCrc128 mCrc;          // guess
    cRZString mUnknown10;    // guess
    cRZString mUnknown30;    // guess
    cRZString mUnknown50;    // guess
    cRZString mUnknown70;    // guess
    cRZString mUnknown90;    // guess
    uint32 mSize;            // guess
};

class cITSArchiveWriter : public cIGZUnknown {
public:
    virtual void Writer03();  // guess
    virtual void Writer04();  // guess
    virtual void Writer05();  // guess
    virtual void Writer06();  // guess
    virtual bool AddFile(void* type, void* fileName, uint32* guid, void* version, void* description);  // guess
    virtual bool Writer08(cPackageInfo& info);  // guess
    virtual void Writer09();  // guess
    virtual bool AddRequiredPack(const cIGZString& pack);  // guess
    virtual void Writer11();  // guess
    virtual void Writer12();  // guess
};

class cTSArchiveWriter : public cITSArchiveWriter {
public:
    cTSArchiveWriter();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cTSArchiveWriter();
    virtual bool AddRequiredPack(const cIGZString& pack);  // guess
    virtual bool AddFile(void* type, void* fileName, uint32* guid, void* version, void* description);

    uint32 mData[20];  // guess
    std::vector<cRZString> mRequiredPacks;  // guess
    uint32 mUnknown60[8];  // guess
};

// guess
cTSArchiveWriter::cTSArchiveWriter() {}

bool cTSArchiveWriter::AddFile(void* type, void* fileName, uint32* guid, void* version, void* description) {
    cPackageInfo info;
    info.mUnknown30 = *static_cast<cIGZString*>(type);
    info.mUnknown50 = *static_cast<cIGZString*>(fileName);
    info.mCrc = *reinterpret_cast<cTSCrc128*>(guid);
    info.mUnknown10 = *static_cast<cIGZString*>(version);
    info.mUnknown90 = *static_cast<cIGZString*>(description);
    bool result = Writer08(info);
    return result;
}

bool cTSArchiveWriter::AddRequiredPack(const cIGZString& pack) {
    bool result = false;
    if (pack.Strlen()) {
        mRequiredPacks.push_back(cRZString(pack));
        result = true;
    }
    return result;
}
