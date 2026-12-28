// The engine's wrapper around the C runtime memset.  The CRT routine is
// declared directly so the compiler emits a call instead of an intrinsic.
extern "C" void* _memset(void* dest, int value, unsigned int count);

void* RZMemset(void* data, unsigned char value, unsigned int size) {
    return _memset(data, value, size);
}
