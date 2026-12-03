#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2f66, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cError
        {
        public:
            cError(const EA::ArgScript::cError *);
            cError(const char *, ...);
            eastl::basic_string_char_eastl__allocator_ mMessage;  // 0x0
            ~cError();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cError) == 0x10, "EA::ArgScript::cError size mismatch vs pre-release PDB");
    }
}
