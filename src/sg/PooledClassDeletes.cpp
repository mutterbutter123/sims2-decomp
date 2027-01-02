#include "IGZUnknown.h"

// Class operator delete of pooled objects: the block goes back on its page's free
// list, and the page returns to the class's pool when it empties or frees up.
// Class names are from RTTI (of the classes whose deleting destructors call these).

// Block of fixed-size objects; the page allocator that owns it is shared by the engine.
struct cRZPage {  // guess
    uint32 mUnknown0;
    uint32 mUnknown4;
    void* mFreeList;    // guess
    uint32 mUsedCount;  // guess
};

class cRZPagePool {  // guess
public:
    void FreePage(cRZPage* page);   // guess
    void ReusePage(cRZPage* page);  // guess
    void* AllocatePage();           // guess
    virtual void Method00();        // guess

    cRZPage* mAvailable;  // guess
};

namespace nGZSceneGraph {

extern cRZPagePool gCompositionTreePostorderIteratorPool;  // guess

class cCompositionTreePostorderIterator {
public:
    static void* operator new(uint32 size);
    static void operator delete(void* ptr);
};

// Pops a block from the pool's current page free list; the size argument is unused.
void* cCompositionTreePostorderIterator::operator new(uint32 size) {
    void* ptr = gCompositionTreePostorderIteratorPool.mAvailable->mFreeList;
    if (!ptr) ptr = gCompositionTreePostorderIteratorPool.AllocatePage();
    gCompositionTreePostorderIteratorPool.mAvailable->mFreeList = *static_cast<void**>(ptr);
    gCompositionTreePostorderIteratorPool.mAvailable->mUsedCount++;
    return ptr;
}

void cCompositionTreePostorderIterator::operator delete(void* ptr) {
    if (ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xffffc000);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gCompositionTreePostorderIteratorPool.FreePage(page);
        else if (page->mUsedCount == 0x4000004e)
            gCompositionTreePostorderIteratorPool.ReusePage(page);
    }
}

extern cRZPagePool gCompositionTreePreorderIteratorPool;  // guess

class cCompositionTreePreorderIterator {
public:
    static void* operator new(uint32 size);
    static void operator delete(void* ptr);
};

// Pops a block from the pool's current page free list; the size argument is unused.
void* cCompositionTreePreorderIterator::operator new(uint32 size) {
    void* ptr = gCompositionTreePreorderIteratorPool.mAvailable->mFreeList;
    if (!ptr) ptr = gCompositionTreePreorderIteratorPool.AllocatePage();
    gCompositionTreePreorderIteratorPool.mAvailable->mFreeList = *static_cast<void**>(ptr);
    gCompositionTreePreorderIteratorPool.mAvailable->mUsedCount++;
    return ptr;
}

void cCompositionTreePreorderIterator::operator delete(void* ptr) {
    if (ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xffffc000);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gCompositionTreePreorderIteratorPool.FreePage(page);
        else if (page->mUsedCount == 0x4000004e)
            gCompositionTreePreorderIteratorPool.ReusePage(page);
    }
}

extern cRZPagePool gConstCompositionTreePostorderIteratorPool;  // guess

class cConstCompositionTreePostorderIterator {
public:
    static void* operator new(uint32 size);
    static void operator delete(void* ptr);
};

// Pops a block from the pool's current page free list; the size argument is unused.
void* cConstCompositionTreePostorderIterator::operator new(uint32 size) {
    void* ptr = gConstCompositionTreePostorderIteratorPool.mAvailable->mFreeList;
    if (!ptr) ptr = gConstCompositionTreePostorderIteratorPool.AllocatePage();
    gConstCompositionTreePostorderIteratorPool.mAvailable->mFreeList = *static_cast<void**>(ptr);
    gConstCompositionTreePostorderIteratorPool.mAvailable->mUsedCount++;
    return ptr;
}

void cConstCompositionTreePostorderIterator::operator delete(void* ptr) {
    if (ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xffffc000);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gConstCompositionTreePostorderIteratorPool.FreePage(page);
        else if (page->mUsedCount == 0x4000004e)
            gConstCompositionTreePostorderIteratorPool.ReusePage(page);
    }
}

extern cRZPagePool gConstCompositionTreePreorderIteratorPool;  // guess

class cConstCompositionTreePreorderIterator {
public:
    static void* operator new(uint32 size);
    static void operator delete(void* ptr);
};

