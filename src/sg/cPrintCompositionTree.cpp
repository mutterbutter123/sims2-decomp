// nGZSceneGraph::cPrintCompositionTree: a traversal that prints a composition tree.
// Class and method names are from RTTI; types and members are guesses.
#include "IGZUnknown.h"
#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cVector3 {  // guess
    cVector3() {}
    cVector3(float a, float b, float c) : x(a), y(b), z(c) {}

    float x, y, z;
};

struct cQuaternion {  // guess
    float x, y, z, w;
};

cVector3 QuaternionToEuler(const cQuaternion& rotation);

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
    virtual void WriteBool(bool value);  // guess
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void WriteInt(int value);  // guess
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void WriteFloat(float value);  // guess
    virtual void Unknown13();
    virtual void Write(const char* text);  // guess
    virtual void WriteString(const cIGZString& text);  // guess

    // The game reads the stream's vtable after it works out the value, as an inline operator does.
    cIPrintStream& operator<<(bool value) { WriteBool(value); return *this; }
    cIPrintStream& operator<<(int value) { WriteInt(value); return *this; }
    cIPrintStream& operator<<(float value) { WriteFloat(value); return *this; }
    cIPrintStream& operator<<(const char* text) { Write(text); return *this; }
    cIPrintStream& operator<<(const cIGZString& text) { WriteString(text); return *this; }
};

class cNodeExtension {  // guess
public:
    virtual void Extension00(); virtual void Extension01(); virtual void Extension02(); virtual void Extension03();
    virtual void Extension04(); virtual void Extension05(); virtual void Extension06(); virtual void Extension07();
    virtual void Extension08(); virtual void Extension09(); virtual void Extension10(); virtual void Extension11();
    virtual void Extension12(); virtual void Extension13(); virtual void Extension14(); virtual void Extension15();
    virtual void Extension16(); virtual void Extension17(); virtual void Extension18();
    virtual cNodeExtension* GetNext();  // guess
    virtual void Extension20(); virtual void Extension21(); virtual void Extension22(); virtual void Extension23();
    virtual void Extension24();
    virtual const char* GetName();               // guess
    virtual void GetDescription(cRZString& out);  // guess
};

struct cNodeTransform {  // guess
    cVector3 mTranslation;  // guess
    cQuaternion mRotation;  // guess
};

struct cNodeRenderGroup {  // guess
    int mUnknown00;  // guess
    int mID;         // guess
};

struct cNodeClearInfo {  // guess
    cNodeClearInfo() : mAlpha(1.0f), mRed(1.0f), mGreen(1.0f), mBlue(1.0f) {}

    int mFlags;                        // guess
    float mAlpha, mRed, mGreen, mBlue;  // guess
    float mDepth;                      // guess
    int mStencil;                      // guess
};

class cIRenderGroupIterator : public cIGZUnknown {  // guess
public:
    virtual void Iterator03();
    virtual bool IsEqual(cIRenderGroupIterator* other);  // guess
    virtual const char* GetName();                       // guess
    virtual void Next();                                 // guess
};

struct cRenderGroupRange {  // guess
    cRZAutoRefCount<cIRenderGroupIterator> mCurrent;  // guess
    cRZAutoRefCount<cIRenderGroupIterator> mBegin;    // guess
    cRZAutoRefCount<cIRenderGroupIterator> mEnd;      // guess
};

class cLightSettings;

class cPrintableNode : public cIGZUnknown {  // guess
public:
    virtual void Unknown03(); virtual void Unknown04(); virtual void Unknown05(); virtual void Unknown06();
    virtual void Unknown07(); virtual void Unknown08(); virtual void Unknown09(); virtual void Unknown10();
    virtual void Unknown11(); virtual void Unknown12(); virtual void Unknown13(); virtual void Unknown14();
    virtual void Unknown15(); virtual void Unknown16(); virtual void Unknown17(); virtual void Unknown18();
    virtual void Unknown19(); virtual cNodeExtension* GetExtensions();  // guess
    virtual void Unknown21(); virtual void Unknown22();
    virtual void Unknown23(); virtual void Unknown24(); virtual void Unknown25();
    virtual const char* Unknown26();  // guess: vtable slot 26, returns the node's tag
    virtual void Unknown27(); virtual void Unknown28(); virtual void Unknown29(); virtual void Unknown30();
    virtual void Unknown31(); virtual void Unknown32(); virtual void Unknown33(); virtual cLightSettings* GetLightSettings();  // guess
   
