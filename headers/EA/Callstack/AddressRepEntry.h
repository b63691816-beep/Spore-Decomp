#pragma once
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x53b0d, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Callstack {
        class AddressRepEntry
        {
        public:
            eastl::basic_string_char_eastl__allocator_ mAddressRep[4];  // 0x0  (was [64] in PDB dump: dim was bytes, sizeof(eastl::basic_string_char_eastl__allocator_)=16)
            int mARTCheckFlags : 4;  // 0x40
            int mFunctionOffset : 12;  // 0x40
            int mFileOffset : 16;  // 0x40
            AddressRepEntry(const EA::Callstack::AddressRepEntry *);
            AddressRepEntry();
            ~AddressRepEntry();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(AddressRepEntry) == 0x44, "EA::Callstack::AddressRepEntry size mismatch vs pre-release PDB");
    }
}
