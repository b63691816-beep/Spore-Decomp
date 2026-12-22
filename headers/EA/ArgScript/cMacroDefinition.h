#pragma once
#include "EA/ArgScript/cArguments.h"
#include "EA/ArgScript/cMacroDefinition_cMacroLine.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_EA__ArgScript__cMacroDefinition__cMacroLine_eastl__sp_vector_allocator_.h"
#include "eastl/vector_char_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x42e50, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        class cArguments;
    }
}

namespace EA {
    namespace ArgScript {
        class cMacroDefinition
        {
        public:
            typedef EA::ArgScript::cMacroDefinition_cMacroLine cMacroLine;
            int mRefCount;  // 0x0
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x4
            EA::ArgScript::cArguments mParams;  // 0x14
            eastl::vector_char_eastl__sp_vector_allocator_ mMacroText;  // 0x4c
            eastl::vector_EA__ArgScript__cMacroDefinition__cMacroLine_eastl__sp_vector_allocator_ mMacroBody;  // 0x5c
            eastl::basic_string_char_eastl__allocator_ mPath;  // 0x6c
            int mStartLine;  // 0x7c
            cMacroDefinition(const EA::ArgScript::cMacroDefinition *);
            cMacroDefinition();
            int AddRef();
            int Release();
            ~cMacroDefinition();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cMacroDefinition) == 0x80, "EA::ArgScript::cMacroDefinition size mismatch vs pre-release PDB");
    }
}
