// IsFeatureEnabled: reports whether a key is currently down, honouring the
// "swap mouse buttons" setting for the primary mouse button.
// This unit is recorded with the cpp_size profile (the game's own setting);
// src/GZ/cRZKeyboard.cpp is recorded with cpp_size_noeh.

// The game shifts the GetAsyncKeyState result logically (shr), so the value is
// treated as unsigned here; windows.h declares the return type as SHORT.  // guess
extern "C" __declspec(dllimport) int __stdcall GetSystemMetrics(int);           // guess
extern "C" __declspec(dllimport) unsigned int __stdcall GetAsyncKeyState(int);  // guess

bool IsFeatureEnabled(int key) {
    if (key == 1 && GetSystemMetrics(0x17))
        key = 2;
    return (GetAsyncKeyState(key) >> 15) & 1;
}
