#pragma once
namespace eastl { class allocator; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class less_eastl__basic_string_char_eastl__allocator___; }
namespace eastl { class pair_eastl__basic_string_char_eastl__allocator__int_; }
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/less_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/map_value_compare_eastl__basic_string_char_eastl__allocator__eastl__pair_eastl__basic_stri_00eb1c44.h"
#include "eastl/pair_eastl__basic_string_char_eastl__allocator__int_.h"
#include "eastl/pair_eastl__pair_eastl__basic_string_char_eastl__allocator__int____bool_.h"
#include "eastl/pair_eastl__pair_eastl__basic_string_char_eastl__allocator__int____eastl__pair_eastl__basi_3bcbfb2c.h"
#include "eastl/vector_eastl__pair_eastl__basic_string_char_eastl__allocator__int__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4cfff, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_map_eastl__basic_string_char_eastl__allocator__int_eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_eastl__vector_eastl__pair_eastl__basic_string_char_eastl__allocator__int__eastl__allocator___ : public eastl::vector_eastl__pair_eastl__basic_string_char_eastl__allocator__int__eastl__allocator_
    {
    protected:
        eastl::map_value_compare_eastl__basic_string_char_eastl__allocator__eastl__pair_eastl__basic_string_char_eastl__allocator__int__eastl__less_eastl__basic_string_char_eastl__allocator_____ mCompare;  // 0x10
    public:
        vector_map_eastl__basic_string_char_eastl__allocator__int_eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_eastl__vector_eastl__pair_eastl__basic_string_char_eastl__allocator__int__eastl__allocator___(const eastl::vector_map_eastl__basic_string_char_eastl__allocator__int_eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_eastl__vector_eastl__pair_eastl__basic_string_char_eastl__allocator__int__eastl__allocator___ *);
        vector_map_eastl__basic_string_char_eastl__allocator__int_eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_eastl__vector_eastl__pair_eastl__basic_string_char_eastl__allocator__int__eastl__allocator___(const eastl::less_eastl__basic_string_char_eastl__allocator___ *, const eastl::allocator *);
        vector_map_eastl__basic_string_char_eastl__allocator__int_eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_eastl__vector_eastl__pair_eastl__basic_string_char_eastl__allocator__int__eastl__allocator___(const eastl::allocator *);
        vector_map_eastl__basic_string_char_eastl__allocator__int_eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_eastl__vector_eastl__pair_eastl__basic_string_char_eastl__allocator__int__eastl__allocator___();
        void swap(eastl::vector_map_eastl__basic_string_char_eastl__allocator__int_eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_eastl__vector_eastl__pair_eastl__basic_string_char_eastl__allocator__int__eastl__allocator___ *);
        eastl::less_eastl__basic_string_char_eastl__allocator___ key_comp();
        eastl::map_value_compare_eastl__basic_string_char_eastl__allocator__eastl__pair_eastl__basic_string_char_eastl__allocator__int__eastl__less_eastl__basic_string_char_eastl__allocator_____ value_comp();
        eastl::pair_eastl__basic_string_char_eastl__allocator__int_ * insert(eastl::pair_eastl__basic_string_char_eastl__allocator__int_ *, const eastl::pair_eastl__basic_string_char_eastl__allocator__int_ *);
        eastl::pair_eastl__pair_eastl__basic_string_char_eastl__allocator__int____bool_ insert(const eastl::pair_eastl__basic_string_char_eastl__allocator__int_ *);
        unsigned int erase(const eastl::basic_string_char_eastl__allocator_ *);
        eastl::pair_eastl__basic_string_char_eastl__allocator__int_ * erase(eastl::pair_eastl__basic_string_char_eastl__allocator__int_ *, eastl::pair_eastl__basic_string_char_eastl__allocator__int_ *);
        eastl::pair_eastl__basic_string_char_eastl__allocator__int_ * erase(eastl::pair_eastl__basic_string_char_eastl__allocator__int_ *);
        const eastl::pair_eastl__basic_string_char_eastl__allocator__int_ * find(const eastl::basic_string_char_eastl__allocator_ *) const;
        eastl::pair_eastl__basic_string_char_eastl__allocator__int_ * find(const eastl::basic_string_char_eastl__allocator_ *);
        unsigned int count(const eastl::basic_string_char_eastl__allocator_ *);
        const eastl::pair_eastl__basic_string_char_eastl__allocator__int_ * lower_bound(const eastl::basic_string_char_eastl__allocator_ *) const;
        eastl::pair_eastl__basic_string_char_eastl__allocator__int_ * lower_bound(const eastl::basic_string_char_eastl__allocator_ *);
        const eastl::pair_eastl__basic_string_char_eastl__allocator__int_ * upper_bound(const eastl::basic_string_char_eastl__allocator_ *) const;
        eastl::pair_eastl__basic_string_char_eastl__allocator__int_ * upper_bound(const eastl::basic_string_char_eastl__allocator_ *);
        eastl::pair<eastl::pair_eastl__basic_string_char_eastl__allocator__int_ const *,eastl::pair_eastl__basic_string_char_eastl__allocator__int_ const *> equal_range(const eastl::basic_string_char_eastl__allocator_ *) const;
        eastl::pair_eastl__pair_eastl__basic_string_char_eastl__allocator__int____eastl__pair_eastl__basic_string_char_eastl__allocator__int____ equal_range(const eastl::basic_string_char_eastl__allocator_ *);
        int * operator[](const eastl::basic_string_char_eastl__allocator_ *);
        ~vector_map_eastl__basic_string_char_eastl__allocator__int_eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_eastl__vector_eastl__pair_eastl__basic_string_char_eastl__allocator__int__eastl__allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_map_eastl__basic_string_char_eastl__allocator__int_eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_eastl__vector_eastl__pair_eastl__basic_string_char_eastl__allocator__int__eastl__allocator___) == 0x14, "eastl::vector_map_eastl__basic_string_char_eastl__allocator__int_eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_eastl__vector_eastl__pair_eastl__basic_string_char_eastl__allocator__int__eastl__allocator___ size mismatch vs pre-release PDB");
}
