// cTSBaseParticlesDescription: the base particle-system resource description.
//
// This translation unit reconstructs the full member layout so the compiler emits the real
// complete-object destructor ??1cTSBaseParticlesDescription@@UAE@XZ. The class declaration in
// cTSDeletingDtors.cpp only carries an opaque blob to emit the deleting destructors; the real
// layout lives here.
//
// guess: member names and the exact container element types are inferred from the destructor and
// the Parse methods; the layout offsets are taken from the destructor's member-destruction order.
//
// Each out-of-line vector member uses its own element type so that every std::vector destructor
// is a distinct symbol; the game destroys the vector members through several different out-of-line
// routines, and one shared element type would bind a single vector destructor symbol to several of
// those routines at once.
//
// ParseSize, ParseAspect, ParseAlpha and ParseTerrainRepel are reconstructed from the game's code:
// the converter interfaces they use are identified (cICommandArguments::GetSwitchValues at vtable
// slot 3, GetValue at slot 4 and GetValues at slot 11, cICheatParser::ParseFloat at slot 31), so
// the placeholder virtuals below pad the two interfaces to those slots. ParseLife and ParseColor
// are deliberately NOT reconstructed here: each of them funnels its input through a
// parser/converter vtable interface whose slots are not identified anywhere in this checkout.
//
// Merge resolution: upstream main added the aspect members (the curve at 0x88 and the vary float
// at 0x98), the alpha members (the curve at 0xb4 and the vary float at 0xc4) and the curve's
// ScaleToRange method, while this branch added the terrain-repel members (the five floats at
// 0x108, 0x10c, 0x110, 0x114 and 0x118); both sets of members and all four Parse methods are
// kept here, with the terrain-repel floats surrounded by padding so the offsets of every
// following member are unchanged. They are trivial, so the complete-object destructor is
// unaffected by them.
#include <vector>
#include <cstring>

#include "IGZUnknown.h"

// guess: element with a user-provided (non-trivial) destructor so the enclosing std::vector's
// destructor is emitted out of line, matching the game's thunked member destructions. The
// placeholder types differ only in name and size; the real element types are unknown.

// guess: element for the vectors at 0x148 and 0xf4, both of which the game destroys through the
// same out-of-line routine.
struct cElement148 {  // guess
    // guess: stands in for the element constructor, so the vector tables are emitted here.
    cElement148() {}
    // guess: non-trivial element destructor, so the enclosing vector destructor is emitted
    // out of line like the game's member destructions.
    ~cElement148() {}
    char mData[0x1c];  // guess
};

// guess: element for the vector at 0x13c. The game's out-of-line destructor for this vector
// walks the elements with a 0x34 stride and, for each one, destroys a nested std::vector that
// sits at element offset 0x20, so the element carries that member here.
struct cElement13c {  // guess
    // guess: stands in for the element constructor, so the vector tables are emitted here.
    cElement13c() {}
    // guess: non-trivial element destructor, so the enclosing vector destructor is emitted
    // out of line like the game's member destructions.
    ~cElement13c() {}
    char mPad00[0x20];            // guess
    std::vector<float> mValues;   // 0x20  guess: the nested vector the game's element
                                  // destructor destroys
    char mPad2c[0x8];             // guess: keeps sizeof at 0x34
};

// guess: the string-like members of cElement130. The game's out-of-line element destructor walks
// the elements with a 0x84 stride and, for each one, destroys three of these members.

// guess: the CRT's sized global delete; the element destructor frees the string data through it.
void operator delete(void*, size_t);

struct cElementString {  // guess
    // guess: stands in for the member constructor, so the tables are emitted here.
    cElementString() {}
    // guess: non-trivial destructor: frees the data when the count exceeds the inline
    // capacity, then resets the member to the empty state. The game's code does the same.
    ~cElementString();

    char* mPtr;              // 0x00  guess: data pointer
    char mPad04[0xc];        // guess
    uint32 mSize;            // 0x10  guess: set to 0 by the destructor
    uint32 mCount;           // 0x14  guess: count/capacity, reset to 0xf by the destructor
};

// Not matching yet
cElementString::~cElementString() {
    if (mCount > 0xf) {
        size_t size = mCount + 1;
        operator delete(mPtr, size);
    }
    mSize = 0;
    mCount = 0xf;
    *mPtr = 0;  // The game zeroes the first data byte as well.
}

struct cElement130 {  // guess
    // guess: stands in for the element constructor, so the vector tables are emitted here.
    cElement130() {}
    // guess: non-trivial element destructor, so the enclosing vector destructor is emitted
    // out of line like the game's member destructions.
    ~cElement130() {}
    char mPad00[0x4];             // guess
    cElementString mString04;     // 0x04  guess
    char mPad1c[0x38];            // guess: data the destructor never touches
    cElementString mString54;     // 0x54  guess
    cElementString mString6c;     // 0x6c  guess
};

