// nGZSceneGraph::cPrintCompositionTree: a traversal that prints a composition tree.
// Class and method names are from RTTI; types and members are guesses.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"

namespace nGZSceneGraph {

class cIPrintCompositionTree;

template <class T0>
class cCompositionTreeReadOnlyTraversalT {
public:
    cCompositionTreeReadOnlyTraversalT();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 AddRef();
    virtual uint32 Release();
    virtual ~cCompositionTreeReadOnlyTraversalT();

    uint32 mRefCount;  // guess
};

class cIPrintStream : public cIGZUnknown {  // guess
public:
    virtual void Unknown03();
    virtual void Unknown04();
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void Unknown12();
    virtual void Unknown13();
    virtual void Write(const char* text);  // guess
};

class cPrintableNode : public cIGZUnknown {  // guess
public:
    virtual void Unknown03(); virtual void Unknown04(); virtual void Unknown05(); virtual void Unknown06();
    virtual void Unknown07(); virtual void Unknown08(); virtual void Unknown09(); virtual void Unknown10();
    virtual void Unknown11(); virtual void Unknown12(); virtual void Unknown13(); virtual void Unknown14();
    virtual void Unknown15(); virtual void Unknown16(); virtual void Unknown17(); virtual void Unknown18();
    virtual void Unknown19(); virtual void Unknown20(); virtual void Unknown21(); virtual void Unknown22();
    virtual void Unknown23(); virtual void Unknown24(); virtual void Unknown25();
    virtual const char* Unknown26();  // guess: vtable slot 26, returns the node's tag
    virtual void Unknown27(); virtual void Unknown28(); virtual void Unknown29(); virtual void Unknown30();
    virtual void Unknown31(); virtual void Unknown32(); virtual void Unknown33(); virtual void Unknown34();
    virtual void Unknown35(); virtual void Unknown36(); virtual void Unknown37(); virtual void Unknown38();
    virtual void Unknown39(); virtual void Unknown40(); virtual void Unknown41(); virtual void Unknown42();
    virtual void Unknown43(); virtual void Unknown44(); virtual void Unknown45(); virtual void Unknown46();
    virtual void Unknown47();
    virtual bool Unknown48(int kind);  // guess: vtable slot 48, a per-kind query taking the kind index
    virtual void Unknown49(); virtual void Unknown50();
    virtual void Unknown51(); virtual void Unknown52(); virtual void Unknown53(); virtual void Unknown54();
    virtual void Unknown55(); virtual void Unknown56(); virtual void Unknown57(); virtual void Unknown58();
    virtual void Unknown59(); virtual void Unknown60(); virtual void Unknown61(); virtual void Unknown62();
    virtual void Unknown63(); virtual void Unknown64(); virtual void Unknown65(); virtual void Unknown66();
    virtual void Unknown67(); virtual void Unknown68(); virtual void Unknown69(); virtual void Unknown70();
    virtual void Unknown71(); virtual void Unknown72(); virtual void Unknown73(); virtual void Unknown74();
    virtual void Unknown75(); virtual void Unknown76(); virtual void Unknown77(); virtual void Unknown78();
    virtual void Unknown79(); virtual void Unknown80(); virtual void Unknown81(); virtual void Unknown82();
    virtual void Unknown83(); virtual void Unknown84(); virtual void Unknown85(); virtual void Unknown86();
    virtual bool IsTagged();  // guess
};

class cPrintCompositionTree : public cCompositionTreeReadOnlyTraversalT<cIPrintCompositionTree> {
public:
    cPrintCompositionTree();
    virtual ~cPrintCompositionTree();
    virtual bool QueryInterface(uint32 id, void** out);
    void SetFilter(cIGZUnknown* filter);
    void Visit(cPrintableNode* node);
    void VisitTransform(cPrintableNode* node);
    void VisitShapeRef(cPrintableNode* node);
    void VisitLightRef(cPrintableNode* node);
    void VisitViewerRefBase(cPrintableNode* node);
    void VisitResource(cPrintableNode* node);
    void VisitPartition(cPrintableNode* node);
    void VisitScene(cPrintableNode* node);
    void VisitExplicitBound(cPrintableNode* node);

    void NewLine(int extraDepth, bool lineBreak);
    void CountNode(cPrintableNode* node);
    void PrintNode(cPrintableNode* node);
    void PrintNodeAddress(cPrintableNode* node);        // guess: prints " [Addr 0x%08x]"
    void PrintNodeRefCount(cPrintableNode* node);       // guess: prints " [Ref %d]"
    void PrintNodeTag(cPrintableNode* node);            // guess: prints " [Tag ...]"
    void PrintNodeExts(cPrintableNode* node);           // guess: prints " [Exts ...]"
    void PrintNodeBone(cPrintableNode* node);           // guess: prints " [boneID ..."
    void PrintNodeTransform(cPrintableNode* node);      // guess: prints the node's transform
    void PrintNodeColor(cPrintableNode* node);          // guess: prints the node's color
    void PrintNodeAttributeMask(cPrintableNode* node);  // guess: prints "[Mask bits: 0x%08x]"
    void PrintPartitioning(cPrintableNode* node);
    void PrintRenderGroups(cPrintableNode* node, bool tagMatch, bool showTagMatch);
    void PrintAttributes(cPrintableNode* node, uint32 attribute, const char* title);
    void PrintClearInfo(cPrintableNode* node);
    void PrintShapeFlags(cPrintableNode* node);
    void PrintShapes(cPrintableNode* node);
    void PrintLight(cPrintableNode* node);

