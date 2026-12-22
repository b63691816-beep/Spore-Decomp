#pragma once
namespace eastl { class vector_eastl__vector_SP__cSplitModelElement_eastl__sp_vector_allocator__eastl__sp_vector_allocator_; }
#include "SP/cIModelSplitter.h"
#include "EA/AutoRefCount_SP__cIModelSplitter_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cIModelSplitter__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cSplitModelElement_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__vector_SP__cSplitModelElement_eastl__sp_vector_allocator__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x497d0, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cModelSplitterChain : public SP::cIModelSplitter, public eastl::vector_EA__AutoRefCount_SP__cIModelSplitter__eastl__sp_vector_allocator_
    {
    public:
        virtual void Split(eastl::vector_eastl__vector_SP__cSplitModelElement_eastl__sp_vector_allocator__eastl__sp_vector_allocator_ *);
        cModelSplitterChain(const SP::cModelSplitterChain *);
        cModelSplitterChain();
        virtual ~cModelSplitterChain();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cModelSplitterChain) == 0x1c, "SP::cModelSplitterChain size mismatch vs pre-release PDB");
}
