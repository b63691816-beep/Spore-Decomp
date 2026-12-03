#pragma once
namespace SP { class cGameDataView; }
namespace eastl { class allocator; }
namespace eastl { class less_unsigned_int_; }
namespace eastl { class pair_unsigned_int_SP__cGameDataView___; }
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_value_compare_unsigned_int_eastl__pair_unsigned_int_SP__cGameDataView____eastl__less_u_e1f77bf6.h"
#include "eastl/pair_eastl__pair_unsigned_int_SP__cGameDataView______eastl__pair_unsigned_int_SP__cGameDat_f0fed6bf.h"
#include "eastl/pair_unsigned_int_SP__cGameDataView___.h"
#include "eastl/vector_eastl__pair_unsigned_int_SP__cGameDataView____eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x31699, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_map_unsigned_int_SP__cGameDataView___eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__cGameDataView____eastl__allocator___ : public eastl::vector_eastl__pair_unsigned_int_SP__cGameDataView____eastl__allocator_
    {
    protected:
        eastl::map_value_compare_unsigned_int_eastl__pair_unsigned_int_SP__cGameDataView____eastl__less_unsigned_int___ mCompare;  // 0x10
    public:
        vector_map_unsigned_int_SP__cGameDataView___eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__cGameDataView____eastl__allocator___(const eastl::vector_map_unsigned_int_SP__cGameDataView___eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__cGameDataView____eastl__allocator___ *);
        vector_map_unsigned_int_SP__cGameDataView___eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__cGameDataView____eastl__allocator___(const eastl::less_unsigned_int_ *, const eastl::allocator *);
        vector_map_unsigned_int_SP__cGameDataView___eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__cGameDataView____eastl__allocator___(const eastl::allocator *);
        vector_map_unsigned_int_SP__cGameDataView___eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__cGameDataView____eastl__allocator___();
        void swap(eastl::vector_map_unsigned_int_SP__cGameDataView___eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__cGameDataView____eastl__allocator___ *);
        eastl::less_unsigned_int_ key_comp();
        eastl::map_value_compare_unsigned_int_eastl__pair_unsigned_int_SP__cGameDataView____eastl__less_unsigned_int___ value_comp();
        eastl::pair_unsigned_int_SP__cGameDataView___ * insert(eastl::pair_unsigned_int_SP__cGameDataView___ *, const eastl::pair_unsigned_int_SP__cGameDataView___ *);
        eastl::pair<eastl::pair_unsigned_int_SP__cGameDataView___ *,bool> insert(const eastl::pair_unsigned_int_SP__cGameDataView___ *);
        unsigned int erase(const unsigned int *);
        eastl::pair_unsigned_int_SP__cGameDataView___ * erase(eastl::pair_unsigned_int_SP__cGameDataView___ *, eastl::pair_unsigned_int_SP__cGameDataView___ *);
        eastl::pair_unsigned_int_SP__cGameDataView___ * erase(eastl::pair_unsigned_int_SP__cGameDataView___ *);
        const eastl::pair_unsigned_int_SP__cGameDataView___ * find(const unsigned int *) const;
        eastl::pair_unsigned_int_SP__cGameDataView___ * find(const unsigned int *);
        unsigned int count(const unsigned int *);
        const eastl::pair_unsigned_int_SP__cGameDataView___ * lower_bound(const unsigned int *) const;
        eastl::pair_unsigned_int_SP__cGameDataView___ * lower_bound(const unsigned int *);
        const eastl::pair_unsigned_int_SP__cGameDataView___ * upper_bound(const unsigned int *) const;
        eastl::pair_unsigned_int_SP__cGameDataView___ * upper_bound(const unsigned int *);
        eastl::pair<eastl::pair_unsigned_int_SP__cGameDataView___ const *,eastl::pair_unsigned_int_SP__cGameDataView___ const *> equal_range(const unsigned int *) const;
        eastl::pair_eastl__pair_unsigned_int_SP__cGameDataView______eastl__pair_unsigned_int_SP__cGameDataView______ equal_range(const unsigned int *);
        SP::cGameDataView * * operator[](const unsigned int *);
        ~vector_map_unsigned_int_SP__cGameDataView___eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__cGameDataView____eastl__allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_map_unsigned_int_SP__cGameDataView___eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__cGameDataView____eastl__allocator___) == 0x14, "eastl::vector_map_unsigned_int_SP__cGameDataView___eastl__less_unsigned_int__eastl__allocator_eastl__vector_eastl__pair_unsigned_int_SP__cGameDataView____eastl__allocator___ size mismatch vs pre-release PDB");
}
