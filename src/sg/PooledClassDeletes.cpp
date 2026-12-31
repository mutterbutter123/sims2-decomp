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
};

namespace nGZSceneGraph {

extern cRZPagePool gCompositionTreePostorderIteratorPool;  // guess

class cCompositionTreePostorderIterator {
public:
    static void operator delete(void* ptr);
};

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
    static void operator delete(void* ptr);
};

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
    static void operator delete(void* ptr);
};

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
    static void operator delete(void* ptr);
};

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
    static void operator delete(void* ptr);
};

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
    static void operator delete(void* ptr);
};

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
    static void operator delete(void* ptr);
};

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
    static void operator delete(void* ptr);
};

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
    static void operator delete(void* ptr);
};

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
    static void operator delete(void* ptr);
};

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
    static void operator delete(void* ptr);
};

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

class cShader {
public:
    static void operator delete(void* ptr);
};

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
    static void operator delete(void* ptr);
};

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
    static void operator delete(void* ptr);
};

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
    static void operator delete(void* ptr);
};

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
    static void operator delete(void* ptr);
};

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
    static void operator delete(void* ptr);
};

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
    static void operator delete(void* ptr);
};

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
    static void operator delete(void* ptr);
};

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
