#pragma once
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class less_eastl__basic_string_char_eastl__allocator___; }
namespace eastl { class pair_eastl__basic_string_char_eastl__allocator__int_; }
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/binary_function_eastl__pair_eastl__basic_string_char_eastl__allocator__int__eastl__pair_ea_8531d471.h"
#include "eastl/less_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/pair_eastl__basic_string_char_eastl__allocator__int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4d061, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class map_value_compare_eastl__basic_string_char_eastl__allocator__eastl__pair_eastl__basic_string_char_eastl__allocator__int__eastl__less_eastl__basic_string_char_eastl__allocator_____ : public eastl::binary_function_eastl__pair_eastl__basic_string_char_eastl__allocator__int__eastl__pair_eastl__basic_string_char_eastl__allocator__int__bool_
    {
    public:
        eastl::less_eastl__basic_string_char_eastl__allocator___ c;  // 0x0
        map_value_compare_eastl__basic_string_char_eastl__allocator__eastl__pair_eastl__basic_string_char_eastl__allocator__int__eastl__less_eastl__basic_string_char_eastl__allocator_____(const eastl::less_eastl__basic_string_char_eastl__allocator___ *);
        bool8 operator()(const eastl::basic_string_char_eastl__allocator_ *, const eastl::basic_string_char_eastl__allocator_ *);
        bool8 operator()(const eastl::basic_string_char_eastl__allocator_ *, const eastl::pair_eastl__basic_string_char_eastl__allocator__int_ *);
        bool8 operator()(const eastl::pair_eastl__basic_string_char_eastl__allocator__int_ *, const eastl::basic_string_char_eastl__allocator_ *);
        bool8 operator()(const eastl::pair_eastl__basic_string_char_eastl__allocator__int_ *, const eastl::pair_eastl__basic_string_char_eastl__allocator__int_ *);
    };

    static_assert(sizeof(map_value_compare_eastl__basic_string_char_eastl__allocator__eastl__pair_eastl__basic_string_char_eastl__allocator__int__eastl__less_eastl__basic_string_char_eastl__allocator_____) == 0x1, "eastl::map_value_compare_eastl__basic_string_char_eastl__allocator__eastl__pair_eastl__basic_string_char_eastl__allocator__int__eastl__less_eastl__basic_string_char_eastl__allocator_____ size mismatch vs pre-release PDB");
}
