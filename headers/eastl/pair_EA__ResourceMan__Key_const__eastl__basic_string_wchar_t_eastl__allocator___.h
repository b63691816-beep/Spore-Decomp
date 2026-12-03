#pragma once
#include "EA/ResourceMan/Key.h"
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class pair_EA__ResourceMan__Key_eastl__basic_string_wchar_t_eastl__allocator___; }
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/pair_EA__ResourceMan__Key_eastl__basic_string_wchar_t_eastl__allocator___.h"
// Generated from App1.pdb TPI stream - type_index=0x3db0c, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator___
    {
    public:
        const EA::ResourceMan::Key first;  // 0x0
        eastl::basic_string_wchar_t_eastl__allocator_ second;  // 0xc
        pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator___(const eastl::pair_EA__ResourceMan__Key_eastl__basic_string_wchar_t_eastl__allocator___ *);
        pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator___(const eastl::pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator___ *);
        pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator___(const EA::ResourceMan::Key *, const eastl::basic_string_wchar_t_eastl__allocator_ *);
        pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator___();
        ~pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator___) == 0x1c, "eastl::pair_EA__ResourceMan__Key_const__eastl__basic_string_wchar_t_eastl__allocator___ size mismatch vs pre-release PDB");
}
