#pragma once
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x30cab, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace {
        class cSymbolData
        {
        public:
            cSymbolData(const cSymbolData *);
            cSymbolData();
            unsigned long realTypeId;  // 0x0
            unsigned long symbolTag;  // 0x4
            unsigned long childrenCount;  // 0x8
            eastl::basic_string_wchar_t_eastl__allocator_ name;  // 0xc
            ~cSymbolData();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cSymbolData) == 0x1c, "SP::cSymbolData size mismatch vs pre-release PDB");
    }
}
