#include <stdarg.h>
#include <stdio.h>
#include <string.h>
#include <string>

class cParseError {  // guess
public:
    __forceinline cParseError() {}  // guess
    virtual ~cParseError();  // guess
    std::string mMessage;  // guess
};

static char sBuffer[0x800];

cParseError MakeParseError(const char* format, ...) {
    cParseError error;
    va_list args;
    va_start(args, format);
    _vsnprintf_l(sBuffer, 0x800, format, NULL, args);
    va_end(args);
    error.mMessage.assign(sBuffer, strlen(sBuffer));
    return error;
}