    cRZAutoRefCount<cIPrintStream> mStream;  // guess
    uint32 mTotalNodes;              // guess
    uint32 mNodesByKind[10];         // guess
    int mDepth;                      // guess
    uint32 mDetails;                 // guess
    cRZAutoRefCount<cIGZUnknown> mFilter;  // guess
};

cPrintCompositionTree::cPrintCompositionTree()
    : mStream(0), mTotalNodes(0), mDepth(0), mDetails(0x7da80), mFilter(0) {}

bool cPrintCompositionTree::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
        case 0xdbf9676a:
            *out = this;
            AddRef();
            return true;
    }
    return cCompositionTreeReadOnlyTraversalT<cIPrintCompositionTree>::QueryInterface(id, out);
}

void cPrintCompositionTree::CountNode(cPrintableNode* node) {
    mTotalNodes++;
    for (uint32 i = 0; i < 10; i++) {
        if (node->Unknown48(i))
            mNodesByKind[i]++;
    }
}

void cPrintCompositionTree::SetFilter(cIGZUnknown* filter) {
    if (filter != mFilter) {
        cIGZUnknown* old = mFilter;
        if (filter) filter->AddRef();
        mFilter.mPtr = filter;
        if (old) old->Release();
    }
}

void cPrintCompositionTree::PrintNode(cPrintableNode* node) {
    PrintNodeAddress(node);
    PrintNodeRefCount(node);
    PrintNodeTag(node);
    PrintNodeExts(node);
    PrintNodeBone(node);
    PrintNodeTransform(node);
    PrintNodeColor(node);
    PrintNodeAttributeMask(node);
}

void cPrintCompositionTree::Visit(cPrintableNode* node) {
    NewLine(0, true);
    mStream->Write("Composition");
    CountNode(node);
    PrintNode(node);
}

void cPrintCompositionTree::VisitResource(cPrintableNode* node) {
    NewLine(0, true);
    mStream->Write("Resource");
    CountNode(node);
    PrintNode(node);
}

void cPrintCompositionTree::VisitScene(cPrintableNode* node) {
    NewLine(0, true);
    mStream->Write("Scene");
    CountNode(node);
    PrintNode(node);
}

void cPrintCompositionTree::VisitTransform(cPrintableNode* node) {
    NewLine(0, true);
    mStream->Write("Transform");
    CountNode(node);
    PrintNode(node);
}

void cPrintCompositionTree::VisitExplicitBound(cPrintableNode* node) {
    NewLine(0, true);
    mStream->Write("ExplicitBound");
    CountNode(node);
    PrintNode(node);
    PrintPartitioning(node);
}

void cPrintCompositionTree::VisitPartition(cPrintableNode* node) {
    NewLine(0, true);
    mStream->Write("Partition");
    CountNode(node);
    PrintNode(node);
    PrintPartitioning(node);
}

void cPrintCompositionTree::VisitViewerRefBase(cPrintableNode* node) {
    NewLine(0, true);
    mStream->Write("ViewerRefBase");
    CountNode(node);
    PrintNode(node);
    PrintPartitioning(node);
    PrintRenderGroups(node, node->IsTagged(), true);
    PrintClearInfo(node);
}

void cPrintCompositionTree::VisitShapeRef(cPrintableNode* node) {
    CountNode(node);
    NewLine(0, true);
    mStream->Write("ShapeRef");
    PrintShapeFlags(node);
    PrintNode(node);
    PrintPartitioning(node);
    PrintAttributes(node, 0x69c7eb40, "kMorphWeight");
    PrintAttributes(node, 0x9f5fdb0, "kMaterialFloat1");
    PrintAttributes(node, 0x9f5fdb6, "kMaterialFloat2");
    PrintAttributes(node, 0x9f5fdbc, "kMaterialFloat3");
    PrintAttributes(node, 0x9f5fdc0, "kMaterialFloat4");
    PrintRenderGroups(node, false, false);
    PrintShapes(node);
}

void cPrintCompositionTree::VisitLightRef(cPrintableNode* node) {
    CountNode(node);
    NewLine(0, true);
    mStream->Write("LightRef");
    PrintNode(node);
    PrintPartitioning(node);
    PrintAttributes(node, 0xe9d24d51, "kLightDiffuseScale");
    PrintAttributes(node, 0x69de427a, "kLightRelSpecularScale");
    PrintAttributes(node, 0x29de3049, "kLightColor");
    PrintAttributes(node, 0x49e37821, "kLightFalloffRate");
    PrintAttributes(node, 0xa5622e9, "kLightRange");
    PrintAttributes(node, 0x29de5328, "kLightConeAngle");
    PrintAttributes(node, 0x49de5331, "kLightConePenumbra");
    PrintRenderGroups(node, node->IsTagged(), true);
    PrintLight(node);
}

void cPrintCompositionTree::NewLine(int extraDepth, bool lineBreak) {
    if (lineBreak)
        mStream->Write("\n");
    for (int i = 0; i < mDepth + extraDepth; i++)
        mStream->Write("  ");
}

// Returns the node's tag through vtable slot 26.
const char* GetNodeTag(cPrintableNode* node) {
    return node->Unknown26();
}

}  // namespace nGZSceneGraph
