#pragma once
namespace SP { class UniverseEvent; }
namespace eastl { class less_SP__UniverseEvent___; }
namespace eastl { class pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator___; }
#include "eastl/binary_function_eastl__pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl___eeb88d20.h"
#include "eastl/less_SP__UniverseEvent___.h"
#include "eastl/pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator___.h"
#include "eastl/vector_SP__UniverseAction___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x23538, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_value_compare_SP__UniverseEvent___eastl__pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator____eastl__less_SP__UniverseEvent_____ : public eastl::binary_function_eastl__pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator____eastl__pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator____bool_
    {
    public:
        eastl::less_SP__UniverseEvent___ c;  // 0x0
        map_value_compare_SP__UniverseEvent___eastl__pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator____eastl__less_SP__UniverseEvent_____(const eastl::less_SP__UniverseEvent___ *);
        bool8 operator()(SP::UniverseEvent * *, SP::UniverseEvent * *);
        bool8 operator()(SP::UniverseEvent * *, const eastl::pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator___ *);
        bool8 operator()(const eastl::pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator___ *, SP::UniverseEvent * *);
        bool8 operator()(const eastl::pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator___ *, const eastl::pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator___ *);
    };

    static_assert(sizeof(map_value_compare_SP__UniverseEvent___eastl__pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator____eastl__less_SP__UniverseEvent_____) == 0x1, "eastl::map_value_compare_SP__UniverseEvent___eastl__pair_SP__UniverseEvent___eastl__vector_SP__UniverseAction___eastl__sp_vector_allocator____eastl__less_SP__UniverseEvent_____ size mismatch vs pre-release PDB");
}
