// RefreshBrush is kept in its own translation unit on purpose: the game's
// cTSUserToolTerrainPaint::SetBrushWidthChoice (a0690609) and the second base's
// state-change slot (a0690e1b) both make a real call to a0690d29 instead of
// inlining it, so the definition must not be visible in the unit that calls it.
// The class is declared here with only the two members this function touches.

typedef void (*cTerrainBrushAction)();  // guess
void TerrainBrushAddAction();  // guess
void TerrainBrushRemoveAction();  // guess

class cTSUserToolTerrainPaint {  // guess
public:
    void RefreshBrush();  // guess

    int mUnknown00[8];  // 0x00..0x20, vftable and the brush fields before the action
    cTerrainBrushAction mAction;  // 0x20, guess
    char mPad24[0xac];  // 0x24..0xd0
    int mMode;  // 0xd0, guess
};

// The brush action is one of two fixed function pointers, chosen by the mode flag.
// The game picks the add action when the flag is not 1 (cmovne), so keep that order.
void cTSUserToolTerrainPaint::RefreshBrush() {
    mAction = (mMode != 1) ? TerrainBrushRemoveAction : TerrainBrushAddAction;
}
