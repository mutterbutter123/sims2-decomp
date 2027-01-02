// Commands of the effect scripts: the parts that the particle, decal, camera, screen and other command files share.
#pragma once

#include <map>
#include <string>
#include <vector>

#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"
#include "cVector3.h"

// guess: every name here is inferred from behaviour and from the command strings; the command classes are the game's own.

typedef unsigned __int64 uint64;

class cParseError {  // guess
public:
    virtual ~cParseError();
    char mData[0x18];  // guess
};
cParseError MakeParseError(const char* format, ...);  // guess

struct cVector2 {
    float x, y;
    cVector2() {}
    cVector2(float x_, float y_) : x(x_), y(y_) {}
};

// The words that follow a command, and its switches.
class cICommandArguments {  // guess
public:
    virtual void Arguments00();
    virtual bool HasFlag(const char* name);                                                            // guess
    virtual char** GetOptionalSwitchValues(const char* name, int& count, int minimum, int maximum);  // guess
    virtual char** GetSwitchValues(const char* name, int count);                                       // guess
    virtual char* GetValue(int index);                                                                 // guess
    virtual void Arguments05(); virtual void Arguments06();
    virtual int GetCount();  // guess
    virtual void Arguments08(); virtual void Arguments09();
    virtual char** GetOptionalValues(int& count, int minimum, int maximum);  // guess
    virtual char** GetValues(int count);                                     // guess
    virtual bool HasSwitch(const char* name);                                // guess
    virtual int GetUnusedCount();                                            // guess
    virtual void Arguments14();
    virtual void CheckSwitchesUsed();  // guess
};

class cICommand;
struct cColorRGB;
struct cVector4;

// What the commands see of the script parser.
class cICheatParser {  // guess
public:
    virtual void Parser00(); virtual void Parser01(); virtual void Parser02(); virtual void Parser03();
    virtual void Parser04(); virtual void Parser05(); virtual void Parser06(); virtual void Parser07();
    virtual void Parser08(); virtual void Parser09(); virtual void Parser10(); virtual void Parser11();
    virtual void IncludeFile(const char* name, int flags);   // guess
    virtual void IncludeFiles(const char* name, int flags);  // guess
    virtual void Parser14();
    virtual void RunCommand(const char* text);    // guess
    virtual void SetCommand(cICommand* command);  // guess
    virtual void BeginCondition(cICommand* command);  // guess
    virtual void EndCondition();                      // guess
    virtual void DefineVariable(const char* name, const char* value);  // guess
    virtual void BeginNamespace(const char* name);  // guess
    virtual void Parser21(); virtual void Parser22(); virtual void Parser23(); virtual void Parser24();
    virtual void Parser25(); virtual void Parser26(); virtual void Parser27();
    virtual const char* GetNamespace();  // guess
    virtual void Parser29();
    virtual bool ParseBool(const char* text);                     // guess
    virtual float ParseFloat(const char* text);                   // guess
    virtual long ParseInt(const char* text);                      // guess
    virtual long ParseLong(const char* text);                     // guess
    virtual cVector2 ParseVector2(const char* text, int count);  // guess
    virtual cVector3 ParseVector3(const char* text, int count);  // guess
    virtual cVector4 ParseVector4(const char* text, int count);  // guess
    virtual cVector4 ParseColorAlpha(const char* text);          // guess
    virtual void Parser38();
    virtual cColorRGB ParseColor(const char* text);  // guess
    virtual void Parser40(); virtual void Parser41(); virtual void Parser42();
    virtual bool IsCaseSensitive();  // guess
};

// The state that a command works on: the parser itself, or the description that an effect block fills in.
class cICommandParser {  // guess
public:
    cICommandParser(uint32 type) : mType(type) {}

    uint32 mType;  // guess
};

class cICommand : public cIGZUnknown {
public:
    virtual void Init(void* name, cICommandParser* parser);
    virtual void Execute(cICommandArguments* arguments);  // guess
    virtual const char* GetName();                        // guess
    virtual const char* GetHelp(uint32 detail);           // guess
};

class cCommand : public cICommand {
public:
    cCommand();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Init(void* name, cICommandParser* parser);

