#pragma once
#include "eastl/vector_unsigned_char_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x23fed, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Swarm {
        class cFilterDesc
        {
        public:
            unsigned char mFilterType;  // 0x0
            unsigned char mFilterDest;  // 0x1
            uint64 mFilterSource;  // 0x8
            eastl::vector_unsigned_char_eastl__sp_vector_allocator_ mParams;  // 0x10
            cFilterDesc(const EA::Swarm::cFilterDesc *);
            cFilterDesc();
            ~cFilterDesc();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cFilterDesc) == 0x20, "EA::Swarm::cFilterDesc size mismatch vs pre-release PDB");
    }
}
