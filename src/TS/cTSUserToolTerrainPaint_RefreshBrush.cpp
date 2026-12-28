// cTSUserToolTerrainPaint::RefreshBrush lives in its own source file: in the game
// it is a real out-of-line call from SetBrushWidthChoice (a0690609) and from the
// state-change slot (a0690e1b), so defining it in cTSUserToolTerrainPaint.cpp
// would let the compiler inline it there and change those functions' bytes.
//
// Only the two members this function touches are declared, at the offsets the
// game uses. The class name comes from the symbol table; the member names are
// guesses.
void TerrainBrushAddAction();     // guess
void TerrainBrushRemoveAction();  // guess

class cTSUserToolTerrainPaint {
public:
    void RefreshBrush();

    char mUnknown00[0x20];  // vftable and the brush fields before the action
    void (*mAction)();      // 0x20, guess: the brush action the tool runs
    char mUnknown24[0xac];  // 0x24..0xd0
    int mMode;              // 0xd0, guess: 1 means add, anything else means remove
};

// The game stores one of two fixed function pointers, chosen by the mode flag.
// It loads the remove action first and the add action second, then picks the
// add one when the flag is 1, so the operands below keep that order.
void cTSUserToolTerrainPaint::RefreshBrush() {
    mAction = (mMode != 1) ? TerrainBrushRemoveAction : TerrainBrushAddAction;
}
