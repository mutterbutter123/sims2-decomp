// The textured span loops of the 8 soft renderer, instantiated for every texture format.
#include "cSpanTemplates.h"

namespace nGZDrawSoftRender {

template void PlainSpans<cNoKey<cTexA8>, cCopy<cDest8> >(cSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void PlainSpans<cKey<cTex1555>, cCopy<cDest8> >(cSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void PlainSpans<cNoKey<cTex1555>, cCopy<cDest8> >(cSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void PlainSpans<cKey<cTex4444>, cCopy<cDest8> >(cSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void PlainSpans<cNoKey<cTex4444>, cCopy<cDest8> >(cSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void PlainSpans<cKey<cTex8888>, cCopy<cDest8> >(cSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void PlainSpans<cNoKey<cTex8888>, cCopy<cDest8> >(cSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void PlainSpans<cKey<cTex555>, cCopy<cDest8> >(cSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void PlainSpans<cNoKey<cTex555>, cCopy<cDest8> >(cSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void PlainSpans<cKey<cTex565>, cCopy<cDest8> >(cSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void PlainSpans<cKey<cTex888>, cCopy<cDest8> >(cSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cNoKey<cTexA8>, cCopy<cDest8> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cKey<cTex1555>, cCopy<cDest8> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cNoKey<cTex1555>, cCopy<cDest8> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cKey<cTex4444>, cCopy<cDest8> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cNoKey<cTex4444>, cCopy<cDest8> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cKey<cTex8888>, cCopy<cDest8> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cNoKey<cTex8888>, cCopy<cDest8> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cKey<cTex555>, cCopy<cDest8> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cNoKey<cTex555>, cCopy<cDest8> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cKey<cTex565>, cCopy<cDest8> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cKey<cTex888>, cCopy<cDest8> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void TiledSpans<cNoKey<cTexA8>, cCopy<cDest8> >(cTiledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void TiledSpans<cKey<cTex1555>, cCopy<cDest8> >(cTiledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void TiledSpans<cNoKey<cTex1555>, cCopy<cDest8> >(cTiledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void TiledSpans<cKey<cTex4444>, cCopy<cDest8> >(cTiledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void TiledSpans<cNoKey<cTex4444>, cCopy<cDest8> >(cTiledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void TiledSpans<cKey<cTex8888>, cCopy<cDest8> >(cTiledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void TiledSpans<cNoKey<cTex8888>, cCopy<cDest8> >(cTiledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void TiledSpans<cKey<cTex555>, cCopy<cDest8> >(cTiledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void TiledSpans<cNoKey<cTex555>, cCopy<cDest8> >(cTiledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void TiledSpans<cKey<cTex565>, cCopy<cDest8> >(cTiledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void TiledSpans<cKey<cTex888>, cCopy<cDest8> >(cTiledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);

}  // namespace nGZDrawSoftRender