    cICheatParser* mOwner;  // guess
    uint32 mUnknown08;      // guess
};

template <class T>
class cCommandT : public cCommand {
public:
    T* mParser;  // guess
};

template <class T>
class cTSEffectsCommandT : public cCommandT<T> {
public:
    std::string mName;  // guess
};

// A command that is followed by a block of further commands.
class cBlockCommand : public cICommand {
public:
    cBlockCommand();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual void Init(void* name, cICommandParser* parser);
    virtual const char* GetName();
    virtual void Command07(); virtual void Command08();
    virtual void EndBlock();                      // guess
    virtual void AddCommand(cICommand* command);  // guess

    void SetState(cICommandParser* state);  // guess

    cICheatParser* mOwner;    // guess
    uint32 mUnknown08;        // guess
    cICommandParser* mState;  // guess
    char mUnknown10[0x30];    // guess
};

template <class T>
class cBlockCommandT : public cBlockCommand {
public:
    T* mParser;  // guess
};

template <class T>
class cTSEffectsBlockCommandT : public cBlockCommandT<T> {  // guess
public:
    virtual const char* GetName();

    const char* mName;  // guess
};

// Table that turns a script keyword into its value.
class cKeywordTable {  // guess
public:
    int Find(const char* keyword);  // guess
};

struct cEffectColor {  // guess
    cEffectColor(float red, float green, float blue) : r(red), g(green), b(blue) {}

    float r, g, b;
};

struct cTSEffectCurve {
    cTSEffectCurve();
    void SetConstant(float value);  // guess
    void ScaleToRange(float value);  // guess

    uint32 mFlags;               // guess
    std::vector<float> mValues;  // guess
};

// Base of the descriptions that the effects collection keeps.
class cITSComponentDescription {  // guess
public:
    virtual void Component00(); virtual void Component01(); virtual void Component02(); virtual void Component03();
    virtual void Component04(); virtual void Component05(); virtual void Component06();
    virtual uint32 AddRef();   // guess
    virtual uint32 Release();  // guess
};

class cRZRefCount {
public:
    cRZRefCount();
    virtual ~cRZRefCount();
    virtual uint32 AddRef();
    virtual uint32 Release();

    uint32 mRefCount;  // guess
};

template <class Description, int kType>
class cTSCompDescriptionBaseT : public cITSComponentDescription, public cRZRefCount {
public:
    cTSCompDescriptionBaseT() {}
    virtual uint32 AddRef();
    virtual uint32 Release();

    Description mDescription;  // guess
};

struct cTSMessageTriggerDescription {
    cTSMessageTriggerDescription() : mMessageID(0) {}

    uint32 mMessageID;        // guess
    std::string mEffectName;  // guess
};

class cITSEffectsCollection : public cIGZUnknown {
public:
    virtual void ShutdownCollection() = 0;  // guess
    virtual void Collection04() = 0;
    virtual void Collection05() = 0;
    virtual bool HasEffect(const char* name, int type) = 0;                                                    // guess
    virtual void AddDescription(const char* name, cITSComponentDescription* description) = 0;             // guess
    virtual bool GetDescription(const char* name, int type, cITSComponentDescription** description) = 0;  // guess
    virtual void AddEffectBinding(const char* name, uint32 first, uint32 second) = 0;                     // guess
    virtual void AddMessageTrigger(const cTSMessageTriggerDescription& description) = 0;                  // guess
    virtual void Collection11() = 0;
};

// guess: mirrors the game's std::string. The layout matches the old MSVC
// std::string the game was built with (16-byte inline buffer / heap pointer at
// +0x00, size at +0x10, capacity at +0x14). assign and append are declared but
// never defined here so the compiler must emit out-of-line calls, matching the
// game's calls to std::string::assign and std::string::append. The destructor
// stays the compiler-generated one so the inline free path is emitted, like
// the game's.
class cTSEffectString : public std::string {  // guess
public:
    cTSEffectString& assign(const char* text, unsigned long length);  // guess: out-of-line in the game
    cTSEffectString& append(const char* text, unsigned long length);  // guess: out-of-line in the game
};

// One effect of an effect group.
struct cTSEffectComponent {  // guess
    cTSEffectComponent();
    cTSEffectComponent(const cTSEffectComponent& other);

