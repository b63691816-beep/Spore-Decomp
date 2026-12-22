#pragma once
#include "EA/IO/DriveType.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1756, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace IO {
        enum DriveType;
    }
}

namespace EA {
    namespace IO {
        class DriveInfo
        {
        public:
            DriveInfo(const EA::IO::DriveInfo *);
            DriveInfo(const wchar_t *, EA::IO::DriveType);
            EA::IO::DriveType mType;  // 0x0
            eastl::basic_string_wchar_t_eastl__allocator_ mName;  // 0x4
            ~DriveInfo();
            void __dflt_ctor_closure();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(DriveInfo) == 0x14, "EA::IO::DriveInfo size mismatch vs pre-release PDB");
    }
}
