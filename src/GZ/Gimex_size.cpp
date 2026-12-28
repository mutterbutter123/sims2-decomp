// Gimex codec dispatch wrappers.
// This unit uses the cpp_size profile (/O1) because the game's Gimex library
// glue was built size-optimised, unlike the surrounding cGZGimexReader /
// cGZGimexWriter units (cpp_size_noeh).

struct GimexStream;  // guess

// guess: one entry of the Gimex codec table (0x24 bytes each). The read
// codec table starts with the read-frame hook, followed by the close-read
// hook.
struct GimexCodec {
    int (__stdcall *ReadFrame)(GimexStream* stream, void* info, void* pixels, unsigned int pitch);  // guess
    int (__stdcall *CloseRead)(GimexStream* stream);  // guess
    char mUnknown08[0x1c];  // guess
};

extern GimexCodec sGimexCodecs[];  // guess
extern int sGimexCurrentCodec;     // guess

bool __stdcall GimexCloseRead(GimexStream* stream) {
    return sGimexCodecs[sGimexCurrentCodec].CloseRead(stream) != 0;
}
