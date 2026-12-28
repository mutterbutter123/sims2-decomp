// Free helper used by the fill bar windows to map a value from one range to
// another. Kept in its own translation unit: the game does not inline the call
// at the call sites in cTSWinProcStepFillBar.cpp / cTSWinProcGradientFillBar.cpp.

float Interpolate(float value, float fromMin, float fromMax, float toMin, float toMax) {  // guess
    return (toMax - toMin) / (fromMax - fromMin) * (value - fromMin) + toMin;
}
