// Material script parser helpers.
#include <stdarg.h>
#include <stdio.h>

// guess: class and function names here are inferred from behaviour and from the command strings.

class cParseError {  // guess
public:
    virtual ~cParseError();
    char mData[0x18];  // guess
};
cParseError MakeParseError(const char* format, ...);  // guess

static char s_errorMessage[0x800];  // guess

void CheckCommand(bool condition, const char* message) {
    if (condition)
        return;
    va_list args;
    va_start(args, message);
    _vsnprintf(s_errorMessage, 0x800, message, args);
    throw MakeParseError(s_errorMessage);
}
