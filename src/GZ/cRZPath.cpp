#include "cRZString.h"
#include <ctype.h>
#include <string.h>

void SplitPath(const cRZString& path, cRZString* drive, cRZString* directory,
               cRZString* name, cRZString* extension);
bool IsValidPath(const cRZString& path);  // guess
bool IsCanonicalAbsolutePathString(const char* path);  // guess

bool IsValidPath(const cRZString& path) {
    return IsCanonicalAbsolutePathString(path.c_str());
}

// An absolute path is either "X:\..." or "\\...", and it must not contain a ".." component.
bool IsCanonicalAbsolutePathString(const char* path) {
    if (!(isalpha(path[0]) && path[1] == ':' && path[2] == '\\') &&
        !(path[0] == '\\' && path[1] == '\\')) {
        return false;
    }
    if (strstr(path, "..\\") != 0) {
        return false;
    }
    return strstr(path, "\\..") == 0;
}
void MakeAbsolutePath(cIGZString& result, const cIGZString& path,
                      const cIGZString& base);  // guess

class cRZPath {
public:
    cRZPath(const cRZString& path);
    ~cRZPath();

    const cRZString& GetFolder();  // guess
    const cRZString& Directory();
    const cRZString& GetDirectory();
    const cRZString& GetPathString();
    cRZString GetName() const;
    cRZString FileName();
    bool IsDirectory();
    bool IsFile();

private:
    bool SetPath(const cRZString& path);  // guess
    void ComposePath(uint32 parts) const;  // guess
    cRZString GetFullPath();  // guess
    const cRZString& GetDrive() const;  // guess; normalized drive accessor

    cRZString mDrive;  // guess
    cRZString mDirectory;  // guess
    cRZString mName;  // guess
    cRZString mExtension;  // guess
    mutable cRZString mPathBuffer;  // guess
};

cRZPath::cRZPath(const cRZString& path) {
    SetPath(path);
}

cRZPath::~cRZPath() {}

// The game passes a null reference as the base path; MakeAbsolutePath checks it for null.
bool cRZPath::SetPath(const cRZString& path) {
    MakeAbsolutePath(mPathBuffer, path, *(const cIGZString*)0);
    SplitPath(mPathBuffer, &mDrive, &mDirectory, &mName, &mExtension);
    return true;
}

const cRZString& cRZPath::GetFolder() {
    if (mName.empty() && !mPathBuffer.empty()) {
        SplitPath(mPathBuffer, nullptr, nullptr, &mName, nullptr);
    }
    return mName;
}

cRZString cRZPath::GetName() const {
    ComposePath(3);
    return mPathBuffer;
}

cRZString cRZPath::FileName() {
    ComposePath(0xc);
    return mPathBuffer;
}

cRZString cRZPath::GetFullPath() {
    ComposePath(15);
    return mPathBuffer;
}

// ComposePath concatenates the requested path parts into the mutable buffer. The game
// declares it const, but the part getters are non-const, so it casts away constness.
void cRZPath::ComposePath(uint32 parts) const {
    cRZPath* self = const_cast<cRZPath*>(this);
    mPathBuffer.clear();
    unsigned char mask = (unsigned char)parts;
    if (mask & 1) mPathBuffer.append(self->GetDrive());
    if (mask & 2) mPathBuffer.append(self->Directory());
    if (mask & 4) mPathBuffer.append(self->GetDirectory());
    if (mask & 8) mPathBuffer.append(self->GetPathString());
}

// The game's drive getter (a01c87ba) normalizes the drive, so it is a real call here and
// must not be inlined; leave it declared-only so the call survives.

bool cRZPath::IsDirectory() {
    const cRZString& directory = Directory();
    const cRZString& extension = GetPathString();
    cRZString path = GetFullPath();
    return !directory.empty() && GetDirectory().empty() && extension.empty() && IsValidPath(path);
}

bool cRZPath::IsFile() {
    cRZString path = GetFullPath();
    return !GetDirectory().empty() && IsValidPath(path);
}
