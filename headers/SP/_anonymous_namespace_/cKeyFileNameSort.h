#pragma once
namespace EA { namespace ResourceMan { class Key; }}
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2779c, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Manager;
    }
}

namespace SP {
    namespace {
        class cKeyFileNameSort
        {
        public:
            EA::ResourceMan::Manager * mpResourceManager;  // 0x0
            eastl::basic_string_wchar_t_eastl__allocator_ aName;  // 0x4
            eastl::basic_string_wchar_t_eastl__allocator_ bName;  // 0x14
            bool8 operator()(const EA::ResourceMan::Key *, const EA::ResourceMan::Key *);
            cKeyFileNameSort(const cKeyFileNameSort *);
            cKeyFileNameSort();
            ~cKeyFileNameSort();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cKeyFileNameSort) == 0x24, "SP::cKeyFileNameSort size mismatch vs pre-release PDB");
    }
}
