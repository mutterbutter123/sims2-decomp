// nGZGraphic4::cVertexFormatsManager: keeps the vertex formats that were made and their element lists.
#include <vector>

#include "IGZUnknown.h"
#include "cRZAutoRefCountAssign.h"

// guess: member, type and method names are inferred from the code.

namespace nGZGraphic4 {

struct cVertexElement {  // guess
    int mType;                  // guess
    bool mNormalized;           // guess
    int mUsage;                 // guess
    unsigned char mStream;      // guess
    unsigned char mIndex;       // guess
};

class cITSObject : public cIGZUnknown {};  // guess

class cVertexFormatTable : public cIGZUnknown {  // guess
public:
    char mUnknown04[8];                                   // guess
    std::vector<std::vector<cVertexElement> > mStreams;  // guess
};

class cIVertexFormatsManager : public cIGZUnknown {};  // guess

class cVertexFormatsManager : public cIVertexFormatsManager {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void ReleaseUnused();                                                  // guess
    virtual void AddElement(uint32 stream, int usage, int type, bool normalized);  // guess
    virtual void Manager05();
    virtual void Manager06();
    virtual void Manager07();
    virtual void Manager08();
    virtual ~cVertexFormatsManager();

    std::vector<cRZAutoRefCount<cITSObject> > mFormats;  // guess
    cRZAutoRefCount<cVertexFormatTable> mTable;           // guess
    bool mDirty;                                          // guess
};

void cVertexFormatsManager::ReleaseUnused() {
    for (std::vector<cRZAutoRefCount<cITSObject> >::iterator it = mFormats.begin(); it != mFormats.end(); ++it) {
        if (*it) {
            (*it)->AddRef();
            if ((*it)->Release() == 1) *it = 0;
        }
    }
    mDirty = true;
}

void cVertexFormatsManager::AddElement(uint32 stream, int usage, int type, bool normalized) {
    std::vector<std::vector<cVertexElement> >& streams = mTable->mStreams;
    if (stream >= streams.size()) streams.resize(stream + 1);

    cVertexElement element;
    element.mType = type;
    element.mNormalized = normalized;
    element.mUsage = usage;
    element.mStream = stream;
    element.mIndex = streams[stream].size();
    streams[stream].push_back(element);
}

}  // namespace nGZGraphic4
