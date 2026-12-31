#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

// Rebuilding a roof's pieces and giving the result its patterns.
// guess: every class, member and method name here is inferred from behaviour.

class cIGZServiceManager : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual bool GetService(uint32 service, uint32 interfaceId, void** out);  // guess
};

cIGZServiceManager* GetServiceManager();  // guess

struct cServiceRef {  // guess
    void Release();

    void* mPtr;
};

template <class T, uint32 kService, uint32 kInterface>
class cServicePtr {  // guess
public:
    // Not matching yet
    static T* Get() {
        if (!sPtr) {
            cServiceRef ref;
            ref.mPtr = 0;
            cIGZServiceManager* manager = GetServiceManager();
            if (manager) manager->GetService(kService, kInterface, &ref.mPtr);
            sPtr = (T*)ref.mPtr;
            ref.Release();
        }
        return sPtr;
    }

    static T* sPtr;
};

struct cRoofBounds {  // guess
    int mData[4];
    int mCount;
    int mData14[3];
};

class cIRoofMesh : public cIGZUnknown {  // guess
public:
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void SetPattern(uint32 part, uint32 pattern);  // guess (slot 34)
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void SetLevel(int level, int flags);  // guess (slot 41)
    virtual void ClearBounds(int flags);          // guess (slot 42)
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual cRoofBounds GetBounds();  // guess (slot 52)
};

class cIRoofEntry : public cIGZUnknown {  // guess
public:
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual void V58();
    virtual void V59();
    virtual void V60();
    virtual void V61();
    virtual void V62();
    virtual void V63();
    virtual void V64();
    virtual void V65();
    virtual void V66();
    virtual void V67();
    virtual void V68();
    virtual void V69();
    virtual void V70();
    virtual void V71();
    virtual void V72();
    virtual void V73();
    virtual void V74();
    virtual void V75();
    virtual void V76();
    virtual void V77();
    virtual void V78();
    virtual void V79();
    virtual void V80();
    virtual void V81();
    virtual void V82();
    virtual void V83();
    virtual void V84();
    virtual void V85();
    virtual void V86();
    virtual void V87();
    virtual void V88();
    virtual void V89();
    virtual void V90();
    virtual void V91();
    virtual void V92();
    virtual void V93();
    virtual void AttachMesh(cIRoofMesh* mesh);  // guess (slot 94)
};

class cIRoofLibrary {  // guess
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual cIRoofEntry* GetEntry(uint32 id);  // guess (slot 9)
};

class cITSSimSystem {  // guess
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    virtual void V20();
    virtual void V21();
    virtual void V22();
    virtual void V23();
    virtual void V24();
    virtual void V25();
    virtual void V26();
    virtual void V27();
    virtual void V28();
    virtual void V29();
    virtual void V30();
    virtual void V31();
    virtual void V32();
    virtual void V33();
    virtual void V34();
    virtual void V35();
    virtual void V36();
    virtual void V37();
    virtual void V38();
    virtual void V39();
    virtual void V40();
    virtual void V41();
    virtual void V42();
    virtual void V43();
    virtual void V44();
    virtual void V45();
    virtual void V46();
    virtual void V47();
    virtual void V48();
    virtual void V49();
    virtual void V50();
    virtual void V51();
    virtual void V52();
    virtual void V53();
    virtual void V54();
    virtual void V55();
    virtual void V56();
    virtual void V57();
    virtual cIRoofLibrary* GetRoofLibrary();  // guess (slot 58)
};

typedef cServicePtr<cITSSimSystem, 0x9a353ce8, 0xfa353cdb> tSimSystemPtr;  // guess

struct cRoofStyle {  // guess
    char mData00[0x10];
    uint32 mID;
};

extern uint32 gRoofTopPart;     // guess
extern uint32 gRoofTopPattern;  // guess
extern uint32 gRoofUnderPart;     // guess
extern uint32 gRoofUnderPattern;  // guess
extern uint32 gRoofTrimPart;     // guess
extern uint32 gRoofTrimPattern;  // guess
extern uint32 gRoofEdgePart;     // guess
extern uint32 gRoofEdgePattern;  // guess