// Pops a block from the pool's current page free list; the size argument is unused.
void* cConstCompositionTreePreorderIterator::operator new(uint32 size) {
    void* ptr = gConstCompositionTreePreorderIteratorPool.mAvailable->mFreeList;
    if (!ptr) ptr = gConstCompositionTreePreorderIteratorPool.AllocatePage();
    gConstCompositionTreePreorderIteratorPool.mAvailable->mFreeList = *static_cast<void**>(ptr);
    gConstCompositionTreePreorderIteratorPool.mAvailable->mUsedCount++;
    return ptr;
}

void cConstCompositionTreePreorderIterator::operator delete(void* ptr) {
    if (ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xffffc000);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gConstCompositionTreePreorderIteratorPool.FreePage(page);
        else if (page->mUsedCount == 0x4000004e)
            gConstCompositionTreePreorderIteratorPool.ReusePage(page);
    }
}

extern cRZPagePool gGeometrySubsetNameIteratorPool;  // guess

class cGeometrySubsetNameIterator {
public:
    static void* operator new(uint32 size);
    static void operator delete(void* ptr);
};

// Pops a block from the pool's current page free list; the size argument is unused.
void* cGeometrySubsetNameIterator::operator new(uint32 size) {
    void* ptr = gGeometrySubsetNameIteratorPool.mAvailable->mFreeList;
    if (!ptr) ptr = gGeometrySubsetNameIteratorPool.AllocatePage();
    gGeometrySubsetNameIteratorPool.mAvailable->mFreeList = *static_cast<void**>(ptr);
    gGeometrySubsetNameIteratorPool.mAvailable->mUsedCount++;
    return ptr;
}

void cGeometrySubsetNameIterator::operator delete(void* ptr) {
    if (ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xfffff800);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gGeometrySubsetNameIteratorPool.FreePage(page);
        else if (page->mUsedCount == 0x4000005f)
            gGeometrySubsetNameIteratorPool.ReusePage(page);
    }
}

extern cRZPagePool gSubsetGeomPartIndexIteratorPool;  // guess

class cSubsetGeomPartIndexIterator {
public:
    static void* operator new(uint32 size);
    static void operator delete(void* ptr);
};

// Pops a block from the pool's current page free list; the size argument is unused.
void* cSubsetGeomPartIndexIterator::operator new(uint32 size) {
    void* ptr = gSubsetGeomPartIndexIteratorPool.mAvailable->mFreeList;
    if (!ptr) ptr = gSubsetGeomPartIndexIteratorPool.AllocatePage();
    gSubsetGeomPartIndexIteratorPool.mAvailable->mFreeList = *static_cast<void**>(ptr);
    gSubsetGeomPartIndexIteratorPool.mAvailable->mUsedCount++;
    return ptr;
}

void cSubsetGeomPartIndexIterator::operator delete(void* ptr) {
    if (ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xfffff800);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gSubsetGeomPartIndexIteratorPool.FreePage(page);
        else if (page->mUsedCount == 0x4000007e)
            gSubsetGeomPartIndexIteratorPool.ReusePage(page);
    }
}

extern cRZPagePool gSceneNodeIteratorPool;  // guess

class cSceneNodeIterator {
public:
    static void* operator new(uint32 size);
    static void operator delete(void* ptr);
};

// Pops a block from the pool's current page free list; the size argument is unused.
void* cSceneNodeIterator::operator new(uint32 size) {
    void* ptr = gSceneNodeIteratorPool.mAvailable->mFreeList;
    if (!ptr) ptr = gSceneNodeIteratorPool.AllocatePage();
    gSceneNodeIteratorPool.mAvailable->mFreeList = *static_cast<void**>(ptr);
    gSceneNodeIteratorPool.mAvailable->mUsedCount++;
    return ptr;
}

void cSceneNodeIterator::operator delete(void* ptr) {
    if (ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xfffff800);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gSceneNodeIteratorPool.FreePage(page);
        else if (page->mUsedCount == 0x4000007e)
            gSceneNodeIteratorPool.ReusePage(page);
    }
}

extern cRZPagePool gShapeRefAttributeNameIteratorPool;  // guess

class cShapeRefAttributeNameIterator {
public:
    static void* operator new(uint32 size);
    static void operator delete(void* ptr);
};

// Pops a block from the pool's current page free list; the size argument is unused.
void* cShapeRefAttributeNameIterator::operator new(uint32 size) {
    void* ptr = gShapeRefAttributeNameIteratorPool.mAvailable->mFreeList;
    if (!ptr) ptr = gShapeRefAttributeNameIteratorPool.AllocatePage();
    gShapeRefAttributeNameIteratorPool.mAvailable->mFreeList = *static_cast<void**>(ptr);
    gShapeRefAttributeNameIteratorPool.mAvailable->mUsedCount++;
    return ptr;
}

