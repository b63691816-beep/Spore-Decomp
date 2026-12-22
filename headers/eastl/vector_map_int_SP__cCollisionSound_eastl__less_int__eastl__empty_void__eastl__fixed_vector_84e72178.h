#pragma once
namespace SP { class cCollisionSound; }
namespace eastl { class empty_void_; }
namespace eastl { class less_int_; }
namespace eastl { class pair_int_SP__cCollisionSound_; }
#include "eastl/empty_void_.h"
#include "eastl/fixed_vector_eastl__pair_int_SP__cCollisionSound__2048_1_.h"
#include "eastl/less_int_.h"
#include "eastl/map_value_compare_int_eastl__pair_int_SP__cCollisionSound__eastl__less_int___.h"
#include "eastl/pair_eastl__pair_int_SP__cCollisionSound____eastl__pair_int_SP__cCollisionSound____.h"
#include "eastl/pair_int_SP__cCollisionSound_.h"
// Generated from App1.pdb TPI stream - type_index=0x1915d, size=0x16018
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_map_int_SP__cCollisionSound_eastl__less_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_int_SP__cCollisionSound__2048_1___ : public eastl::fixed_vector_eastl__pair_int_SP__cCollisionSound__2048_1_
    {
    protected:
        eastl::map_value_compare_int_eastl__pair_int_SP__cCollisionSound__eastl__less_int___ mCompare;  // 0x16014
    public:
        vector_map_int_SP__cCollisionSound_eastl__less_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_int_SP__cCollisionSound__2048_1___(const eastl::vector_map_int_SP__cCollisionSound_eastl__less_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_int_SP__cCollisionSound__2048_1___ *);
        vector_map_int_SP__cCollisionSound_eastl__less_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_int_SP__cCollisionSound__2048_1___(const eastl::less_int_ *, const eastl::empty_void_ *);
        vector_map_int_SP__cCollisionSound_eastl__less_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_int_SP__cCollisionSound__2048_1___(const eastl::empty_void_ *);
        vector_map_int_SP__cCollisionSound_eastl__less_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_int_SP__cCollisionSound__2048_1___();
        void swap(eastl::vector_map_int_SP__cCollisionSound_eastl__less_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_int_SP__cCollisionSound__2048_1___ *);
        eastl::less_int_ key_comp();
        eastl::map_value_compare_int_eastl__pair_int_SP__cCollisionSound__eastl__less_int___ value_comp();
        eastl::pair_int_SP__cCollisionSound_ * insert(eastl::pair_int_SP__cCollisionSound_ *, const eastl::pair_int_SP__cCollisionSound_ *);
        eastl::pair<eastl::pair_int_SP__cCollisionSound_ *,bool> insert(const eastl::pair_int_SP__cCollisionSound_ *);
        unsigned int erase(const int *);
        eastl::pair_int_SP__cCollisionSound_ * erase(eastl::pair_int_SP__cCollisionSound_ *, eastl::pair_int_SP__cCollisionSound_ *);
        eastl::pair_int_SP__cCollisionSound_ * erase(eastl::pair_int_SP__cCollisionSound_ *);
        const eastl::pair_int_SP__cCollisionSound_ * find(const int *) const;
        eastl::pair_int_SP__cCollisionSound_ * find(const int *);
        unsigned int count(const int *);
        const eastl::pair_int_SP__cCollisionSound_ * lower_bound(const int *) const;
        eastl::pair_int_SP__cCollisionSound_ * lower_bound(const int *);
        const eastl::pair_int_SP__cCollisionSound_ * upper_bound(const int *) const;
        eastl::pair_int_SP__cCollisionSound_ * upper_bound(const int *);
        eastl::pair<eastl::pair_int_SP__cCollisionSound_ const *,eastl::pair_int_SP__cCollisionSound_ const *> equal_range(const int *) const;
        eastl::pair_eastl__pair_int_SP__cCollisionSound____eastl__pair_int_SP__cCollisionSound____ equal_range(const int *);
        SP::cCollisionSound * operator[](const int *);
        ~vector_map_int_SP__cCollisionSound_eastl__less_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_int_SP__cCollisionSound__2048_1___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_map_int_SP__cCollisionSound_eastl__less_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_int_SP__cCollisionSound__2048_1___) == 0x16018, "eastl::vector_map_int_SP__cCollisionSound_eastl__less_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_int_SP__cCollisionSound__2048_1___ size mismatch vs pre-release PDB");
}
