#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x260ea, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cEnumParseInfo;
    }
}

namespace EA {
    namespace ArgScript {
        class cEnumSpec
        {
        public:
            cEnumSpec(const EA::ArgScript::cEnumSpec *);
            cEnumSpec(const char *, const EA::ArgScript::cEnumParseInfo *);
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x0
            const EA::ArgScript::cEnumParseInfo * mEnumInfo;  // 0x10
            ~cEnumSpec();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cEnumSpec) == 0x14, "EA::ArgScript::cEnumSpec size mismatch vs pre-release PDB");
    }
}