void cShapeRefAttributeNameIterator::operator delete(void* ptr) {
    if (ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xfffff800);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gShapeRefAttributeNameIteratorPool.FreePage(page);
        else if (page->mUsedCount == 0x4000005f)
            gShapeRefAttributeNameIteratorPool.ReusePage(page);
    }
}

extern cRZPagePool gSubsetBindingIteratorPool;  // guess

class cSubsetBindingIterator {
public:
    static void* operator new(uint32 size);
    static void operator delete(void* ptr);
};

// Pops a block from the pool's current page free list; the size argument is unused.
void* cSubsetBindingIterator::operator new(uint32 size) {
    void* ptr = gSubsetBindingIteratorPool.mAvailable->mFreeList;
    if (!ptr) ptr = gSubsetBindingIteratorPool.AllocatePage();
    gSubsetBindingIteratorPool.mAvailable->mFreeList = *static_cast<void**>(ptr);
    gSubsetBindingIteratorPool.mAvailable->mUsedCount++;
    return ptr;
}

void cSubsetBindingIterator::operator delete(void* ptr) {
    if (ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xfffff800);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gSubsetBindingIteratorPool.FreePage(page);
        else if (page->mUsedCount == 0x4000007e)
            gSubsetBindingIteratorPool.ReusePage(page);
    }
}

extern cRZPagePool gLightRefAttributeNameIteratorPool;  // guess

class cLightRefAttributeNameIterator {
public:
    static void* operator new(uint32 size);
    static void operator delete(void* ptr);
};

// Pops a block from the pool's current page free list; the size argument is unused.
void* cLightRefAttributeNameIterator::operator new(uint32 size) {
    void* ptr = gLightRefAttributeNameIteratorPool.mAvailable->mFreeList;
    if (!ptr) ptr = gLightRefAttributeNameIteratorPool.AllocatePage();
    gLightRefAttributeNameIteratorPool.mAvailable->mFreeList = *static_cast<void**>(ptr);
    gLightRefAttributeNameIteratorPool.mAvailable->mUsedCount++;
    return ptr;
}

void cLightRefAttributeNameIterator::operator delete(void* ptr) {
    if (ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xfffff800);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gLightRefAttributeNameIteratorPool.FreePage(page);
        else if (page->mUsedCount == 0x4000004b)
            gLightRefAttributeNameIteratorPool.ReusePage(page);
    }
}

extern cRZPagePool gViewerRefAttributeNameIteratorPool;  // guess

class cViewerRefAttributeNameIterator {
public:
    static void* operator new(uint32 size);
    static void operator delete(void* ptr);
};

// Pops a block from the pool's current page free list; the size argument is unused.
void* cViewerRefAttributeNameIterator::operator new(uint32 size) {
    void* ptr = gViewerRefAttributeNameIteratorPool.mAvailable->mFreeList;
    if (!ptr) ptr = gViewerRefAttributeNameIteratorPool.AllocatePage();
    gViewerRefAttributeNameIteratorPool.mAvailable->mFreeList = *static_cast<void**>(ptr);
    gViewerRefAttributeNameIteratorPool.mAvailable->mUsedCount++;
    return ptr;
}

void cViewerRefAttributeNameIterator::operator delete(void* ptr) {
    if (ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xfffff800);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gViewerRefAttributeNameIteratorPool.FreePage(page);
        else if (page->mUsedCount == 0x4000004b)
            gViewerRefAttributeNameIteratorPool.ReusePage(page);
    }
}

extern cRZPagePool gShaderPool;  // guess

class cIShader : public cIGZUnknown {
public:
    virtual void vf3();  // guess
};

template <class I>
class cShaderComponentT : public I {
public:
    virtual bool QueryInterface(uint32 id, void** out);
    virtual uint32 Release();
    cShaderComponentT();

    uint32 mRefCount;  // guess
    bool mShared;      // guess
};

struct cShaderEntry {  // guess
    void Reset();  // guess

    char mUnknown[0xa4];  // guess: only the size is known
};

class cShader : public cShaderComponentT<cIShader> {
public:
    cShader();
    virtual bool QueryInterface(uint32 id, void** out);
    virtual void vf3();
    virtual uint32 AddRef();
    static void operator delete(void* ptr);

