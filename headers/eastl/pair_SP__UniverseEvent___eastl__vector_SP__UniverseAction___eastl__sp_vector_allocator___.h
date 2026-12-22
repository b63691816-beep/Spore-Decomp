#pragma once
namespace eastl { class vector_SP__UniverseAction___eastl__sp_vector_allocator_; }
#include "eastl/vector_SP__UniverseAction___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x234b8, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class UniverseEvent;
}

namespace eastl {
    class pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator___
    {
    public:
        SP::UniverseEvent * first;  // 0x0
        eastl::vector_SP__UniverseAction___eastl__sp_vector_allocator_ second;  // 0x4
        pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator___(const eastl::pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator___ *);
        pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator___(SP::UniverseEvent * *, const eastl::vector_SP__UniverseAction___eastl__sp_vector_allocator_ *);
        pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator___();
        ~pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator___) == 0x14, "eastl::pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator___ size mismatch vs pre-release PDB");
}
