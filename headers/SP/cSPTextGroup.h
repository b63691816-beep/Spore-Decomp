#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_SP__cSPDialogText_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x118db, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPTextGroup
    {
    public:
        cSPTextGroup(const SP::cSPTextGroup *);
        cSPTextGroup();
        eastl::basic_string_char_eastl__allocator_ mName;  // 0x0
        eastl::vector_SP__cSPDialogText_eastl__sp_vector_allocator_ mTextList;  // 0x10
        ~cSPTextGroup();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPTextGroup) == 0x20, "SP::cSPTextGroup size mismatch vs pre-release PDB");
}
