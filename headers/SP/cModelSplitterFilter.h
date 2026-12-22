#pragma once
namespace eastl { class set_int_eastl__less_int__eastl__allocator_; }
namespace eastl { class vector_eastl__vector_SP__cSplitModelElement_eastl__sp_vector_allocator__eastl__sp_vector_allocator_; }
#include "SP/cIModelSplitter.h"
#include "eastl/less_int_.h"
#include "eastl/set_int_eastl__less_int__eastl__allocator_.h"
#include "eastl/vector_SP__cSplitModelElement_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__vector_SP__cSplitModelElement_eastl__sp_vector_allocator__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4969a, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cModelSplitterFilter : public SP::cIModelSplitter, public eastl::set_int_eastl__less_int__eastl__allocator_
    {
    public:
        cModelSplitterFilter(const SP::cModelSplitterFilter *);
        cModelSplitterFilter(const eastl::set_int_eastl__less_int__eastl__allocator_ *);
        cModelSplitterFilter();
        virtual void Split(eastl::vector_eastl__vector_SP__cSplitModelElement_eastl__sp_vector_allocator__eastl__sp_vector_allocator_ *);
        virtual ~cModelSplitterFilter();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cModelSplitterFilter) == 0x28, "SP::cModelSplitterFilter size mismatch vs pre-release PDB");
}
