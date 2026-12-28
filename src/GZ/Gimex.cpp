// The Gimex C API wrappers. Built with the cpp_size_noeh profile, like the other Gimex units.
#include "cRZString.h"

struct GimexStream;    // guess
struct cGZGimexInfo;   // guess

// guess: one entry of the Gimex codec table (stride 0x24).
struct GimexCodec {
    int (__stdcall *Write)(GimexStream* stream, cGZGimexInfo* info, void* pixels, uint32 pitch);  // guess
    int (__stdcall *CloseWrite)(GimexStream* stream);  // guess
    char mUnknown[0x1c];  // guess
};

extern GimexCodec gGimexCodecs[];  // guess
extern int gGimexCurrentCodec;     // guess

bool __stdcall GimexWriteFrame(GimexStream* stream, cGZGimexInfo* info, void* pixels, uint32 pitch) {
    return gGimexCodecs[gGimexCurrentCodec].Write(stream, info, pixels, pitch) != 0;
}

bool __stdcall GimexCloseWrite(GimexStream* stream) {
    return gGimexCodecs[gGimexCurrentCodec].CloseWrite(stream) != 0;
}
