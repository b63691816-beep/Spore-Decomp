#pragma once
namespace eastl { class allocator; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class less_unsigned_int_; }
namespace eastl { class pair_unsigned_int_eastl__basic_string_char_eastl__allocator___; }
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_value_compare_unsigned_int_eastl__pair_unsigned_int_eastl__basic_string_char_eastl__al_839294c6.h"
#include "eastl/pair_eastl__pair_unsigned_int_eastl__basic_string_char_eastl__allocator______eastl__pair_u_565da09e.h"
#include "eastl/pair_unsigned_int_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/vector_eastl__pair_unsigned_int_eastl__basic_string_char_eastl__allocator____eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3e93e, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_map_unsigned_int_eastl__basic_string_char_eastl__allocator__eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_eastl__basic_string_char_eastl__allocator____eastl__allocator___ : public eastl::vector_eastl__pair_unsigned_int_eastl__basic_string_char_eastl__allocator____eastl__allocator_
    {
    protected:
        eastl::map_value_compare_unsigned_int_eastl__pair_unsigned_int_eastl__basic_string_char_eastl__allocator____eastl__less_unsigned_int___ mCompare;  // 0x10
    public:
        vector_map_unsigned_int_eastl__basic_string_char_eastl__allocator__eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_eastl__basic_string_char_eastl__allocator____eastl__allocator___(const eastl::vector_map_unsigned_int_eastl__basic_string_char_eastl__allocator__eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_eastl__basic_string_char_eastl__allocator____eastl__allocator___ *);
        vector_map_unsigned_int_eastl__basic_string_char_eastl__allocator__eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_eastl__basic_string_char_eastl__allocator____eastl__allocator___(const eastl::less_unsigned_int_ *, const eastl::allocator *);
        vector_map_unsigned_int_eastl__basic_string_char_eastl__allocator__eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_eastl__basic_string_char_eastl__allocator____eastl__allocator___(const eastl::allocator *);
        vector_map_unsigned_int_eastl__basic_string_char_eastl__allocator__eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_eastl__basic_string_char_eastl__allocator____eastl__allocator___();
        void swap(eastl::vector_map_unsigned_int_eastl__basic_string_char_eastl__allocator__eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_eastl__basic_string_char_eastl__allocator____eastl__allocator___ *);
        eastl::less_unsigned_int_ key_comp();
        eastl::map_value_compare_unsigned_int_eastl__pair_unsigned_int_eastl__basic_string_char_eastl__allocator____eastl__less_unsigned_int___ value_comp();
        eastl::pair_unsigned_int_eastl__basic_string_char_eastl__allocator___ * insert(eastl::pair_unsigned_int_eastl__basic_string_char_eastl__allocator___ *, const eastl::pair_unsigned_int_eastl__basic_string_char_eastl__allocator___ *);
        eastl::pair<eastl::pair_unsigned_int_eastl__basic_string_char_eastl__allocator___ *,bool> insert(const eastl::pair_unsigned_int_eastl__basic_string_char_eastl__allocator___ *);
        unsigned int erase(const unsigned int *);
        eastl::pair_unsigned_int_eastl__basic_string_char_eastl__allocator___ * erase(eastl::pair_unsigned_int_eastl__basic_string_char_eastl__allocator___ *, eastl::pair_unsigned_int_eastl__basic_string_char_eastl__allocator___ *);
        eastl::pair_unsigned_int_eastl__basic_string_char_eastl__allocator___ * erase(eastl::pair_unsigned_int_eastl__basic_string_char_eastl__allocator___ *);
        const eastl::pair_unsigned_int_eastl__basic_string_char_eastl__allocator___ * find(const unsigned int *) const;
        eastl::pair_unsigned_int_eastl__basic_string_char_eastl__allocator___ * find(const unsigned int *);
        unsigned int count(const unsigned int *);
        const eastl::pair_unsigned_int_eastl__basic_string_char_eastl__allocator___ * lower_bound(const unsigned int *) const;
        eastl::pair_unsigned_int_eastl__basic_string_char_eastl__allocator___ * lower_bound(const unsigned int *);
        const eastl::pair_unsigned_int_eastl__basic_string_char_eastl__allocator___ * upper_bound(const unsigned int *) const;
        eastl::pair_unsigned_int_eastl__basic_string_char_eastl__allocator___ * upper_bound(const unsigned int *);
        eastl::pair<eastl::pair_unsigned_int_eastl__basic_string_char_eastl__allocator___ const *,eastl::pair_unsigned_int_eastl__basic_string_char_eastl__allocator___ const *> equal_range(const unsigned int *) const;
        eastl::pair_eastl__pair_unsigned_int_eastl__basic_string_char_eastl__allocator______eastl__pair_unsigned_int_eastl__basic_string_char_eastl__allocator______ equal_range(const unsigned int *);
        eastl::basic_string_char_eastl__allocator_ * operator[](const unsigned int *);
        ~vector_map_unsigned_int_eastl__basic_string_char_eastl__allocator__eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_eastl__basic_string_char_eastl__allocator____eastl__allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_map_unsigned_int_eastl__basic_string_char_eastl__allocator__eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_eastl__basic_string_char_eastl__allocator____eastl__allocator___) == 0x14, "eastl::vector_map_unsigned_int_eastl__basic_string_char_eastl__allocator__eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_eastl__basic_string_char_eastl__allocator____eastl__allocator___ size mismatch vs pre-release PDB");
}