// guess: element for the vector at 0x9c.
struct cElement9c {  // guess
    // guess: stands in for the element constructor, so the vector tables are emitted here.
    cElement9c() {}
    // guess: non-trivial element destructor, so the enclosing vector destructor is emitted
    // out of line like the game's member destructions.
    ~cElement9c() {}
    char mData[0xc];  // guess
};

// guess: the script words that follow a command; only the vtable slots the Parse methods use
// matter (GetSwitchValues at slot 3, GetValue at slot 4, GetValues at slot 11).
class cICommandArguments {  // guess
public:
    virtual void Arguments00();
    virtual bool HasFlag(const char* name);                                                             // guess
    virtual char** GetOptionalSwitchValues(const char* name, int& count, int minimum, int maximum);   // guess
    virtual char** GetSwitchValues(const char* name, int count);                                      // guess
    virtual char* GetValue(int index);                                                                // guess
    virtual void Arguments05();                                                                        // guess
    virtual void Arguments06();                                                                        // guess
    virtual int GetCount();                                                                           // guess
    virtual void Arguments08();                                                                        // guess
    virtual void Arguments09();                                                                        // guess
    virtual char** GetOptionalValues();                                                               // guess
    virtual char** GetValues(int count);                                                              // guess
};

// guess: the script parser; only the vtable slot ParseFloat uses matters (slot 31).
class cICheatParser {  // guess
public:
    virtual void Parser00();
    virtual void Parser01();
    virtual void Parser02();
    virtual void Parser03();
    virtual void Parser04();
    virtual void Parser05();
    virtual void Parser06();
    virtual void Parser07();
    virtual void Parser08();
    virtual void Parser09();
    virtual void Parser10();
    virtual void Parser11();
    virtual void IncludeFile();
    virtual void IncludeFiles();
    virtual void Parser14();
    virtual void RunCommand();
    virtual void SetCommand();
    virtual void BeginCondition();
    virtual void EndCondition();
    virtual void DefineVariable();
    virtual void BeginNamespace();
    virtual void Parser21();
    virtual void Parser22();
    virtual void Parser23();
    virtual void Parser24();
    virtual void Parser25();
    virtual void Parser26();
    virtual void Parser27();
    virtual void GetNamespace();
    virtual void Parser29();
    virtual bool ParseBool();
    virtual float ParseFloat(const char* text);                                                       // guess
};

// guess: the curve state a command fills in; the flags word and the value vector, as the game's
// ParseSize call site confirms (the curve sits at 0x74 and its value vector at 0x78).
struct cTSEffectCurve {  // guess
    uint32 mFlags;               // guess
    std::vector<float> mValues;  // guess

    // guess: rescales the curve so its largest point maps to the given maximum.
    void ScaleToRange(float maximum);  // guess
};

// guess: helpers of the effect scripts, shared with the other command files.
float ParseFloatInRange(cICheatParser* parser, const char* text, float minimum, float maximum);  // guess
void ParseEffectCurve(cTSEffectCurve& curve, cICommandArguments* arguments, cICheatParser* parser, int minimum);  // guess

class cTSBaseParticlesDescription {
public:
    // guess: stands in for the constructor, so the vtable is emitted here.
    cTSBaseParticlesDescription() {}
    virtual ~cTSBaseParticlesDescription();

    void ParseAlpha(cICheatParser* parser, cICommandArguments* arguments);  // guess
    void ParseAspect(cICheatParser* parser, cICommandArguments* arguments);  // guess
    void ParseSize(cICheatParser* parser, cICommandArguments* arguments);  // guess
    void ParseTerrainRepel(cICheatParser* parser, cICommandArguments* arguments);  // guess

