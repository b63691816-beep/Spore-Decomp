#pragma once
namespace eastl { class empty_void_; }
namespace eastl { class less_unsigned_int_; }
namespace eastl { class pair_unsigned_int_unsigned_int_; }
#include "eastl/empty_void_.h"
#include "eastl/fixed_vector_eastl__pair_unsigned_int_unsigned_int__1024_1_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_value_compare_unsigned_int_eastl__pair_unsigned_int_unsigned_int__eastl__less_unsigned_int___.h"
#include "eastl/pair_eastl__pair_unsigned_int_unsigned_int____bool_.h"
#include "eastl/pair_eastl__pair_unsigned_int_unsigned_int____eastl__pair_unsigned_int_unsigned_int____.h"
#include "eastl/pair_eastl__pair_unsigned_int_unsigned_int__const___eastl__pair_unsigned_int_unsigned_int__const___.h"
#include "eastl/pair_unsigned_int_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x1941f, size=0x2018
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_unsigned_int_unsigned_int__1024_1___ : public eastl::fixed_vector_eastl__pair_unsigned_int_unsigned_int__1024_1_
    {
    protected:
        eastl::map_value_compare_unsigned_int_eastl__pair_unsigned_int_unsigned_int__eastl__less_unsigned_int___ mCompare;  // 0x2014
    public:
        vector_map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_unsigned_int_unsigned_int__1024_1___(const eastl::vector_map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_unsigned_int_unsigned_int__1024_1___ *);
        vector_map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_unsigned_int_unsigned_int__1024_1___(const eastl::less_unsigned_int_ *, const eastl::empty_void_ *);
        vector_map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_unsigned_int_unsigned_int__1024_1___(const eastl::empty_void_ *);
        vector_map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_unsigned_int_unsigned_int__1024_1___();
        void swap(eastl::vector_map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_unsigned_int_unsigned_int__1024_1___ *);
        eastl::less_unsigned_int_ key_comp();
        eastl::map_value_compare_unsigned_int_eastl__pair_unsigned_int_unsigned_int__eastl__less_unsigned_int___ value_comp();
        eastl::pair_unsigned_int_unsigned_int_ * insert(eastl::pair_unsigned_int_unsigned_int_ *, const eastl::pair_unsigned_int_unsigned_int_ *);
        eastl::pair_eastl__pair_unsigned_int_unsigned_int____bool_ insert(const eastl::pair_unsigned_int_unsigned_int_ *);
        unsigned int erase(const unsigned int *);
        eastl::pair_unsigned_int_unsigned_int_ * erase(eastl::pair_unsigned_int_unsigned_int_ *, eastl::pair_unsigned_int_unsigned_int_ *);
        eastl::pair_unsigned_int_unsigned_int_ * erase(eastl::pair_unsigned_int_unsigned_int_ *);
        const eastl::pair_unsigned_int_unsigned_int_ * find(const unsigned int *) const;
        eastl::pair_unsigned_int_unsigned_int_ * find(const unsigned int *);
        unsigned int count(const unsigned int *);
        const eastl::pair_unsigned_int_unsigned_int_ * lower_bound(const unsigned int *) const;
        eastl::pair_unsigned_int_unsigned_int_ * lower_bound(const unsigned int *);
        const eastl::pair_unsigned_int_unsigned_int_ * upper_bound(const unsigned int *) const;
        eastl::pair_unsigned_int_unsigned_int_ * upper_bound(const unsigned int *);
        eastl::pair_eastl__pair_unsigned_int_unsigned_int__const___eastl__pair_unsigned_int_unsigned_int__const___ equal_range(const unsigned int *) const;
        eastl::pair_eastl__pair_unsigned_int_unsigned_int____eastl__pair_unsigned_int_unsigned_int____ equal_range(const unsigned int *);
        unsigned int * operator[](const unsigned int *);
        ~vector_map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_unsigned_int_unsigned_int__1024_1___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_unsigned_int_unsigned_int__1024_1___) == 0x2018, "eastl::vector_map_unsigned_int_unsigned_int_eastl__less_unsigned_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_unsigned_int_unsigned_int__1024_1___ size mismatch vs pre-release PDB");
}
