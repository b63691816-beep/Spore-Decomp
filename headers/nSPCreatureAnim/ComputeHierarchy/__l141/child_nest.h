#pragma once
namespace eastl { class fixed_vector_unsigned_long_255_1_; }
namespace nSPCreatureAnim { class creature_static_data; }
#include "eastl/fixed_vector_unsigned_long_255_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x592e3, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    namespace ComputeHierarchy {
        namespace __l141 {
            class child_nest
            {
            public:
                static unsigned long RecurseChildren(nSPCreatureAnim::creature_static_data *, eastl::fixed_vector_unsigned_long_255_1_ *, eastl::fixed_vector_unsigned_long_255_1_ *, unsigned long);
            };

            static_assert(sizeof(child_nest) == 0x1, "nSPCreatureAnim::ComputeHierarchy::__l141::child_nest size mismatch vs pre-release PDB");
        }
    }
}