    cTSEffectString mEffectName;  // guess
    int mType;                // 0x18  guess
    uint32 mFlags;            // 0x1c  guess
    char mUnknown20[4];       // 0x20  guess (zero)
    float mUnknown24;         // 0x24  guess (1.0f)
    float mUnknown28[3];      // 0x28  guess (0)
    float mUnknown34;         // 0x34  guess (1.0f)
    float mUnknown38[3];      // 0x38  guess (0)
    float mUnknown44;         // 0x44  guess (1.0f)
    float mUnknown48;         // 0x48  guess (1.0f)
    float mUnknown4c[3];      // 0x4c  guess (0)
    char mUnknown58[4];       // 0x58  guess (word zero at 0x58)
    float mUnknown5c[6];      // 0x5c  guess (1.0f)
    float mUnknown74;         // 0x74  guess (0)
    uint32 mAppFlags;         // 0x78  guess
    uint16 mSelectGroup;      // 0x7c  guess
    float mUnknown7e;         // 0x7e  guess (1.0f at 0x80, -1 at 0x84)
    float mUnknown82;         // guess
};

class cScopeBase {  // guess
public:
    virtual void Scope00();
};

class cParserCore : public virtual cScopeBase, public virtual cICheatParser {};  // guess

class cParserPrimary {  // guess
public:
    virtual void Primary00();
    virtual void SetVariable(const char* name, const char* value);  // guess
};

class cTSEffectsParser : public cParserPrimary, public cICommandParser, public cParserCore {
public:
    void ParseComponent(cICommandArguments* arguments, cTSEffectComponent& component);  // guess
    // Adds the named effect, or a description made on the spot, to the effect group that is being read.
    void AddGroupEffect(cICommandArguments* arguments, const char* name, int type, uint32 flags);               // guess
    void AddGroupObject(cICommandArguments* arguments, cITSComponentDescription* description, uint32 flags);  // guess

    char mUnknown0c[0x1a4];                      // guess
    cRZAutoRefCount<cITSEffectsCollection> mCollection;  // 0x1b0  guess
    char mUnknown1b4[0x20];                      // guess
    std::map<std::string, uint32> mTextureIDs;   // 0x1d4  guess
    std::map<std::string, uint32> mModelIDs;     // 0x1dc  guess
    std::map<std::string, uint32> mSoundIDs;     // 0x1e4  guess
    std::map<std::string, uint32> mBrushIDs;     // 0x1ec  guess
    char mUnknown1f4[0x28];                      // guess
    uint32 mAppFlags;                            // 0x21c  guess
    char mUnknown220[0x10];                      // guess
    std::vector<cTSEffectComponent> mComponents;  // 0x230  guess
    char mUnknown23c[0x28];                      // guess
    uint32 mEffectGroupID;                       // 0x264  guess
    int mSelectGroup;                            // 0x268  guess
    int mSelectGroupCount;                       // 0x26c  guess
    int mFirstComponent;                         // 0x270  guess
    bool mbSequence;                             // 0x274  guess
    bool mbStates;                               // 0x275  guess
    bool mbHardStop;                             // 0x276  guess
    bool mbHardStart;                            // 0x277  guess
};

// Helpers of the effect scripts.
template <class T>
inline void SetFlag(T& flags, T mask, bool value) {  // guess
    flags = value ? flags | mask : flags & ~mask;
}

extern const float kDefaultEffectRate;  // guess: 30
cVector2 ParseFloatPair(cICheatParser* parser, char** const& values, int count);                        // guess
float ParseFloatInRange(cICheatParser* parser, const char* text, float minimum, float maximum);  // guess
void ParseEffectCurve(cTSEffectCurve& curve, cICommandArguments* arguments, cICheatParser* parser, int minimum);  // guess
void ParseEffectCurveOr(cTSEffectCurve& curve, cICommandArguments* arguments, cICheatParser* parser, float value);  // guess
void ParseEffectConstantOr(cTSEffectCurve& curve, cICommandArguments* arguments, cICheatParser* parser,
                           float value);  // guess

// Something that particles bounce off.
struct cTSParticleCollider {
    cTSParticleCollider();
    cTSParticleCollider(const cTSParticleCollider& other);
    ~cTSParticleCollider();

