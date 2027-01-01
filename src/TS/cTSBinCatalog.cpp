// nTSCASCore::cTSBinCatalog: the bins of the wardrobe and their outfit fragments.
// The class declaration lives in include/cTSBinCatalog.h so that ClearIndex, which is kept in
// src/TS/cTSBinCatalogIndex.cpp, and the functions below see one class.
#include "cTSBinCatalog.h"

namespace nTSCASCore {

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
    // ClearIndex is defined in cTSBinCatalogIndex.cpp so the compiler cannot inline it here;
    // the game calls it out-of-line.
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

void cTSBinCatalog::RebuildIndex() {
    if (mIndexed) {
        EnsureLoaded();
        ClearIndex();
        // The game reaches SortBins through the catalog interface vtable stored at +0x1c
        // (the cITSBinCatalog subobject), not through the primary vtable.
        if (mDirty) static_cast<cITSBinCatalog&>(*this).SortBins();
        tBinList::iterator it = mOrder.begin();
        tBinList::iterator end = mOrder.end();
        for (; it != end; ++it) {
            IndexBin(*it);
        }
    }
}

}  // namespace nTSCASCore
