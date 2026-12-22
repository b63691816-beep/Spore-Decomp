#pragma once
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x3f8d3, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Traits {
        class cSwatchColorLookup
        {
        public:
            bool8 Init();
            unsigned int GetSwatchID(const cSPColorRGB *);
            eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mTabColors;  // 0x0
            cSwatchColorLookup(const SP::Traits::cSwatchColorLookup *);
            cSwatchColorLookup();
            ~cSwatchColorLookup();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cSwatchColorLookup) == 0x10, "SP::Traits::cSwatchColorLookup size mismatch vs pre-release PDB");
    }
}
