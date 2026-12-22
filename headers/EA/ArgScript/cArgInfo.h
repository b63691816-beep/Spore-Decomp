#pragma once
#include "EA/ArgScript/tArgType.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x25ebf, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ArgScript {
        enum tArgType;
    }
}

namespace EA {
    namespace ArgScript {
        class cArgInfo
        {
        public:
            EA::ArgScript::tArgType mType;  // 0x0
            eastl::basic_string_char_eastl__allocator_ mName;  // 0x4
            void * mLocation;  // 0x14
            bool8 mIsDependent;  // 0x18
            int mFlagToSet;  // 0x1c
            cArgInfo(const EA::ArgScript::cArgInfo *);
            cArgInfo();
            ~cArgInfo();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cArgInfo) == 0x20, "EA::ArgScript::cArgInfo size mismatch vs pre-release PDB");
    }
}
