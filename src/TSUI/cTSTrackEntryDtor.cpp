// cTSTrackEntry destructor.
// The class is declared in cTSWinProcEditPlaylistDlg.cpp; the same declaration is
// repeated here so this small destructor can be matched on its own.
#include "cRZAutoRefCount.h"
#include "cRZString.h"

class cTSTrackEntry : public cIGZUnknown {  // guess
public:
    cTSTrackEntry();
    ~cTSTrackEntry();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    cRZAutoRefCount<cIGZString> mName;  // +0x04, guess
    unsigned __int64 mTrack;            // +0x08, guess
    uint32 mRefCount;                   // +0x10, guess
};

cTSTrackEntry::~cTSTrackEntry() {}
