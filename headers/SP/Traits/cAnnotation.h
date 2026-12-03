#pragma once
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3ebe5, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Traits {
        class cAnnotation
        {
        public:
            float mfValue;  // 0x0
            eastl::basic_string_wchar_t_eastl__allocator_ mDescription;  // 0x4
            cAnnotation(const SP::Traits::cAnnotation *);
            cAnnotation();
            ~cAnnotation();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cAnnotation) == 0x14, "SP::Traits::cAnnotation size mismatch vs pre-release PDB");
    }
}
