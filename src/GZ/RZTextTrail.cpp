// Text-encoding helpers shared by the GZ text controls.  This unit is recorded with the
// cpp_size profile, which is what the game's code was built with.

int GetInputMethodType();                                                    // guess
long GetSystemCodePage();                                                    // guess
unsigned int GetUTF8TrailCount(unsigned int character);                      // guess
unsigned int GetCodePageTrailCount(unsigned int character, int codePage);    // guess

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
