// Definitions of the light template members, for the sources that instantiate them.
#pragma once

#include "cSGResource.h"
#include "cSGStream.h"

namespace nGZSceneGraph {
template <class I, class Impl>
void cObjectGraphNodeT<I, Impl>::Read(cSGReader& reader) {
    mImpl.cObjectGraphNodeImpl::Read(this, reader);
}

template <class I, class Impl>
void cObjectGraphNodeT<I, Impl>::Write(cSGStream& stream) {
    mImpl.cObjectGraphNodeImpl::Write(this, stream);
}

template <class I, class Impl>
void cReferentNodeT<I, Impl>::Read(cSGReader& reader) {
    this->mImpl.Read(this, reader);
}

template <class I, class Impl>
void cReferentNodeT<I, Impl>::Write(cSGStream& stream) {
    this->mImpl.Write(this, stream);
}

template <class I, int ID>
void cLightT<I, ID>::Read(cSGReader& reader) {
    cResourceTypeInfo info = reader.ReadTypeInfo();
    cSGResource::Read(reader);
    cReferentNodeT<I, cReferentNodeImpl>::Read(reader);
}

template <class I, int ID>
cResourceTypeInfo cLightT<I, ID>::GetTypeInfo() {
    return cResourceTypeInfo(new cRZString("cLightT"), 0, 1);
}

template <class I, int ID>
void cLightT<I, ID>::Write(cSGStream& stream) {
    stream.WriteTypeInfo(cLightT::GetTypeInfo());
    cSGResource::Write(stream);
    cReferentNodeT<I, cReferentNodeImpl>::Write(stream);
}

}  // namespace nGZSceneGraph
