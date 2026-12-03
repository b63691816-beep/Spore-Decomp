#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x58ce0, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class capability_name
    {
    public:
        eastl::basic_string_char_eastl__allocator_ name;  // 0x0
        unsigned long fourcc;  // 0x10
        capability_name(const nSPCreatureAnim::capability_name *);
        capability_name();
        ~capability_name();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(capability_name) == 0x14, "nSPCreatureAnim::capability_name size mismatch vs pre-release PDB");
}
