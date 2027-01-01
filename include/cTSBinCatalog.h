// Shared declaration of nTSCASCore::cTSBinCatalog, used by src/TS/cTSBinCatalog.cpp and
// src/TS/cTSBinCatalogIndex.cpp so both translation units see one class. ClearIndex is kept in
// its own translation unit because the game's SetIndexed and RebuildIndex call it out-of-line;
// defining it in the same TU as those lets the compiler inline it and breaks the match.

#pragma once

#include <map>
#include <vector>
#include "cGZWinIMEProxy.h"
#include "cGZDBSegmentDirectoryFiles.h"

// Global-scope owning pointer for the indexed sim fragments (same shape the collection
// support unit uses for the same objects).
template <class T>
class cAutoPtr {
public:
    cAutoPtr() : mPtr(0) {}
    cAutoPtr(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    cAutoPtr(const cAutoPtr& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    ~cAutoPtr() {
        if (mPtr) mPtr->Release();
    }
    cAutoPtr& operator=(const cAutoPtr& other) {
        if (&other != this) operator=(other.mPtr);
        return *this;
    }
    cAutoPtr& operator=(T* other) {
        if (other != mPtr) {
            T* old = mPtr;
            if (other) other->AddRef();
            mPtr = other;
            if (old) old->Release();
        }
        return *this;
    }
    T** AsPPObj() {
        if (mPtr) {
            T* old = mPtr;
            mPtr = 0;
            old->Release();
        }
        return &mPtr;
    }
    T* operator->() const { return mPtr; }
    operator T*() const { return mPtr; }

    T* mPtr;
};

// The sim fragments held by the instance index. Only ever reached through a pointer here,
// so an empty definition is enough to instantiate the index machinery.
class cITSSimFragment : public cIGZUnknown {  // guess
};

// The instance index: each resource key maps to the fragments found under it.
typedef std::map<cGZPersistResourceKey, std::vector<cAutoPtr<cITSSimFragment> > > tInstanceIndex;  // guess

namespace nTSCASCore {

template <class T>
class cRefHolder {  // guess
public:
    // Not matching yet
    cRefHolder(T* ptr) : mPtr(ptr) {
        if (mPtr) mPtr->AddRef();
    }
    // Not matching yet
    cRefHolder(const cRefHolder& other) : mPtr(other.mPtr) {
        if (mPtr) mPtr->AddRef();
    }
    // Not matching yet
    ~cRefHolder() {
        if (mPtr) mPtr->Release();
    }
    // Not matching yet
    cRefHolder& operator=(const cRefHolder& other) {
        T* old = mPtr;
        if (other.mPtr != old) {
            if (other.mPtr) other.mPtr->AddRef();
            mPtr = other.mPtr;
            if (old) old->Release();
        }
        return *this;
    }
    // Not matching yet
    T* operator->() const { return mPtr; }
    // Not matching yet
    operator T*() const { return mPtr; }

    T* mPtr;
};

class cITSBinFragment : public cIGZUnknown {  // guess
public:
    virtual cGZPersistResourceKey GetKey();  // guess
    virtual void Fragment04(); virtual void Fragment05(); virtual void Fragment06(); virtual void Fragment07();
    virtual void Fragment08(); virtual void Fragment09(); virtual void Fragment10(); virtual void Fragment11();
    virtual void Fragment12(); virtual void Fragment13(); virtual void Fragment14(); virtual void Fragment15();
    virtual void Fragment16(); virtual void Fragment17(); virtual void Fragment18();
    virtual void* GetBin();                  // guess
};

class cITSBin : public cIGZUnknown {  // guess
public:
    virtual cGZPersistResourceKey GetKey();  // guess
    virtual void Bin04(); virtual void Bin05(); virtual void Bin06(); virtual void Bin07();
    virtual void Bin08(); virtual void Bin09(); virtual void Bin10(); virtual void Bin11();
    virtual uint32 GetTypeMask();            // guess
    virtual void Bin13(); virtual void Bin14(); virtual void Bin15(); virtual void Bin16();
    virtual void Bin17(); virtual void Bin18(); virtual void Bin19(); virtual void Bin20();
    virtual void Bin21(); virtual void Bin22(); virtual void Bin23(); virtual void Bin24();
    virtual void Bin25(); virtual void Bin26();
    virtual uint32 GetFlags();               // guess: slot 27
};

class cIBinRecord;  // guess

class cIBinStore : public cIGZUnknown {  // guess
public:
    virtual void Store03(); virtual void Store04(); virtual void Store05(); virtual void Store06();
    virtual void Store07(); virtual void Store08(); virtual void Store09(); virtual void Store10();
    virtual void Store11(); virtual void Store12();
    virtual bool Write(const cGZPersistResourceKey& key, cIBinRecord* record);  // guess
    virtual void Store14();
    virtual bool Contains(const cGZPersistResourceKey& key);  // guess
    virtual void Store16(); virtual void Store17(); virtual void Store18(); virtual void Store19();
    virtual void Store20(); virtual void Store21(); virtual void Store22(); virtual void Store23();
    virtual void Store24(); virtual void Store25(); virtual void Store26(); virtual void Store27();
    virtual void Store28(); virtual void Store29(); virtual void Store30(); virtual void Store31();
    virtual void Store32(); virtual void Store33();
    virtual bool Open(const cGZPersistResourceKey& key, cIBinRecord** record);  // guess
};

class cIBinService : public cIGZUnknown {  // guess
public:
    virtual cIBinStore* GetStore();          // guess
    virtual void Service04(); virtual void Service05(); virtual void Service06(); virtual void Service07();
    virtual void Service08(); virtual void Service09(); virtual void Service10(); virtual void Service11();
    virtual void Service12(); virtual void Service13(); virtual void Service14(); virtual void Service15();
    virtual bool Save(cITSBinFragment* fragment, int flags);  // guess
};

cIBinService* GetBinService();  // guess

class cITSBinType : public cIGZUnknown {  // guess
public:
    virtual void Type03(); virtual void Type04(); virtual void Type05(); virtual void Type06();
    virtual void Type07(); virtual void Type08(); virtual void Type09(); virtual void Type10();
    virtual void Type11();
    virtual uint32 GetId();                  // guess
};

class cITSBinSource : public cIGZUnknown {  // guess
public:
    virtual void Source03(); virtual void Source04(); virtual void Source05(); virtual void Source06();
    virtual void Source07(); virtual void Source08(); virtual void Source09(); virtual void Source10();
    virtual void Source11(); virtual void Source12(); virtual void Source13(); virtual void Source14();
    virtual uint32 GetId();                  // guess
};

class cITSBinFilter : public cIGZUnknown {  // guess
public:
    virtual bool Matches(cITSBin* bin);      // guess
};

class cITSFragmentFilter : public cITSBinFilter {};  // guess

class cTSBinTypeFilter : public cITSFragmentFilter {  // guess
public:
    cTSBinTypeFilter(uint32 type);
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual bool Matches(cITSBin* bin);

    uint32 mRefCount;  // guess
    uint32 mTypes;     // guess
};

typedef std::vector<cRefHolder<cITSBin>, cRZAllocator<cRefHolder<cITSBin> > > tBinList;  // guess
typedef std::vector<cRefHolder<cITSBinFragment>, cRZAllocator<cRefHolder<cITSBinFragment> > > tFragmentList;  // guess

struct cPendingRequest {  // guess
    uint32 mId;  // guess
    int mState;  // guess
};

class cITSBinCatalog : public cIGZUnknown {  // guess
public:
    virtual int LoadSources();                                               // slot 3, guess
    virtual bool AddSource(cITSBinSource* source, bool load);                // guess
    virtual void Catalog05();
    virtual bool HasSource(cITSBinSource* source);                           // guess
    virtual void Catalog07(); virtual void Catalog08();
    virtual bool SaveBins();                                                 // guess
    virtual void ClearAll();                                                 // guess
    virtual void Catalog11();
    virtual uint32 BinCount();                                               // guess
    virtual void GetBinsOfType(tBinList& bins, uint32 types);                // guess
    virtual void GetBins(tBinList& bins, cITSBinFilter* filter);             // guess
    virtual void SortBins();                                                 // guess
    virtual bool MoveBin(cITSBin* bin, int position);                        // guess
    virtual int MoveBinAt(int index, int position, int flags);               // guess
    virtual void Catalog18();
    virtual cITSBinType* FindBinType(uint32 id);                             // guess
    virtual void Catalog20();
    virtual bool SaveFragment(cITSBinFragment* fragment);                    // guess
    virtual void Catalog22(); virtual void Catalog23(); virtual void Catalog24(); virtual void Catalog25();
    virtual bool RemoveFragment(cITSBinFragment* fragment);                  // guess
    virtual bool RemoveFragmentFor(void* object, void* bin);                 // guess
    virtual uint32 FragmentCount(cITSBin* bin);                              // guess
    virtual void GetFragments(tFragmentList& fragments, cITSBin* bin, cITSFragmentFilter* filter, uint32 flags);  // guess
    virtual void GetFragmentsFiltered(cITSBin* bin, cITSFragmentFilter* filter, uint32 flags);  // guess
    virtual void GetFragmentsOfType(cITSBin* bin, uint32 type, uint32 flags);  // guess
    virtual void Catalog32(); virtual void Catalog33();
    virtual bool BinHasFragment(cITSFragmentFilter* filter, cITSBin* bin);   // guess
    virtual bool AnyBinHasFragment(cITSFragmentFilter* filter, uint32 types);  // guess
    virtual void SetIndexed(bool indexed);                                   // guess
    virtual void SetSortMode(uint32 mode);                                   // guess
    virtual void Catalog38(); virtual void Catalog39(); virtual void Catalog40();
    virtual void ClearPending();                                             // guess
    virtual void Catalog42();
    virtual bool TakeFinished(uint32 id, cIGZUnknown** object, bool wait);   // guess
    virtual bool IsPendingDone(uint32 id);                                   // guess
};

class cTSBinCatalog : public cRZSystemService, public cITSBinCatalog {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual bool AddSource(cITSBinSource* source, bool load);
    virtual bool HasSource(cITSBinSource* source);
    virtual uint32 BinCount();
    virtual void GetBinsOfType(tBinList& bins, uint32 types);
    virtual void GetBins(tBinList& bins, cITSBinFilter* filter);
    virtual bool MoveBin(cITSBin* bin, int position);
    virtual bool SaveFragment(cITSBinFragment* fragment);
    virtual cITSBinType* FindBinType(uint32 id);
    virtual void GetFragmentsOfType(cITSBin* bin, uint32 type, uint32 flags);
    virtual bool BinHasFragment(cITSFragmentFilter* filter, cITSBin* bin);
    virtual bool AnyBinHasFragment(cITSFragmentFilter* filter, uint32 types);
    virtual void SetIndexed(bool indexed);
    virtual void SetSortMode(uint32 mode);
    virtual void ClearPending();

    void EnsureLoaded();                                     // guess
    void UpdatePositions();                                  // guess
    void RebuildIndex();                                     // guess
    void IndexBin(cITSBin* bin);                             // guess
    void ClearIndex();                                       // guess
    int IndexOfBin(cITSBin* bin);                            // guess
    cITSBinFragment* FindFragment(void* object, void* bin);  // guess
    void LoadSource(cITSBinSource* source, bool force);      // guess
    void ProcessPending(cPendingRequest* request);           // guess
    void SortIndexedBin(void* bin);                          // guess

    uint32 mLoaded;                                              // guess
    uint32 mBinCount;                                            // guess
    std::vector<cRefHolder<cITSBinSource> > mSources;            // guess
    void* mCustomSource;                                         // guess
    bool mDirty;                                                 // guess
    bool mSourcesLoaded;                                         // guess
    uint32 mNextInstance;                                        // guess
    tBinList mOrder;                                             // guess
    std::map<uint32, std::map<uint32, cRefHolder<cITSBin> > > mBins;  // guess
    std::vector<cRefHolder<cITSBinType> > mBinTypes;             // guess
    std::vector<cPendingRequest> mPending;                       // guess
    std::map<uint32, cRefHolder<cIGZUnknown> > mPendingObjects;  // guess
    std::map<uint32, uint32> mPendingShapes;                     // guess
    tInstanceIndex mIndex;                                        // guess
    bool mIndexed;                                               // guess
    uint32 mSortMode;                                            // guess
    std::map<uint32, uint32> mPositions;                         // guess
    uint32 mUnused94;                                            // guess
};

}  // namespace nTSCASCore