    virtual void Unknown35(); virtual int GetLightType();  // guess
    virtual void Unknown37(); virtual void Unknown38();
    virtual void Unknown39(); virtual void Unknown40(); virtual void Unknown41(); virtual void Unknown42();
    virtual void Unknown43(); virtual void Unknown44(); virtual void Unknown45(); virtual void Unknown46();
    virtual void Unknown47();
    virtual bool Unknown48(int kind);  // guess: vtable slot 48, a per-kind query taking the kind index
    virtual uint32 GetAttributeMask();  // guess
    virtual void Unknown50();
    virtual void Unknown51(); virtual void Unknown52(); virtual void GetTransform(cNodeTransform& out);  // guess
    virtual void GetGlobalTransform(cNodeTransform& out);  // guess
   
    virtual int GetBoneID();  // guess
    virtual void Unknown56(); virtual void Unknown57(); virtual void Unknown58();
    virtual void Unknown59(); virtual void Unknown60(); virtual void Unknown61(); virtual void Unknown62();
    virtual void Unknown63(); virtual void Unknown64(); virtual void Unknown65(); virtual void Unknown66();
    virtual void Unknown67(); virtual void* GetPartition();  // guess
    virtual void Unknown69(); virtual bool IsInfinite();  // guess
   
    virtual void Unknown71(); virtual void Unknown72(); virtual void Unknown73(); virtual void Unknown74();
    virtual void Unknown75(); virtual int GetPartitionHandle();  // guess
    virtual void Unknown77(); virtual void Unknown78();
    virtual void Unknown79(); virtual void Unknown80(); virtual void Unknown81(); virtual void Unknown82();
    virtual void Unknown83(); virtual int GetRenderGroupCount();  // guess
    virtual cRenderGroupRange GetRenderGroups();  // guess
    virtual cNodeRenderGroup GetRenderGroup();  // guess
   
    virtual bool IsTagged();  // guess
    virtual int GetLastModifiedFrame();  // guess
    virtual void Unknown89(); virtual void Unknown90(); virtual void Unknown91(); virtual void Unknown92();
    virtual void Unknown93();
    virtual cPrintableNode* GetLight();  // guess
    virtual void Unknown95();
    virtual int GetDisplayListFlags();  // guess
    virtual void Unknown97(); virtual void Unknown98(); virtual void Unknown99(); virtual void Unknown100();
    virtual void Unknown101(); virtual void Unknown102(); virtual void Unknown103();
    virtual void GetClearInfo(cNodeClearInfo& out);  // guess
};

class cLightSettings {  // guess
public:
    virtual void Settings00(); virtual void Settings01(); virtual void Settings02(); virtual void Settings03();
    virtual void Settings04(); virtual void Settings05(); virtual void Settings06(); virtual void Settings07();
    virtual void Settings08(); virtual void Settings09(); virtual void Settings10(); virtual void Settings11();
    virtual void Settings12(); virtual void Settings13(); virtual void Settings14(); virtual void Settings15();
    virtual void Settings16(); virtual void Settings17(); virtual void Settings18(); virtual void Settings19();
    virtual void Settings20(); virtual void Settings21(); virtual void Settings22(); virtual void Settings23();
    virtual void Settings24(); virtual void Settings25(); virtual void Settings26(); virtual void Settings27();
    virtual void Settings28(); virtual void Settings29(); virtual void Settings30(); virtual void Settings31();
    virtual void Settings32(); virtual void Settings33(); virtual void Settings34(); virtual void Settings35();
    virtual int GetLightType();  // guess
    virtual void Settings37(); virtual void Settings38(); virtual void Settings39();
    virtual void Settings40(); virtual void Settings41(); virtual void Settings42(); virtual void Settings43();
    virtual void Settings44(); virtual void Settings45(); virtual void Settings46(); virtual void Settings47();
    virtual void Settings48(); virtual void Settings49(); virtual void Settings50();
    virtual cVector3 GetColor();        // guess
    virtual float GetDiffuseScale();    // guess
    virtual float GetSpecularScale();   // guess
    virtual float GetFalloffRate();     // guess
    virtual float GetRange();           // guess
    virtual float GetConeAngle();       // guess
    virtual float GetConePenumbra();    // guess
};

const char* GetLightTypeName(int type);  // guess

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

const char* GetNodeTag(cPrintableNode* node);

uint32 GetNodeRefCount(cIGZUnknown* node) {  // guess
    node->AddRef();
    return node->Release();
}

