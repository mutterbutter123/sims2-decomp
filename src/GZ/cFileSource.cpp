// Parser file source: path canonicalisation, existence checks and interface queries.
#include "IGZUnknown.h"
#include "cRZString.h"

// guess: class and member names are inferred from behaviour.

class cRZFile {
public:
    static bool FileExists(const cIGZString& path);
};

namespace nGZCommandParser {

class cRZRefCount {
public:
    virtual ~cRZRefCount();
};

class cIParserSource : public cIGZUnknown {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Source03();
    virtual bool Exists(const char* path);
    virtual void Source05();
    virtual void Source06();
    virtual bool CanonicalPath(const char* path, cIGZString* out);
};

class cFileSource : public cIParserSource, public cRZRefCount {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Exists(const char* path);
    virtual bool CanonicalPath(const char* path, cIGZString* out);
};

bool cFileSource::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 1:
    case 0x4d8241bd:
        *out = this;
        AddRef();
        return true;
    }
    return false;
}

bool cFileSource::CanonicalPath(const char* path, cIGZString* out) {
    out->FromChar(path);
    return true;
}

bool cFileSource::Exists(const char* path) {
    cRZString name(path);
    return cRZFile::FileExists(name);
}

}  // namespace nGZCommandParser
