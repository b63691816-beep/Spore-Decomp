#pragma once
#include "EA/ResourceMan/Key.h"
namespace eastl { class vector_float_eastl__sp_vector_allocator_; }
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x388db, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class pair_EA__ResourceMan__Key_const__eastl__vector_float_eastl__sp_vector_allocator___
    {
    public:
        const EA::ResourceMan::Key first;  // 0x0
        eastl::vector_float_eastl__sp_vector_allocator_ second;  // 0xc
        pair_EA__ResourceMan__Key_const__eastl__vector_float_eastl__sp_vector_allocator___(const eastl::pair_EA__ResourceMan__Key_const__eastl__vector_float_eastl__sp_vector_allocator___ *);
        pair_EA__ResourceMan__Key_const__eastl__vector_float_eastl__sp_vector_allocator___(const EA::ResourceMan::Key *, const eastl::vector_float_eastl__sp_vector_allocator_ *);
        pair_EA__ResourceMan__Key_const__eastl__vector_float_eastl__sp_vector_allocator___();
        ~pair_EA__ResourceMan__Key_const__eastl__vector_float_eastl__sp_vector_allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_const__eastl__vector_float_eastl__sp_vector_allocator___) == 0x1c, "eastl::pair_EA__ResourceMan__Key_const__eastl__vector_float_eastl__sp_vector_allocator___ size mismatch vs pre-release PDB");
}