static const char* GetAttributeBitName(uint32 bit) {  // guess
    switch (bit) {
        case 0: return "kTransformNodeMaskBit";
        case 1: return "kBoundedNodeMaskBit";
        case 2: return "kLightRefNodeMaskBit";
        case 3: return "kResourceNodeMaskBit";
        case 4: return "kShapeRefNodeMaskBit";
        case 5: return "kRenderableNodeMaskBit";
        case 6: return "kPartitionNodeMaskBit";
        case 7: return "kSceneNodeMaskBit";
        case 8: return "kViewerRefNodeBaseMaskBit";
        case 9: return "kExplicitBoundNodeMaskBit";
        case 10: return "kAddToDisplayListMaskBit";
        case 11: return "kIncludeInPartitionMaskBit";
        case 12: return "kCachedSpatialDataUpdateReqMaskBit";
        case 13: return "kPartitioningUpdateReqMaskBit";
        case 14: return "kInvisibleButPickableMaskBit";
    }
    return "Unknown App Bit";
}

cPrintCompositionTree::cPrintCompositionTree()
    : mStream(0), mTotalNodes(0), mDepth(0), mDetails(0x7da80), mFilter(0) {}

cPrintCompositionTree::~cPrintCompositionTree() {}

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

void cPrintCompositionTree::PrintNodeAddress(cPrintableNode* node) {
    if (mDetails & 2) {
        cRZString text;
        *mStream << *text.Sprintf(" [Addr 0x%08x]", node);
    }
}

void cPrintCompositionTree::PrintNodeRefCount(cPrintableNode* node) {
    if (mDetails & 4) {
        cRZString text;
        *mStream << *text.Sprintf(" [Ref %d]", GetNodeRefCount(node));
    }
}

void cPrintCompositionTree::PrintNodeTag(cPrintableNode* node) {
    if (mDetails & 0x800) {
        *mStream << " [Tag ";
        if (GetNodeTag(node))
            *mStream << GetNodeTag(node);
        else
            *mStream << "NULL";
        *mStream << "]";
    }
}

void cPrintCompositionTree::PrintNodeExts(cPrintableNode* node) {
    if (mDetails & 0x18) {
        cNodeExtension* extension = node->GetExtensions();
        if (extension) {
            *mStream << " [Exts";
            do {
                *mStream << " " << extension->GetName();
                if (mDetails & 0x10) {
                    cRZString text;
                    extension->GetDescription(text);
                    *mStream << text;
                }
                extension = extension->GetNext();
            } while (extension);
            *mStream << "]";
        }
    }
}

void cPrintCompositionTree::PrintNodeBone(cPrintableNode* node) {
    if (mDetails & 0x1000) {
        if (node->GetBoneID() != 0x7fffffff) {
            *mStream << " [boneID " << node->GetBoneID() << "]";
        }
    }
}

void cPrintCompositionTree::PrintShapeFlags(cPrintableNode* node) {
    if (mDetails & 0x4000) {
        cRZString text;
        *mStream << *text.Sprintf(" [GeomDisplayListFlags %d]", node->GetDisplayListFlags());
    }
}

void cPrintCompositionTree::PrintNodeAttributeMask(cPrintableNode* node) {
    if (mDetails & 1) {
        NewLine(1, true);
        {
            cRZString text;
            *mStream << *text.Sprintf("[Mask bits: 0x%08x]", node->GetAttributeMask());
        }
        for (uint32 i = 0; i < 32; i++) {
            if (node->Unknown48(i)) {
                NewLine(3, true);
                if (i < 15) {
                    *mStream << GetAttributeBitName(i);
                } else {
                    *mStream << "App bit " << static_cast<int>(i);
                }
            }
        }
    }
}

void cPrintCompositionTree::PrintPartitioning(cPrintableNode* node) {
    if (mDetails & 0x40) {
        NewLine(1, true);
        {
            cRZString text;
            *mStream << *text.Sprintf("[Partition Addr %08x", node->GetPartition()) << ", Handle " << node->GetPartitionHandle() << "]";
        }
        *mStream << " [Partitioning " << node->Unknown48(11);
        *mStream << ", Infinite " << node->IsInfinite() << "]";
    }
}

