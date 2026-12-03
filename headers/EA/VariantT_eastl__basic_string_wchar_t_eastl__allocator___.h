#pragma once
namespace EA { class Variant; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/Variant.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3b986, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class VariantT_eastl__basic_string_wchar_t_eastl__allocator___ : public EA::Variant
    {
    public:
        VariantT_eastl__basic_string_wchar_t_eastl__allocator___(const EA::VariantT_eastl__basic_string_wchar_t_eastl__allocator___ *);
        VariantT_eastl__basic_string_wchar_t_eastl__allocator___(const EA::Variant *);
        VariantT_eastl__basic_string_wchar_t_eastl__allocator___(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        EA::VariantT_eastl__basic_string_wchar_t_eastl__allocator___ * operator=(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        EA::VariantT_eastl__basic_string_wchar_t_eastl__allocator___ * operator=(const EA::Variant *);
        operator eastl::basic_string_wchar_t_eastl__allocator_ &();
        operator eastl::basic_string_wchar_t_eastl__allocator_ *();
        eastl::basic_string_wchar_t_eastl__allocator_ * GetElements();
        ~VariantT_eastl__basic_string_wchar_t_eastl__allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(VariantT_eastl__basic_string_wchar_t_eastl__allocator___) == 0x14, "EA::VariantT_eastl__basic_string_wchar_t_eastl__allocator___ size mismatch vs pre-release PDB");
}
