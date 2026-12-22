#pragma once
namespace eastl { class allocator; }
namespace eastl { class less_int_; }
namespace eastl { class pair_int_unsigned_int_; }
#include "eastl/less_int_.h"
#include "eastl/map_value_compare_int_eastl__pair_int_unsigned_int__eastl__less_int___.h"
#include "eastl/pair_eastl__pair_int_unsigned_int____eastl__pair_int_unsigned_int____.h"
#include "eastl/pair_int_unsigned_int_.h"
#include "eastl/vector_eastl__pair_int_unsigned_int__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2f7aa, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_map_int_unsigned_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_unsigned_int__eastl__allocator___ : public eastl::vector_eastl__pair_int_unsigned_int__eastl__allocator_
    {
    protected:
        eastl::map_value_compare_int_eastl__pair_int_unsigned_int__eastl__less_int___ mCompare;  // 0x10
    public:
        vector_map_int_unsigned_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_unsigned_int__eastl__allocator___(const eastl::vector_map_int_unsigned_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_unsigned_int__eastl__allocator___ *);
        vector_map_int_unsigned_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_unsigned_int__eastl__allocator___(const eastl::less_int_ *, const eastl::allocator *);
        vector_map_int_unsigned_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_unsigned_int__eastl__allocator___(const eastl::allocator *);
        vector_map_int_unsigned_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_unsigned_int__eastl__allocator___();
        void swap(eastl::vector_map_int_unsigned_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_unsigned_int__eastl__allocator___ *);
        eastl::less_int_ key_comp();
        eastl::map_value_compare_int_eastl__pair_int_unsigned_int__eastl__less_int___ value_comp();
        eastl::pair_int_unsigned_int_ * insert(eastl::pair_int_unsigned_int_ *, const eastl::pair_int_unsigned_int_ *);
        eastl::pair<eastl::pair_int_unsigned_int_ *,bool> insert(const eastl::pair_int_unsigned_int_ *);
        unsigned int erase(const int *);
        eastl::pair_int_unsigned_int_ * erase(eastl::pair_int_unsigned_int_ *, eastl::pair_int_unsigned_int_ *);
        eastl::pair_int_unsigned_int_ * erase(eastl::pair_int_unsigned_int_ *);
        const eastl::pair_int_unsigned_int_ * find(const int *) const;
        eastl::pair_int_unsigned_int_ * find(const int *);
        unsigned int count(const int *);
        const eastl::pair_int_unsigned_int_ * lower_bound(const int *) const;
        eastl::pair_int_unsigned_int_ * lower_bound(const int *);
        const eastl::pair_int_unsigned_int_ * upper_bound(const int *) const;
        eastl::pair_int_unsigned_int_ * upper_bound(const int *);
        eastl::pair<eastl::pair_int_unsigned_int_ const *,eastl::pair_int_unsigned_int_ const *> equal_range(const int *) const;
        eastl::pair_eastl__pair_int_unsigned_int____eastl__pair_int_unsigned_int____ equal_range(const int *);
        unsigned int * operator[](const int *);
        ~vector_map_int_unsigned_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_unsigned_int__eastl__allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_map_int_unsigned_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_unsigned_int__eastl__allocator___) == 0x14, "eastl::vector_map_int_unsigned_int_eastl__less_int__eastl__allocator_eastl__vector_eastl__pair_int_unsigned_int__eastl__allocator___ size mismatch vs pre-release PDB");
}
