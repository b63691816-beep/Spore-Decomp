#pragma once
namespace SP { class cTreeClumpData; }
namespace eastl { class empty_void_; }
namespace eastl { class less_unsigned_int_; }
namespace eastl { class pair_unsigned_int_SP__cTreeClumpData_; }
#include "eastl/empty_void_.h"
#include "eastl/fixed_vector_eastl__pair_unsigned_int_SP__cTreeClumpData__256_1_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_value_compare_unsigned_int_eastl__pair_unsigned_int_SP__cTreeClumpData__eastl__less_un_8c811735.h"
#include "eastl/pair_eastl__pair_unsigned_int_SP__cTreeClumpData____bool_.h"
#include "eastl/pair_eastl__pair_unsigned_int_SP__cTreeClumpData____eastl__pair_unsigned_int_SP__cTreeClumpData____.h"
#include "eastl/pair_unsigned_int_SP__cTreeClumpData_.h"
// Generated from App1.pdb TPI stream - type_index=0xc915, size=0x16f020
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_map_unsigned_int_SP__cTreeClumpData_eastl__less_unsigned_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_unsigned_int_SP__cTreeClumpData__256_1___ : public eastl::fixed_vector_eastl__pair_unsigned_int_SP__cTreeClumpData__256_1_
    {
    protected:
        eastl::map_value_compare_unsigned_int_eastl__pair_unsigned_int_SP__cTreeClumpData__eastl__less_unsigned_int___ mCompare;  // 0x16f018
    public:
        vector_map_unsigned_int_SP__cTreeClumpData_eastl__less_unsigned_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_unsigned_int_SP__cTreeClumpData__256_1___(const eastl::vector_map_unsigned_int_SP__cTreeClumpData_eastl__less_unsigned_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_unsigned_int_SP__cTreeClumpData__256_1___ *);
        vector_map_unsigned_int_SP__cTreeClumpData_eastl__less_unsigned_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_unsigned_int_SP__cTreeClumpData__256_1___(const eastl::less_unsigned_int_ *, const eastl::empty_void_ *);
        vector_map_unsigned_int_SP__cTreeClumpData_eastl__less_unsigned_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_unsigned_int_SP__cTreeClumpData__256_1___(const eastl::empty_void_ *);
        vector_map_unsigned_int_SP__cTreeClumpData_eastl__less_unsigned_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_unsigned_int_SP__cTreeClumpData__256_1___();
        void swap(eastl::vector_map_unsigned_int_SP__cTreeClumpData_eastl__less_unsigned_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_unsigned_int_SP__cTreeClumpData__256_1___ *);
        eastl::less_unsigned_int_ key_comp();
        eastl::map_value_compare_unsigned_int_eastl__pair_unsigned_int_SP__cTreeClumpData__eastl__less_unsigned_int___ value_comp();
        eastl::pair_unsigned_int_SP__cTreeClumpData_ * insert(eastl::pair_unsigned_int_SP__cTreeClumpData_ *, const eastl::pair_unsigned_int_SP__cTreeClumpData_ *);
        eastl::pair_eastl__pair_unsigned_int_SP__cTreeClumpData____bool_ insert(const eastl::pair_unsigned_int_SP__cTreeClumpData_ *);
        unsigned int erase(const unsigned int *);
        eastl::pair_unsigned_int_SP__cTreeClumpData_ * erase(eastl::pair_unsigned_int_SP__cTreeClumpData_ *, eastl::pair_unsigned_int_SP__cTreeClumpData_ *);
        eastl::pair_unsigned_int_SP__cTreeClumpData_ * erase(eastl::pair_unsigned_int_SP__cTreeClumpData_ *);
        const eastl::pair_unsigned_int_SP__cTreeClumpData_ * find(const unsigned int *) const;
        eastl::pair_unsigned_int_SP__cTreeClumpData_ * find(const unsigned int *);
        unsigned int count(const unsigned int *);
        const eastl::pair_unsigned_int_SP__cTreeClumpData_ * lower_bound(const unsigned int *) const;
        eastl::pair_unsigned_int_SP__cTreeClumpData_ * lower_bound(const unsigned int *);
        const eastl::pair_unsigned_int_SP__cTreeClumpData_ * upper_bound(const unsigned int *) const;
        eastl::pair_unsigned_int_SP__cTreeClumpData_ * upper_bound(const unsigned int *);
        eastl::pair<eastl::pair_unsigned_int_SP__cTreeClumpData_ const *,eastl::pair_unsigned_int_SP__cTreeClumpData_ const *> equal_range(const unsigned int *) const;
        eastl::pair_eastl__pair_unsigned_int_SP__cTreeClumpData____eastl__pair_unsigned_int_SP__cTreeClumpData____ equal_range(const unsigned int *);
        SP::cTreeClumpData * operator[](const unsigned int *);
        ~vector_map_unsigned_int_SP__cTreeClumpData_eastl__less_unsigned_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_unsigned_int_SP__cTreeClumpData__256_1___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_map_unsigned_int_SP__cTreeClumpData_eastl__less_unsigned_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_unsigned_int_SP__cTreeClumpData__256_1___) == 0x16f020, "eastl::vector_map_unsigned_int_SP__cTreeClumpData_eastl__less_unsigned_int__eastl__empty_void__eastl__fixed_vector_eastl__pair_unsigned_int_SP__cTreeClumpData__256_1___ size mismatch vs pre-release PDB");
}
