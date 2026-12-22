#pragma once
#include "eastl/vector_char_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x31afa, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tGameSnapshot
    {
    public:
        eastl::vector_char_eastl__sp_vector_allocator_ data;  // 0x0
        tGameSnapshot(const SP::tGameSnapshot *);
        tGameSnapshot();
        ~tGameSnapshot();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(tGameSnapshot) == 0x10, "SP::tGameSnapshot size mismatch vs pre-release PDB");
}
