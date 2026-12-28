// Text-encoding helpers shared by the GZ text controls.  This unit is recorded with the
// cpp_size profile, which is what the game's code was built with.

int GetInputMethodType();                                                    // guess
long GetSystemCodePage();                                                    // guess
unsigned int GetUTF8TrailCount(unsigned int character);                      // guess
unsigned int GetCodePageTrailCount(unsigned int character, int codePage);    // guess
bool IsValidInputChar(char character, int inputType);                        // guess
static bool IsLeadByte(char character, int codePage);                        // guess

// Number of bytes that follow the lead byte of a character in the given encoding.
// -2 means the default input method, -1 the system code page.
unsigned int GetCharLength(unsigned int character, int inputType) {
    if (inputType == -2)
        inputType = GetInputMethodType();
    else if (inputType == -1)
        inputType = GetSystemCodePage();
    if (inputType == 8)
        return GetUTF8TrailCount(character);
    if (inputType >= 100)
        return GetCodePageTrailCount(character, inputType);
    return 0;
}

// Whether the byte can start a character in the given encoding.
// Not matching yet
bool IsValidInputChar(char character, int inputType) {
    if (inputType == -2)
        inputType = GetInputMethodType();
    else if (inputType == -1)
        inputType = GetSystemCodePage();
    if (inputType == 8)
        return (unsigned char)(character + 0x40) <= 0x3d;
    if (inputType >= 100)
        return IsLeadByte(character, inputType);
    return false;
}

// 1 if the byte is a double-byte lead byte in the given code page, else 0.
unsigned int GetCodePageTrailCount(unsigned int character, int codePage) {
    if (IsLeadByte(character, codePage))
        return 1;
    return 0;
}

// Lead-byte test for the double-byte code pages the game supports.
static bool IsLeadByte(char character, int codePage) {
    unsigned char c = (unsigned char)character;
    switch (codePage) {
    case 932:   // Shift-JIS
        return (c >= 0x81 && c <= 0x9f) || (unsigned char)(c + 0x20) <= 0x1c;
    case 936:   // GBK
        return (unsigned char)(c + 0x5f) <= 0x5b;
    case 949:   // EUC-KR
        return (unsigned char)(c + 0x50) <= 0x18;
    case 950:   // Big5
        return (unsigned char)(c + 0x7f) <= 0x7d;
    }
    return false;
}
