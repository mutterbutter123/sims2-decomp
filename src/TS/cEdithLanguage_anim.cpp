// Free helper used by cEdithLanguage::IsSingleExit for the animation primitive.
// The animation id is only meaningful as a 16-bit value, so the switch reads
// the low word of the argument.
bool IsAnimationSingleExit(int animation) {
    switch ((short)animation) {
    case 0:
        return true;
    case 1:
    case 2:
    case 3:
        return false;
    default:
        return true;
    }
}
