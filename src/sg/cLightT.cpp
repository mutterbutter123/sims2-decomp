// The template that the lights share: their type information and the block they read and write.
#include "cLightTImpl.h"

namespace nGZSceneGraph {
template <class I, int ID>
// Not matching yet
cLightT<I, ID>::cLightT() {}

template <class I, int ID>
// Not matching yet
cLightT<I, ID>::~cLightT() {}

template class cLightT<cILight, 3000>;
template class cLightT<cILight, 4000>;
template class cLightT<cIStandardLight, 0>;
template class cLightT<cITextureLight, 1000>;
template class cLightT<cILinearFogLight, 2000>;
template class cLightT<cIDrawStateLight, 3000>;
}  // namespace nGZSceneGraph
