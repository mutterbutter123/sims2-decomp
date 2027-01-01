// The textured span loops of the 565 soft renderer, instantiated for every texture format.
#include "cSpanTemplates.h"

namespace nGZDrawSoftRender {

template void PlainSpans<cNoKey<cTexA8>, cCopy<cDest565> >(cSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void PlainSpans<cKey<cTex4444>, cCopy<cDest565> >(cSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void PlainSpans<cNoKey<cTex4444>, cCopy<cDest565> >(cSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void PlainSpans<cKey<cTex565>, cCopy<cDest565> >(cSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void PlainSpans<cKey<cTex8888>, cCopy<cDest565> >(cSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void PlainSpans<cNoKey<cTex8888>, cCopy<cDest565> >(cSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void PlainSpans<cNoKey<cTexA8>, cBlend<cDest565> >(cSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cNoKey<cTexA8>, cCopy<cDest565> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cKey<cTex4444>, cCopy<cDest565> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cNoKey<cTex4444>, cCopy<cDest565> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cKey<cTex565>, cCopy<cDest565> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cKey<cTex8888>, cCopy<cDest565> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cNoKey<cTex8888>, cCopy<cDest565> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cNoKey<cTexA8>, cBlend<cDest565> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cKey<cTex4444>, cBlend<cDest565> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cNoKey<cTex4444>, cBlend<cDest565> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cKey<cTex555>, cBlend<cDest565> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cNoKey<cTex555>, cBlend<cDest565> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cKey<cTex565>, cBlend<cDest565> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cNoKey<cTex565>, cBlend<cDest565> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cKey<cTex888>, cBlend<cDest565> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cNoKey<cTex888>, cBlend<cDest565> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cKey<cTex8888>, cBlend<cDest565> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void ScaledSpans<cNoKey<cTex8888>, cBlend<cDest565> >(cScaledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void TiledSpans<cNoKey<cTexA8>, cCopy<cDest565> >(cTiledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void TiledSpans<cKey<cTex4444>, cCopy<cDest565> >(cTiledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void TiledSpans<cNoKey<cTex4444>, cCopy<cDest565> >(cTiledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void TiledSpans<cKey<cTex565>, cCopy<cDest565> >(cTiledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void TiledSpans<cKey<cTex8888>, cCopy<cDest565> >(cTiledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void TiledSpans<cNoKey<cTex8888>, cCopy<cDest565> >(cTiledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);
template void TiledSpans<cNoKey<cTexA8>, cBlend<cDest565> >(cTiledSpan*, int, cSpanArg24, cSpanArg24, cSpanArg32);

}  // namespace nGZDrawSoftRender
