// Gimex library: format table helpers.
// These are plain __stdcall functions with no class, so they live in their own
// source file (the reader/writer units only declare them as externs).

// guess: number of formats in the Gimex format table (defined in another unit)
int __stdcall GimexGetFormatCount();

extern int gGimexCurrentFormat;  // guess

// guess: sets the current format; 0 for a negative id or one past the table
void __stdcall GimexSetType(int type) {
    if (type >= GimexGetFormatCount() || type < 0)
        type = 0;
    gGimexCurrentFormat = type;
}
