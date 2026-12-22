#pragma once
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x277a9, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Manager;
    }
}

namespace SP {
    namespace {
        class cPropertyListNameSort
        {
        public:
            unsigned int mGroupId;  // 0x0
            EA::ResourceMan::Manager * mpResourceManager;  // 0x4
            eastl::basic_string_wchar_t_eastl__allocator_ aName;  // 0x8
            eastl::basic_string_wchar_t_eastl__allocator_ bName;  // 0x18
            bool8 operator()(unsigned int, unsigned int);
            cPropertyListNameSort(const cPropertyListNameSort *);
            cPropertyListNameSort(unsigned int);
            ~cPropertyListNameSort();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cPropertyListNameSort) == 0x28, "SP::cPropertyListNameSort size mismatch vs pre-release PDB");
    }
}
