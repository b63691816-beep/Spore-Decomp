#pragma once
#include "EA/ResourceMan/Key.h"
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class pair_eastl__basic_string_wchar_t_eastl__allocator__EA__ResourceMan__Key_; }
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/pair_eastl__basic_string_wchar_t_eastl__allocator__EA__ResourceMan__Key_.h"
// Generated from App1.pdb TPI stream - type_index=0x3db96, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace eastl {
    class pair_eastl__basic_string_wchar_t_eastl__allocator__const__EA__ResourceMan__Key_
    {
    public:
        const eastl::basic_string_wchar_t_eastl__allocator_ first;  // 0x0
        EA::ResourceMan::Key second;  // 0x10
        pair_eastl__basic_string_wchar_t_eastl__allocator__const__EA__ResourceMan__Key_(const eastl::pair_eastl__basic_string_wchar_t_eastl__allocator__EA__ResourceMan__Key_ *);
        pair_eastl__basic_string_wchar_t_eastl__allocator__const__EA__ResourceMan__Key_(const eastl::pair_eastl__basic_string_wchar_t_eastl__allocator__const__EA__ResourceMan__Key_ *);
        pair_eastl__basic_string_wchar_t_eastl__allocator__const__EA__ResourceMan__Key_(const eastl::basic_string_wchar_t_eastl__allocator_ *, const EA::ResourceMan::Key *);
        pair_eastl__basic_string_wchar_t_eastl__allocator__const__EA__ResourceMan__Key_();
        ~pair_eastl__basic_string_wchar_t_eastl__allocator__const__EA__ResourceMan__Key_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(pair_eastl__basic_string_wchar_t_eastl__allocator__const__EA__ResourceMan__Key_) == 0x1c, "eastl::pair_eastl__basic_string_wchar_t_eastl__allocator__const__EA__ResourceMan__Key_ size mismatch vs pre-release PDB");
}