namespace nTSSG {

class cRoofBase {  // guess
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void ComputeOutline();  // guess (slot 7)
    virtual void ResetPieces();     // guess (slot 8)
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual cRoofStyle* GetStyle();  // guess (slot 18)
    virtual void Rebuild();          // guess (slot 19)

    int mData04;       // guess
    int mLevel;        // guess
    cIRoofMesh* mMesh;  // guess
    int mMeshLevel;    // guess
};

class cDiagonalGableRoof : public cRoofBase {
public:
    virtual void Rebuild();
    void BuildPieces(int level);  // guess
};

class cDiagonalHalfGableRoof : public cRoofBase {
public:
    virtual void Rebuild();
    void BuildPieces(int level);  // guess
};

class cDiagonalHalfHippedRoof : public cRoofBase {
public:
    virtual void Rebuild();
    void BuildPieces(int level);  // guess
};

class cDiagonalHippedRoof : public cRoofBase {
public:
    virtual void Rebuild();
    void BuildPieces(int level);  // guess
};

class cHalfGableRoof : public cRoofBase {
public:
    virtual void Rebuild();
    void BuildPieces(int level);  // guess
};

class cHippedRoof : public cRoofBase {
public:
    virtual void Rebuild();
    void BuildPieces(int level);  // guess
};

class cMansardRoof : public cRoofBase {
public:
    virtual void Rebuild();
    void BuildPieces(int level);  // guess
};

class cTallGableRoof : public cRoofBase {
public:
    virtual void Rebuild();
    void BuildPieces(int level);  // guess
};

void cDiagonalGableRoof::Rebuild() {
    ResetPieces();
    ComputeOutline();
    BuildPieces(mLevel);
    cRoofStyle* style = GetStyle();
    cRZAutoRefCount<cIRoofEntry> entry(tSimSystemPtr::Get()->GetRoofLibrary()->GetEntry(style->mID));
    entry->AttachMesh(mMesh);
    if (mMesh->GetBounds().mCount)
        mMesh->ClearBounds(0);
    mMesh->SetLevel(mMeshLevel, 0);
    mMesh->SetPattern(gRoofTopPart, gRoofTopPattern);
    mMesh->SetPattern(gRoofUnderPart, gRoofUnderPattern);
    mMesh->SetPattern(gRoofTrimPart, gRoofTrimPattern);
    mMesh->SetPattern(gRoofEdgePart, gRoofEdgePattern);
}

void cDiagonalHalfGableRoof::Rebuild() {
    ResetPieces();
    ComputeOutline();
    BuildPieces(mLevel);
    cRoofStyle* style = GetStyle();
    cRZAutoRefCount<cIRoofEntry> entry(tSimSystemPtr::Get()->GetRoofLibrary()->GetEntry(style->mID));
    entry->AttachMesh(mMesh);
    if (mMesh->GetBounds().mCount)
        mMesh->ClearBounds(0);
    mMesh->SetLevel(mMeshLevel, 0);
    mMesh->SetPattern(gRoofTopPart, gRoofTopPattern);
    mMesh->SetPattern(gRoofUnderPart, gRoofUnderPattern);
    mMesh->SetPattern(gRoofTrimPart, gRoofTrimPattern);
    mMesh->SetPattern(gRoofEdgePart, gRoofEdgePattern);
}

void cDiagonalHalfHippedRoof::Rebuild() {
    ResetPieces();
    ComputeOutline();
    BuildPieces(mLevel);
    cRoofStyle* style = GetStyle();
    cRZAutoRefCount<cIRoofEntry> entry(tSimSystemPtr::Get()->GetRoofLibrary()->GetEntry(style->mID));
    entry->AttachMesh(mMesh);
    if (mMesh->GetBounds().mCount)
        mMesh->ClearBounds(0);
    mMesh->SetLevel(mMeshLevel, 0);
    mMesh->SetPattern(gRoofTopPart, gRoofTopPattern);
    mMesh->SetPattern(gRoofUnderPart, gRoofUnderPattern);
    mMesh->SetPattern(gRoofTrimPart, gRoofTrimPattern);
    mMesh->SetPattern(gRoofEdgePart, gRoofEdgePattern);
}

void cDiagonalHippedRoof::Rebuild() {
    ResetPieces();
    ComputeOutline();
    BuildPieces(mLevel);
    cRoofStyle* style = GetStyle();
    cRZAutoRefCount<cIRoofEntry> entry(tSimSystemPtr::Get()->GetRoofLibrary()->GetEntry(style->mID));
    entry->AttachMesh(mMesh);
    if (mMesh->GetBounds().mCount)
        mMesh->ClearBounds(0);
    mMesh->SetLevel(mMeshLevel, 0);
    mMesh->SetPattern(gRoofTopPart, gRoofTopPattern);
    mMesh->SetPattern(gRoofUnderPart, gRoofUnderPattern);
    mMesh->SetPattern(gRoofTrimPart, gRoofTrimPattern);
    mMesh->SetPattern(gRoofEdgePart, gRoofEdgePattern);
}

void cHalfGableRoof::Rebuild() {
    ResetPieces();
    ComputeOutline();
    BuildPieces(mLevel);
    cRoofStyle* style = GetStyle();
    cRZAutoRefCount<cIRoofEntry> entry(tSimSystemPtr::Get()->GetRoofLibrary()->GetEntry(style->mID));
    entry->AttachMesh(mMesh);
    if (mMesh->GetBounds().mCount)
        mMesh->ClearBounds(0);
    mMesh->SetLevel(mMeshLevel, 0);
    mMesh->SetPattern(gRoofTopPart, gRoofTopPattern);
    mMesh->SetPattern(gRoofUnderPart, gRoofUnderPattern);
    mMesh->SetPattern(gRoofTrimPart, gRoofTrimPattern);
    mMesh->SetPattern(gRoofEdgePart, gRoofEdgePattern);
}

void cHippedRoof::Rebuild() {
    ResetPieces();
    ComputeOutline();
    BuildPieces(mLevel);
    cRoofStyle* style = GetStyle();
    cRZAutoRefCount<cIRoofEntry> entry(tSimSystemPtr::Get()->GetRoofLibrary()->GetEntry(style->mID));
    entry->AttachMesh(mMesh);
    if (mMesh->GetBounds().mCount)
        mMesh->ClearBounds(0);
    mMesh->SetLevel(mMeshLevel, 0);
    mMesh->SetPattern(gRoofTopPart, gRoofTopPattern);
    mMesh->SetPattern(gRoofUnderPart, gRoofUnderPattern);
    mMesh->SetPattern(gRoofTrimPart, gRoofTrimPattern);
    mMesh->SetPattern(gRoofEdgePart, gRoofEdgePattern);
}

void cMansardRoof::Rebuild() {
    ResetPieces();
    ComputeOutline();
    BuildPieces(mLevel);
    cRoofStyle* style = GetStyle();
    cRZAutoRefCount<cIRoofEntry> entry(tSimSystemPtr::Get()->GetRoofLibrary()->GetEntry(style->mID));
    entry->AttachMesh(mMesh);
    if (mMesh->GetBounds().mCount)
        mMesh->ClearBounds(0);
    mMesh->SetLevel(mMeshLevel, 0);
    mMesh->SetPattern(gRoofTopPart, gRoofTopPattern);
    mMesh->SetPattern(gRoofUnderPart, gRoofUnderPattern);
    mMesh->SetPattern(gRoofTrimPart, gRoofTrimPattern);
    mMesh->SetPattern(gRoofEdgePart, gRoofEdgePattern);
}

void cTallGableRoof::Rebuild() {
    ResetPieces();
    ComputeOutline();
    BuildPieces(mLevel);
    cRoofStyle* style = GetStyle();
    cRZAutoRefCount<cIRoofEntry> entry(tSimSystemPtr::Get()->GetRoofLibrary()->GetEntry(style->mID));
    entry->AttachMesh(mMesh);
    if (mMesh->GetBounds().mCount)
        mMesh->ClearBounds(0);
    mMesh->SetLevel(mMeshLevel, 0);
    mMesh->SetPattern(gRoofTopPart, gRoofTopPattern);
    mMesh->SetPattern(gRoofUnderPart, gRoofUnderPattern);
    mMesh->SetPattern(gRoofTrimPart, gRoofTrimPattern);
    mMesh->SetPattern(gRoofEdgePart, gRoofEdgePattern);
}

}  // namespace nTSSG