    uint32 mUnknown00;     // guess
    std::string mName;     // 0x04  guess
    cVector3 mPoints[3];   // 0x1c  guess
    char mUnknown40[0xc];  // guess
    float mBounce;         // 0x4c  guess
    char mUnknown50[0x34];  // guess
};
void ParseCollider(cICheatParser* parser, cICommandArguments* arguments, cTSParticleCollider& collider);  // guess

// Something that pulls particles.
struct cTSParticleAttractor {
    cTSParticleAttractor();
    cTSParticleAttractor(const cTSParticleAttractor& other);
    void Parse(cICheatParser* parser, cICommandArguments* arguments, int first);  // guess

    char mUnknown00[0x20];       // guess
    std::vector<float> mValues;  // 0x20  guess
    char mUnknown2c[8];          // guess
};

// The way that particles follow.
struct cTSParticlePath {  // guess
    cTSParticlePath();
    void Clear();  // guess

    std::vector<float> mPoints;  // guess
    uint32 mFlags;               // guess
};

// The settings that particles and meta particles share.
class cTSBaseParticlesDescription {
public:
    cTSBaseParticlesDescription();
    virtual ~cTSBaseParticlesDescription();

    void ParseAlpha(cICheatParser* parser, cICommandArguments* arguments);         // guess
    void ParseAspect(cICheatParser* parser, cICommandArguments* arguments);        // guess
    void ParseColor(cICheatParser* parser, cICommandArguments* arguments);         // guess
    void ParseEmit(cICheatParser* parser, cICommandArguments* arguments);          // guess
    void ParseLife(cICheatParser* parser, cICommandArguments* arguments);          // guess
    void ParseSize(cICheatParser* parser, cICommandArguments* arguments);          // guess
    void ParseTerrainRepel(cICheatParser* parser, cICommandArguments* arguments);  // guess

    char mUnknown04[0xc];                           // guess
    cTSEffectCurve mRate;                           // 0x10  guess
    char mUnknown20[8];                             // guess
    cVector2 mRateDelay;                            // 0x28  guess
    char mUnknown30[0x20];                          // guess
    cVector2 mEmitSpeed;                            // 0x50  guess
    char mUnknown58[0x1c];                          // 0x58  guess
    cTSEffectCurve mSize;                           // 0x74  guess
    float mSizeVary;                                // 0x84  guess
    cTSEffectCurve mAspect;                         // 0x88  guess
    float mAspectVary;                              // 0x98  guess
    char mUnknown9c[0x18];                          // 0x9c  guess
    cTSEffectCurve mAlpha;                          // 0xb4  guess
    float mAlphaVary;                               // 0xc4  guess
    char mUnknownc8[0x24];                          // 0xc8  guess
    unsigned char mAlignment;                       // 0xec  guess
    char mUnknowned[0x1b];                          // 0xed  guess
    float mTerrainRepelForce;                       // 0x108 guess
    float mTerrainRepelHeight;                      // 0x10c guess
    float mTerrainRepelScout;                       // 0x110 guess
    float mTerrainRepelVertical;                    // 0x114 guess
    float mTerrainRepelKillHeight;                  // 0x118 guess
    char mUnknown11c[0x14];                         // guess
    std::vector<cTSParticleCollider> mColliders;    // 0x130  guess
    std::vector<cTSParticleAttractor> mAttractors;  // 0x13c  guess
    cTSParticlePath mPath;                          // 0x148  guess
};

// Collects the points of a particle path.
class cTSParticlePathBuilder {
public:
    void BeginPath();                                // guess
    void EndPath();                                  // guess
    void Build(cTSParticlePath* path);               // guess
    void AddPosition(const cVector3& position);      // guess
    void AddDeltaPosition(const cVector3& offset);  // guess
    void AddVelocity(const cVector3& velocity);      // guess
    void AddTime(float time);                        // guess
    void AddDeltaTime(float time);                   // guess
    void AddSpeed(float speed);                      // guess

    char mUnknown00[0x34];  // guess
};

class cTSParticlePathState : public cICommandParser, public cTSParticlePathBuilder {};  // guess