void cPrintCompositionTree::PrintRenderGroups(cPrintableNode* node, bool tagMatch, bool showTagMatch) {
    if (mDetails & 0x80) {
        NewLine(1, true);
        *mStream << "[RenderGroupID #" << node->GetRenderGroup().mID;
        if (showTagMatch) {
            switch (static_cast<int>(tagMatch)) {
                case 0: mStream->Write(" =="); break;
                case 1: mStream->Write(" !="); break;
                case 2: mStream->Write(" NA"); break;
            }
        }
        *mStream << "]";
        if (node->GetRenderGroupCount()) {
            cRenderGroupRange groups = node->GetRenderGroups();
            while (!groups.mCurrent->IsEqual(groups.mEnd)) {
                NewLine(1, true);
                const char* name = groups.mCurrent->GetName();
                *mStream << " " << name;
                groups.mCurrent->Next();
            }
        }
        NewLine(1, true);
        *mStream << "[LastModifiedFrame #" << node->GetLastModifiedFrame() << "]";
    }
}

void cPrintCompositionTree::PrintClearInfo(cPrintableNode* node) {
    if (mDetails & 0x8000) {
        cNodeClearInfo info;
        node->GetClearInfo(info);
        NewLine(1, true);
        cRZString text;
        cIGZString& color = text;  // The game formats this one through the interface.
        *mStream << " Clear flags:" << info.mFlags
                 << *color.Sprintf(" ARGB:(%.1f,%.1f,%.1f,%.1f)", info.mAlpha, info.mRed, info.mGreen, info.mBlue) << " Z:" << info.mDepth << " Stencil:" << info.mStencil;
    }
}

void cPrintCompositionTree::PrintNodeColor(cPrintableNode* node) {
    if (!(mDetails & 0x100)) return;
    cNodeTransform global;
    node->GetGlobalTransform(global);
    cVector3 globalTranslation = global.mTranslation;
    cVector3 globalRotation = QuaternionToEuler(global.mRotation);
    *mStream << " [Global Translation " << globalTranslation.x << ", " << globalTranslation.y << ", " << globalTranslation.z;
    float globalZ = globalRotation.z * 57.2957764f;
    float globalY = globalRotation.y * 57.2957764f;
    float globalX = globalRotation.x * 57.2957764f;
    *mStream << " Rot XYZ " << globalX << " " << globalY << " " << globalZ << "]";
    cNodeTransform local;
    node->GetTransform(local);
    cVector3 localTranslation = local.mTranslation;
    cVector3 localRotation = QuaternionToEuler(local.mRotation);
    *mStream << " [Translation " << localTranslation.x << ", " << localTranslation.y << ", " << localTranslation.z;
    float localZ = localRotation.z * 57.2957764f;
    float localY = localRotation.y * 57.2957764f;
    float localX = localRotation.x * 57.2957764f;
    *mStream << " Rot XYZ " << localX << " " << localY << " " << localZ << "]";
}

// Not matching yet
void cPrintCompositionTree::PrintLight(cPrintableNode* node) {
    if (mDetails & 0x10000 && node) {
        cPrintableNode* light = node->GetLight();
        if (light) {
            NewLine(1, true);
            *mStream << "->Light ";
            PrintNodeAddress(light);
            PrintNodeRefCount(light);
            PrintNodeTag(light);
            NewLine(2, true);
            *mStream << "[" << GetLightTypeName(light->GetLightType()) << "]";
            cLightSettings* settings = light->GetLightSettings();
            if (settings) {
                NewLine(2, true);
                float diffuse = settings->GetDiffuseScale();
                cVector3 color;
                color = settings->GetColor();
                color.x *= diffuse;
                color.y *= diffuse;
                color.z *= diffuse;
                *mStream << " Diffuse color " << color.x << " " << color.y << " " << color.z;
                NewLine(2, true);
                float specular = settings->GetSpecularScale();
                // The game scales the diffuse color again.
                color.x *= specular;
                color.y *= specular;
                color.z *= specular;
                *mStream << " Specular color " << color.x << " " << color.y << " " << color.z;
                switch (settings->GetLightType()) {
                    case 3:
                        NewLine(2, true);
                        *mStream << " ConeAngle " << settings->GetConeAngle();
                        NewLine(2, true);
                        *mStream << " Penumbra " << settings->GetConePenumbra();
                    case 2:
                        NewLine(2, true);
                        *mStream << " FalloffRate " << settings->GetFalloffRate();
                        NewLine(2, true);
                        *mStream << " Range " << settings->GetRange();
                        break;
                }
            }
        }
    }
}

}  // namespace nGZSceneGraph