    char mPad04[0x10];                   // guess: POD fields written by ParseLife
    std::vector<float> mVec14;           // 0x14  guess: inlined 4-byte-element vector
    char mPad20[0x54];                   // guess
    cTSEffectCurve mSize;                // 0x74  guess: the size curve, flags at 0x74, values at 0x78
    float mSizeVary;                     // 0x84  guess: written by ParseSize
    cTSEffectCurve mAspect;              // 0x88  guess: the aspect curve, flags at 0x88, values at 0x8c
    float mAspectVary;                   // 0x98  guess: written by ParseAspect
    std::vector<cElement9c> mVec9c;      // 0x9c  guess: out-of-line element destructor
    char mPada8[0xc];                   // guess: color written by ParseColor
    cTSEffectCurve mAlpha;              // 0xb4  guess: the alpha curve, flags at 0xb4, values at 0xb8
    float mAlphaVary;                   // 0xc4  guess: written by ParseAlpha
    char mPadc8[0x2c];                  // guess
    std::vector<cElement148> mVecf4;     // 0xf4  guess: out-of-line element destructor
    char mPad100[0x8];                   // guess
    float mTerrainRepelForce;            // 0x108 guess: written by ParseTerrainRepel
    float mTerrainRepelHeight;           // 0x10c guess: written by ParseTerrainRepel
    float mTerrainRepelScout;            // 0x110 guess: written by ParseTerrainRepel
    float mTerrainRepelVertical;         // 0x114 guess: written by ParseTerrainRepel
    float mTerrainRepelKillHeight;       // 0x118 guess: written by ParseTerrainRepel
    char mPad11c[0x14];                  // guess: keeps the vector members at 0x130 and beyond
    std::vector<cElement130> mVec130;    // 0x130 guess: out-of-line element destructor
    std::vector<cElement13c> mVec13c;    // 0x13c guess: out-of-line element destructor
    std::vector<cElement148> mVec148;    // 0x148 guess: out-of-line element destructor
    char mPad154[0x4];                   // guess: keeps sizeof at 0x158
};

// The body is empty: the member containers are destroyed by the compiler in reverse declaration
// order, which reproduces the game's destructor.
cTSBaseParticlesDescription::~cTSBaseParticlesDescription() {}

// Parses the "aspect" script entry: the aspect curve, plus an optional "vary" amount.
void cTSBaseParticlesDescription::ParseAspect(cICheatParser* parser, cICommandArguments* arguments) {
    ParseEffectCurve(mAspect, arguments, parser, 0);
    char** values = arguments->GetSwitchValues("vary", 1);  // guess
    if (values) {
        mAspectVary = ParseFloatInRange(parser, values[0], 0.0f, 1.0f);
    }
}

// Parses the "size" script entry: the size curve, plus an optional "vary" amount.
void cTSBaseParticlesDescription::ParseSize(cICheatParser* parser, cICommandArguments* arguments) {
    ParseEffectCurve(mSize, arguments, parser, 0);
    char** values = arguments->GetSwitchValues("vary", 1);  // guess
    if (values) {
        mSizeVary = ParseFloatInRange(parser, values[0], 0.0f, 1.0f);
    }
}

// Parses the "alpha" script entry: the alpha curve, an optional "vary" amount,
// and a scale to the 0-255 range when the text mentions "255".
void cTSBaseParticlesDescription::ParseAlpha(cICheatParser* parser, cICommandArguments* arguments) {
    ParseEffectCurve(mAlpha, arguments, parser, 0);
    char** values = arguments->GetSwitchValues("vary", 1);  // guess
    if (values) {
        mAlphaVary = ParseFloatInRange(parser, values[0], 0.0f, 1.0f);
    }
    char* text = arguments->GetValue(0);  // guess
    if (strstr(text, "255")) {
        mAlpha.ScaleToRange(255.0f);
    }
}

// Parses the "terrainRepel" script entry: the force/height pair plus the
// optional "scout", "vertical" and "killHeight" switch values.
void cTSBaseParticlesDescription::ParseTerrainRepel(cICheatParser* parser, cICommandArguments* arguments) {
    char** values = arguments->GetValues(2);  // guess
    mTerrainRepelForce = parser->ParseFloat(values[0]);  // guess
    mTerrainRepelHeight = parser->ParseFloat(values[1]);  // guess
    values = arguments->GetSwitchValues("scout", 1);
    if (values) mTerrainRepelScout = parser->ParseFloat(values[0]);
    values = arguments->GetSwitchValues("vertical", 1);
    if (values) mTerrainRepelVertical = parser->ParseFloat(values[0]);
    values = arguments->GetSwitchValues("killHeight", 1);
    if (values) mTerrainRepelKillHeight = parser->ParseFloat(values[0]);
}

// The vector members 0x9c, 0x130 and 0x13c are each destroyed exactly once by the class
// destructor, so MSVC 14.40 /O2 inlines their std::vector destructors into it and the result
// grows well past the game's 403 bytes; the 0xf4/0x148 pair is used twice and stays out of line
// on its own. The game keeps every one of them as a separate out-of-line routine. These overloads
// take one of the single-use member containers by value so each of those vector destructors gets
// a second call site and is emitted out of line; the bodies are empty and the overloads are never
// called.
// Not matching yet
void keepOut67(std::vector<cElement9c>) {}
// Not matching yet
void keepOut117(std::vector<cElement130>) {}
// Not matching yet
void keepOut119(std::vector<cElement13c>) {}
