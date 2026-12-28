// cGZBufferColorType::GetBits belongs to the cGZBuffer unit, but that unit is built with
// cpp_noeh while this function was compiled with cpp_size_noeh, so it gets its own file.

struct cGZBufferColorType {
    enum eColorType {  // guess: enumerator names
        kColorTypeUnknown1 = 1,
        kColorTypeUnknown2 = 2,
        kColorTypeUnknown3 = 3,
        kColorTypeX1R5G5B5 = 4,
        kColorTypeR5G6B5 = 5,
        kColorTypeA1R5G5B5 = 6,
        kColorTypeA4R4G4B4 = 7,
        kColorTypeR8G8B8 = 8,
        kColorTypeA8R8G8B8 = 9
    };

    long GetBits(long type);
};

long cGZBufferColorType::GetBits(long type) {
    switch (type) {
    case kColorTypeUnknown2:
        return 8;
    case kColorTypeUnknown3:
    case kColorTypeX1R5G5B5:
    case kColorTypeR5G6B5:
    case kColorTypeA1R5G5B5:
    case kColorTypeA4R4G4B4:
        return 16;
    case kColorTypeR8G8B8:
    case kColorTypeA8R8G8B8:
        return 32;
    }
    return 0;
}