    cShaderEntry* mBegin;    // +0x0c, guess
    cShaderEntry* mEnd;      // +0x10, guess
};

bool cShader::QueryInterface(uint32 id, void** out) {
    if (!out) return false;
    switch (id) {
    case 0xfc17e651:
        *out = this;
        AddRef();
        return true;
    case 0xcd2e1086:
    case 0xcd2e1781:
        *out = this;
        return true;
    }
    return cShaderComponentT<cIShader>::QueryInterface(id, out);
}

void cShader::vf3() {
    for (cShaderEntry* it = mBegin; it != mEnd; ++it)
        it->Reset();
}

void cShader::operator delete(void* ptr) {
    if (ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xffffc000);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gShaderPool.FreePage(page);
        else if (page->mUsedCount == 0x40000050)
            gShaderPool.ReusePage(page);
    }
}

extern cRZPagePool gMaterialDefinitionPool;  // guess

class cMaterialDefinition {
public:
    static void* operator new(uint32 size);
    static void operator delete(void* ptr);
};

// Pops a block from the pool's current page free list; the size argument is unused.
void* cMaterialDefinition::operator new(uint32 size) {
    void* ptr = gMaterialDefinitionPool.mAvailable->mFreeList;
    if (!ptr) ptr = gMaterialDefinitionPool.AllocatePage();
    gMaterialDefinitionPool.mAvailable->mFreeList = *static_cast<void**>(ptr);
    gMaterialDefinitionPool.mAvailable->mUsedCount++;
    return ptr;
}

void cMaterialDefinition::operator delete(void* ptr) {
    if (ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xffffe000);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gMaterialDefinitionPool.FreePage(page);
        else if (page->mUsedCount == 0x40000045)
            gMaterialDefinitionPool.ReusePage(page);
    }
}

extern cRZPagePool gMaterialHandleIteratorPool;  // guess

class cMaterialHandleIterator {
public:
    static void* operator new(uint32 size);
    static void operator delete(void* ptr);
};

// Pops a block from the pool's current page free list; the size argument is unused.
void* cMaterialHandleIterator::operator new(uint32 size) {
    void* ptr = gMaterialHandleIteratorPool.mAvailable->mFreeList;
    if (!ptr) ptr = gMaterialHandleIteratorPool.AllocatePage();
    gMaterialHandleIteratorPool.mAvailable->mFreeList = *static_cast<void**>(ptr);
    gMaterialHandleIteratorPool.mAvailable->mUsedCount++;
    return ptr;
}

void cMaterialHandleIterator::operator delete(void* ptr) {
    if (ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xfffff800);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gMaterialHandleIteratorPool.FreePage(page);
        else if (page->mUsedCount == 0x4000005f)
            gMaterialHandleIteratorPool.ReusePage(page);
    }
}

extern cRZPagePool gRenderShaderContextIteratorPool;  // guess

class cRenderShaderContextIterator {
public:
    static void* operator new(uint32 size);
    static void operator delete(void* ptr);
};

// Pops a block from the pool's current page free list; the size argument is unused.
void* cRenderShaderContextIterator::operator new(uint32 size) {
    void* ptr = gRenderShaderContextIteratorPool.mAvailable->mFreeList;
    if (!ptr) ptr = gRenderShaderContextIteratorPool.AllocatePage();
    gRenderShaderContextIteratorPool.mAvailable->mFreeList = *static_cast<void**>(ptr);
    gRenderShaderContextIteratorPool.mAvailable->mUsedCount++;
    return ptr;
}

void cRenderShaderContextIterator::operator delete(void* ptr) {
    if (ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xfffff800);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gRenderShaderContextIteratorPool.FreePage(page);
        else if (page->mUsedCount == 0x4000007e)
            gRenderShaderContextIteratorPool.ReusePage(page);
    }
}

extern cRZPagePool gShaderIteratorPool;  // guess

class cShaderIterator {
public:
    static void* operator new(uint32 size);
    static void operator delete(void* ptr);
};

// Pops a block from the pool's current page free list; the size argument is unused.
void* cShaderIterator::operator new(uint32 size) {
    void* ptr = gShaderIteratorPool.mAvailable->mFreeList;
    if (!ptr) ptr = gShaderIteratorPool.AllocatePage();
    gShaderIteratorPool.mAvailable->mFreeList = *static_cast<void**>(ptr);
    gShaderIteratorPool.mAvailable->mUsedCount++;
    return ptr;
}

