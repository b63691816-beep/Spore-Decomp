#pragma once
#include "EA/COM/InterfaceId.h"
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "eastl/basic_string_char_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x31f0c, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        enum InterfaceId;
    }
}

namespace eastl {
    class pair_eastl__basic_string_char_eastl__allocator__const__enum_EA__COM__InterfaceId_
    {
    public:
        const eastl::basic_string_char_eastl__allocator_ first;  // 0x0
        EA::COM::InterfaceId second;  // 0x10
        pair_eastl__basic_string_char_eastl__allocator__const__enum_EA__COM__InterfaceId_(const eastl::pair_eastl__basic_string_char_eastl__allocator__const__enum_EA__COM__InterfaceId_ *);
        pair_eastl__basic_string_char_eastl__allocator__const__enum_EA__COM__InterfaceId_(const eastl::basic_string_char_eastl__allocator_ *, const EA::COM::InterfaceId *);
        pair_eastl__basic_string_char_eastl__allocator__const__enum_EA__COM__InterfaceId_();
        ~pair_eastl__basic_string_char_eastl__allocator__const__enum_EA__COM__InterfaceId_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_eastl__basic_string_char_eastl__allocator__const__enum_EA__COM__InterfaceId_) == 0x14, "eastl::pair_eastl__basic_string_char_eastl__allocator__const__enum_EA__COM__InterfaceId_ size mismatch vs pre-release PDB");
}
