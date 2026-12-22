#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_EA__ArgScript__cArgInfo_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x260d0, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cOptionsSpec
        {
        public:
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x0
            eastl::basic_string_char_eastl__allocator_ mDescription;  // 0x10
            eastl::vector_EA__ArgScript__cArgInfo_eastl__sp_vector_allocator_ mArguments;  // 0x20
            int mFlagToSet;  // 0x30
            cOptionsSpec(const EA::ArgScript::cOptionsSpec *);
            cOptionsSpec();
            ~cOptionsSpec();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cOptionsSpec) == 0x34, "EA::ArgScript::cOptionsSpec size mismatch vs pre-release PDB");
    }
}
