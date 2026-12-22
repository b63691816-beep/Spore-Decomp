#pragma once
#include "EA/COM/InterfaceId.h"
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3200e, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        enum InterfaceId;
    }
}

namespace eastl {
    class pair_enum_EA__COM__InterfaceId_const__eastl__basic_string_char_eastl__allocator___
    {
    public:
        const EA::COM::InterfaceId first;  // 0x0
        eastl::basic_string_char_eastl__allocator_ second;  // 0x4
        pair_enum_EA__COM__InterfaceId_const__eastl__basic_string_char_eastl__allocator___(const eastl::pair_enum_EA__COM__InterfaceId_const__eastl__basic_string_char_eastl__allocator___ *);
        pair_enum_EA__COM__InterfaceId_const__eastl__basic_string_char_eastl__allocator___(const EA::COM::InterfaceId *, const eastl::basic_string_char_eastl__allocator_ *);
        pair_enum_EA__COM__InterfaceId_const__eastl__basic_string_char_eastl__allocator___();
        ~pair_enum_EA__COM__InterfaceId_const__eastl__basic_string_char_eastl__allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_enum_EA__COM__InterfaceId_const__eastl__basic_string_char_eastl__allocator___) == 0x14, "eastl::pair_enum_EA__COM__InterfaceId_const__eastl__basic_string_char_eastl__allocator___ size mismatch vs pre-release PDB");
}
