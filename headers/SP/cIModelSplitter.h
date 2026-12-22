#pragma once
#include "SP/tFuzzyClassificationMode.h"
namespace eastl { class vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_; }
namespace eastl { class vector_eastl__vector_SP__cCompiledSplitModelElement_eastl__sp_vector_allocator__eastl__sp_vector_allocator_; }
namespace eastl { class vector_eastl__vector_SP__cSplitModelElement_eastl__sp_vector_allocator__eastl__sp_vector_allocator_; }
#include "EA/AutoRefCount_SP__cMeshData_.h"
#include "EA/RefCountTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cCompiledSplitModelElement_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cSplitModelElement_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__vector_SP__cCompiledSplitModelElement_eastl__sp_vector_allocator__eastl__sp__f0206eb5.h"
#include "eastl/vector_eastl__vector_SP__cSplitModelElement_eastl__sp_vector_allocator__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x49631, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum tFuzzyClassificationMode;
}

namespace SP {
    class cIModelSplitter : public EA::RefCountTemplate_int_
    {
    public:
        SP::tFuzzyClassificationMode mFuzzyMode;  // 0x8
        cIModelSplitter(const SP::cIModelSplitter *);
        cIModelSplitter();
        void Split(eastl::vector_eastl__vector_SP__cSplitModelElement_eastl__sp_vector_allocator__eastl__sp_vector_allocator_ *);
        void Split(const eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *, eastl::vector_eastl__vector_SP__cCompiledSplitModelElement_eastl__sp_vector_allocator__eastl__sp_vector_allocator_ *);
        void Split(const eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *, eastl::vector_eastl__vector_SP__cSplitModelElement_eastl__sp_vector_allocator__eastl__sp_vector_allocator_ *);
        void Split(const eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *, eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *);
        static eastl::vector_SP__cSplitModelElement_eastl__sp_vector_allocator_ GameMeshesToSplitModel(const eastl::vector_EA__AutoRefCount_SP__cMeshData__eastl__sp_vector_allocator_ *);
        static void FreeCompiledSplitModels(eastl::vector_eastl__vector_SP__cCompiledSplitModelElement_eastl__sp_vector_allocator__eastl__sp_vector_allocator_ *);
        virtual ~cIModelSplitter();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIModelSplitter) == 0xc, "SP::cIModelSplitter size mismatch vs pre-release PDB");
}
