#pragma once
#include "SP/Achievements/Controller_AccumulatorRecord.h"
namespace eastl { class allocator; }
namespace eastl { class less_unsigned_int_; }
namespace eastl { class pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_; }
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_value_compare_unsigned_int_eastl__pair_unsigned_int_SP__Achievements__Controller__Accu_d4ea3743.h"
#include "eastl/pair_eastl__pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord____bool_.h"
#include "eastl/pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_.h"
#include "eastl/vector_eastl__pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord__eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xfdd2, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_map_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord__eastl__allocator___ : public eastl::vector_eastl__pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord__eastl__allocator_
    {
    protected:
        eastl::map_value_compare_unsigned_int_eastl__pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord__eastl__less_unsigned_int___ mCompare;  // 0x10
    public:
        vector_map_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord__eastl__allocator___(const eastl::vector_map_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord__eastl__allocator___ *);
        vector_map_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord__eastl__allocator___(const eastl::less_unsigned_int_ *, const eastl::allocator *);
        vector_map_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord__eastl__allocator___(const eastl::allocator *);
        vector_map_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord__eastl__allocator___();
        void swap(eastl::vector_map_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord__eastl__allocator___ *);
        eastl::less_unsigned_int_ key_comp();
        eastl::map_value_compare_unsigned_int_eastl__pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord__eastl__less_unsigned_int___ value_comp();
        eastl::pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_ * insert(eastl::pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_ *, const eastl::pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_ *);
        eastl::pair_eastl__pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord____bool_ insert(const eastl::pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_ *);
        unsigned int erase(const unsigned int *);
        eastl::pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_ * erase(eastl::pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_ *, eastl::pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_ *);
        eastl::pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_ * erase(eastl::pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_ *);
        const eastl::pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_ * find(const unsigned int *) const;
        eastl::pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_ * find(const unsigned int *);
        unsigned int count(const unsigned int *);
        const eastl::pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_ * lower_bound(const unsigned int *) const;
        eastl::pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_ * lower_bound(const unsigned int *);
        const eastl::pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_ * upper_bound(const unsigned int *) const;
        eastl::pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_ * upper_bound(const unsigned int *);
        eastl::pair<eastl::pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_ const *,eastl::pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_ const *> equal_range(const unsigned int *) const;
        eastl::pair<eastl::pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_ *,eastl::pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_ *> equal_range(const unsigned int *);
        SP::Achievements::Controller_AccumulatorRecord * operator[](const unsigned int *);
        ~vector_map_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord__eastl__allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_map_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord__eastl__allocator___) == 0x14, "eastl::vector_map_unsigned_int_SP__Achievements__Controller__AccumulatorRecord_eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__Achievements__Controller__AccumulatorRecord__eastl__allocator___ size mismatch vs pre-release PDB");
}
