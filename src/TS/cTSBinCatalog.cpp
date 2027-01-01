// nTSCASCore::cTSBinCatalog: the bins of the wardrobe and their outfit fragments.
#include <map>
#include <vector>
#include "cGZWinIMEProxy.h"
#include "cGZDBSegmentDirectoryFiles.h"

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

class cITSFragmentFilter {  // guess
public:
    virtual bool Matches();                  // guess
};

class cTSBinTypeFilter : public cITSFragmentFilter {  // guess
public:
    cTSBinTypeFilter(uint32 type);

    uint32 mData[2];  // guess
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
    std::map<uint32, uint32> mIndex;                             // guess
    bool mIndexed;                                               // guess
    uint32 mSortMode;                                            // guess
    std::map<uint32, uint32> mPositions;                         // guess
    uint32 mUnused94;                                            // guess
};

bool cTSBinCatalog::QueryInterface(uint32 id, void** out) {
    switch (id) {
    case 0x2c4f2954:
        *out = static_cast<cITSBinCatalog*>(this);
        static_cast<cIGZSystemService*>(this)->AddRef();
        return true;
    default:
        return cRZSystemService::QueryInterface(id, out);
    }
}

void cTSBinCatalog::SetSortMode(uint32 mode) {
    if (mSortMode != mode && mode <= 1) {
        mSortMode = mode;
        if (!mDirty) UpdatePositions();
    }
}

uint32 cTSBinCatalog::BinCount() {
    EnsureLoaded();
    if (mDirty) SortBins();
    return mOrder.size();
}

void cTSBinCatalog::SetIndexed(bool indexed) {
    if (mIndexed != indexed) {
        mIndexed = indexed;
        if (indexed) {
            if (mLoaded) RebuildIndex();
        } else {
            ClearIndex();
        }
    }
}

void cTSBinCatalog::ClearPending() {
    mPending.clear();
    mPendingObjects.clear();
}

cITSBinType* cTSBinCatalog::FindBinType(uint32 id) {
    for (std::vector<cRefHolder<cITSBinType> >::iterator it = mBinTypes.begin(); it != mBinTypes.end(); ++it) {
        if ((*it)->GetId() == id) return *it;
    }
    return 0;
}

bool cTSBinCatalog::MoveBin(cITSBin* bin, int position) {
    int index = IndexOfBin(bin);
    if (index >= 0) return MoveBinAt(index, position, 0) != index;
    return false;
}

bool cTSBinCatalog::HasSource(cITSBinSource* source) {
    if (source) {
        uint32 id = source->GetId();
        for (std::vector<cRefHolder<cITSBinSource> >::iterator it = mSources.begin(); it != mSources.end(); ++it) {
            if ((*it)->GetId() == id) return true;
        }
    }
    return false;
}

void cTSBinCatalog::GetFragmentsOfType(cITSBin* bin, uint32 type, uint32 flags) {
    if (type == 0xffffffff) {
        GetFragmentsFiltered(bin, 0, flags);
    } else {
        cTSBinTypeFilter filter(type);
        GetFragmentsFiltered(bin, &filter, flags);
    }
}

bool cTSBinCatalog::AnyBinHasFragment(cITSFragmentFilter* filter, uint32 types) {
    for (tBinList::iterator it = mOrder.begin(); it != mOrder.end(); ++it) {
        cITSBin* bin = *it;
        if (types == 0xffffffff || (bin->GetTypeMask() & types)) {
            if (BinHasFragment(filter, bin)) return true;
        }
    }
    return false;
}

bool cTSBinCatalog::BinHasFragment(cITSFragmentFilter* filter, cITSBin* bin) {
    tFragmentList fragments;
    GetFragments(fragments, bin, filter, 0);
    return !fragments.empty();
}

void cTSBinCatalog::GetBinsOfType(tBinList& bins, uint32 types) {
    EnsureLoaded();
    bins.clear();
    if (mDirty) SortBins();
    for (tBinList::iterator it = mOrder.begin(), end = mOrder.end(); it != end; ++it) {
        if ((*it)->GetTypeMask() & types) bins.push_back(*it);
    }
}

void cTSBinCatalog::GetBins(tBinList& bins, cITSBinFilter* filter) {
    EnsureLoaded();
    bins.clear();
    if (mDirty) SortBins();
    if (filter) {
        for (tBinList::iterator it = mOrder.begin(), end = mOrder.end(); it != end; ++it) {
            if (filter->Matches(*it)) bins.push_back(*it);
        }
    } else {
        bins = mOrder;
    }
}

bool cTSBinCatalog::AddSource(cITSBinSource* source, bool load) {
    if (!source) return false;
    if (!HasSource(source)) {
        mSources.push_back(cRefHolder<cITSBinSource>(source));
        if (load) {
            LoadSource(source, true);
        } else {
            mSourcesLoaded = false;
        }
    }
    return true;
}

bool cTSBinCatalog::SaveFragment(cITSBinFragment* fragment) {
    EnsureLoaded();
    cIBinStore* store = GetBinService()->GetStore();
    if (!store->Contains(fragment->GetKey())) return false;
    bool saved = GetBinService()->Save(fragment, 0);
    if (saved && mIndexed) SortIndexedBin(fragment->GetBin());
    return saved;
}

}  // namespace nTSCASCore
