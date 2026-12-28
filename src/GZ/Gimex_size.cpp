// Gimex codec dispatch wrappers and format table helpers.
// These are plain __stdcall functions with no class, so they live in their own
// source file (the reader/writer units only declare them as externs).
// This unit uses the cpp_size profile (/O1) because the game's Gimex library
// glue was built size-optimised, unlike the surrounding cGZGimexReader /
// cGZGimexWriter units (cpp_size_noeh).

struct GimexStream;  // guess
struct cGZGimexInfo;  // guess
class cIGZFile;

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

// guess: one row of the Gimex format table (0x24 bytes each). The first
// field is null past the last row.
struct GimexFormat {
    void* mAbout;  // guess: null marks the end of the table
    int (__stdcall *Identify)(const cIGZFile* file);  // guess
    char mUnknown08[4];  // guess
    cGZGimexInfo* (__stdcall *GetInfo)(GimexStream* stream, unsigned int index);  // guess
    char mUnknown10[0x14];  // guess
};

extern GimexFormat gGimexFormats[];  // guess
extern int gGimexCurrentFormat;      // guess

// guess: number of formats in the Gimex format table
int __stdcall GimexGetFormatCount() {
    int count = 0;
    if (gGimexFormats[0].mAbout) {
        const GimexFormat* format = gGimexFormats;
        do {
            format++;
            count++;
        } while (format->mAbout);
    }
    return count;
}

// guess: sets the current format; 0 for a negative id or one past the table
void __stdcall GimexSetType(int type) {
    if (type >= GimexGetFormatCount() || type < 0)
        type = 0;
    gGimexCurrentFormat = type;
}

// guess: the current format id
int __stdcall GimexGetType() {
    return gGimexCurrentFormat;
}

// guess: asks the current format to identify a file
int __stdcall GimexIdentify(const cIGZFile* file) {
    return gGimexFormats[gGimexCurrentFormat].Identify(file);
}

// guess: asks the current format for frame info
cGZGimexInfo* __stdcall GimexGetInfo(GimexStream* stream, unsigned int index) {
    return gGimexFormats[gGimexCurrentFormat].GetInfo(stream, index);
}
