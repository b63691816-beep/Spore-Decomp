#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/hash_map_unsigned_int_float_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__221081b8.h"
#include "eastl/set_unsigned_int_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_SP__FunctionalMatch__Constraint_eastl__sp_vector_allocator_.h"
#include "SP/cSPArchetypesDebugWindow_cSpeciesQueryInfo.h"
#include "EA/ResourceMan/Key.h"
// Generated from App1.pdb TPI stream - type_index=0x30f3d, size=0x6c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class pair_EA__ResourceMan__Key_const__SP__cSPArchetypesDebugWindow__cSpeciesQueryInfo_
    {
    public:
        const EA::ResourceMan::Key first;  // 0x0
        SP::cSPArchetypesDebugWindow_cSpeciesQueryInfo second;  // 0xc
        pair_EA__ResourceMan__Key_const__SP__cSPArchetypesDebugWindow__cSpeciesQueryInfo_(const eastl::pair_EA__ResourceMan__Key_const__SP__cSPArchetypesDebugWindow__cSpeciesQueryInfo_ *);
        pair_EA__ResourceMan__Key_const__SP__cSPArchetypesDebugWindow__cSpeciesQueryInfo_(const EA::ResourceMan::Key *, const SP::cSPArchetypesDebugWindow_cSpeciesQueryInfo *);
        pair_EA__ResourceMan__Key_const__SP__cSPArchetypesDebugWindow__cSpeciesQueryInfo_();
        ~pair_EA__ResourceMan__Key_const__SP__cSPArchetypesDebugWindow__cSpeciesQueryInfo_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_const__SP__cSPArchetypesDebugWindow__cSpeciesQueryInfo_) == 0x6c, "eastl::pair_EA__ResourceMan__Key_const__SP__cSPArchetypesDebugWindow__cSpeciesQueryInfo_ size mismatch vs pre-release PDB");
}