void cShaderIterator::operator delete(void* ptr) {
    if (ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xfffff800);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gShaderIteratorPool.FreePage(page);
        else if (page->mUsedCount == 0x4000007e)
            gShaderIteratorPool.ReusePage(page);
    }
}

extern cRZPagePool gTextureHandleIteratorPool;  // guess

class cTextureHandleIterator {
public:
    static void* operator new(uint32 size);
    static void operator delete(void* ptr);
};

// Pops a block from the pool's current page free list; the size argument is unused.
void* cTextureHandleIterator::operator new(uint32 size) {
    void* ptr = gTextureHandleIteratorPool.mAvailable->mFreeList;
    if (!ptr) ptr = gTextureHandleIteratorPool.AllocatePage();
    gTextureHandleIteratorPool.mAvailable->mFreeList = *static_cast<void**>(ptr);
    gTextureHandleIteratorPool.mAvailable->mUsedCount++;
    return ptr;
}

void cTextureHandleIterator::operator delete(void* ptr) {
    if (ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xfffff800);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gTextureHandleIteratorPool.FreePage(page);
        else if (page->mUsedCount == 0x4000005f)
            gTextureHandleIteratorPool.ReusePage(page);
    }
}

extern cRZPagePool gStringHandleIteratorPool;  // guess

class cStringHandleIterator {
public:
    static void* operator new(uint32 size);
    static void operator delete(void* ptr);
};

// Pops a block from the pool's current page free list; the size argument is unused.
void* cStringHandleIterator::operator new(uint32 size) {
    void* ptr = gStringHandleIteratorPool.mAvailable->mFreeList;
    if (!ptr) ptr = gStringHandleIteratorPool.AllocatePage();
    gStringHandleIteratorPool.mAvailable->mFreeList = *static_cast<void**>(ptr);
    gStringHandleIteratorPool.mAvailable->mUsedCount++;
    return ptr;
}

void cStringHandleIterator::operator delete(void* ptr) {
    if (ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xfffff800);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gStringHandleIteratorPool.FreePage(page);
        else if (page->mUsedCount == 0x4000005f)
            gStringHandleIteratorPool.ReusePage(page);
    }
}

}  // namespace nGZSceneGraph

namespace nPathPlanner {

extern cRZPagePool gQuadTreeCellPool;  // guess

class cQuadTreeCell {
public:
    static void* operator new(uint32 size);
    static void operator delete(void* ptr);
};

// Pops a block from the pool's current page free list; the size argument is unused.
void* cQuadTreeCell::operator new(uint32 size) {
    void* ptr = gQuadTreeCellPool.mAvailable->mFreeList;
    if (!ptr) ptr = gQuadTreeCellPool.AllocatePage();
    gQuadTreeCellPool.mAvailable->mFreeList = *static_cast<void**>(ptr);
    gQuadTreeCellPool.mAvailable->mUsedCount++;
    return ptr;
}

void cQuadTreeCell::operator delete(void* ptr) {
    if (ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xffffe000);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gQuadTreeCellPool.FreePage(page);
        else if (page->mUsedCount == 0x40000034)
            gQuadTreeCellPool.ReusePage(page);
    }
}

}  // namespace nPathPlanner

namespace nGZGraphic4 {

extern cRZPagePool gMipSurfaceDXPool;  // guess

class cMipSurfaceDX {
public:
    static void* operator new(uint32 size);
    static void operator delete(void* ptr);
};

// Pops a block from the pool's current page free list; the size argument is unused.
void* cMipSurfaceDX::operator new(uint32 size) {
    void* ptr = gMipSurfaceDXPool.mAvailable->mFreeList;
    if (!ptr) ptr = gMipSurfaceDXPool.AllocatePage();
    gMipSurfaceDXPool.mAvailable->mFreeList = *static_cast<void**>(ptr);
    gMipSurfaceDXPool.mAvailable->mUsedCount++;
    return ptr;
}

void cMipSurfaceDX::operator delete(void* ptr) {
    if (ptr) {
        cRZPage* page = reinterpret_cast<cRZPage*>(reinterpret_cast<uint32>(ptr) & 0xfffff000);
        *static_cast<void**>(ptr) = page->mFreeList;
        page->mFreeList = ptr;
        page->mUsedCount -= 1;
        if (page->mUsedCount == 0)
            gMipSurfaceDXPool.FreePage(page);
        else if (page->mUsedCount == 0x4000005f)
            gMipSurfaceDXPool.ReusePage(page);
    }
}

}  // namespace nGZGraphic4
