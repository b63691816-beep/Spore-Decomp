#pragma once
namespace eastl { class vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_; }
#include "eastl/vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x38809, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class OTDBPrefetchMessage
    {
    public:
        enum __unnamed {
            kMessageID = 65912452,
        };
        OTDBPrefetchMessage(const EA::ResourceMan::Key *, const eastl::vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_ *);
        const EA::ResourceMan::Key * mKey;  // 0x0
        const eastl::vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_ * mQuery;  // 0x4
    };

    static_assert(sizeof(OTDBPrefetchMessage) == 0x8, "SP::OTDBPrefetchMessage size mismatch vs pre-release PDB");
}
