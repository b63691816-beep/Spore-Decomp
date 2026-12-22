#pragma once
namespace eastl { class allocator; }
namespace eastl { class less_unsigned___int64_; }
namespace eastl { class pair_unsigned___int64_cSPVector3_; }
#include "eastl/less_unsigned___int64_.h"
#include "eastl/map_value_compare_unsigned___int64_eastl__pair_unsigned___int64_cSPVector3__eastl__less_un_42243e45.h"
#include "eastl/pair_eastl__pair_unsigned___int64_cSPVector3____eastl__pair_unsigned___int64_cSPVector3____.h"
#include "eastl/pair_unsigned___int64_cSPVector3_.h"
#include "eastl/vector_eastl__pair_unsigned___int64_cSPVector3__eastl__allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2084a, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class vector_map_unsigned___int64_cSPVector3_eastl__less_unsigned___int64__eastl__allocator_eastl__vector_eastl__pair_unsigned___int64_cSPVector3__eastl__allocator___ : public eastl::vector_eastl__pair_unsigned___int64_cSPVector3__eastl__allocator_
    {
    protected:
        eastl::map_value_compare_unsigned___int64_eastl__pair_unsigned___int64_cSPVector3__eastl__less_unsigned___int64___ mCompare;  // 0x10
    public:
        vector_map_unsigned___int64_cSPVector3_eastl__less_unsigned___int64__eastl__allocator_eastl__vector_eastl__pair_unsigned___int64_cSPVector3__eastl__allocator___(const eastl::vector_map_unsigned___int64_cSPVector3_eastl__less_unsigned___int64__eastl__allocator_eastl__vector_eastl__pair_unsigned___int64_cSPVector3__eastl__allocator___ *);
        vector_map_unsigned___int64_cSPVector3_eastl__less_unsigned___int64__eastl__allocator_eastl__vector_eastl__pair_unsigned___int64_cSPVector3__eastl__allocator___(const eastl::less_unsigned___int64_ *, const eastl::allocator *);
        vector_map_unsigned___int64_cSPVector3_eastl__less_unsigned___int64__eastl__allocator_eastl__vector_eastl__pair_unsigned___int64_cSPVector3__eastl__allocator___(const eastl::allocator *);
        vector_map_unsigned___int64_cSPVector3_eastl__less_unsigned___int64__eastl__allocator_eastl__vector_eastl__pair_unsigned___int64_cSPVector3__eastl__allocator___();
        void swap(eastl::vector_map_unsigned___int64_cSPVector3_eastl__less_unsigned___int64__eastl__allocator_eastl__vector_eastl__pair_unsigned___int64_cSPVector3__eastl__allocator___ *);
        eastl::less_unsigned___int64_ key_comp();
        eastl::map_value_compare_unsigned___int64_eastl__pair_unsigned___int64_cSPVector3__eastl__less_unsigned___int64___ value_comp();
        eastl::pair_unsigned___int64_cSPVector3_ * insert(eastl::pair_unsigned___int64_cSPVector3_ *, const eastl::pair_unsigned___int64_cSPVector3_ *);
        eastl::pair<eastl::pair_unsigned___int64_cSPVector3_ *,bool> insert(const eastl::pair_unsigned___int64_cSPVector3_ *);
        unsigned int erase(const uint64 *);
        eastl::pair_unsigned___int64_cSPVector3_ * erase(eastl::pair_unsigned___int64_cSPVector3_ *, eastl::pair_unsigned___int64_cSPVector3_ *);
        eastl::pair_unsigned___int64_cSPVector3_ * erase(eastl::pair_unsigned___int64_cSPVector3_ *);
        const eastl::pair_unsigned___int64_cSPVector3_ * find(const uint64 *) const;
        eastl::pair_unsigned___int64_cSPVector3_ * find(const uint64 *);
        unsigned int count(const uint64 *);
        const eastl::pair_unsigned___int64_cSPVector3_ * lower_bound(const uint64 *) const;
        eastl::pair_unsigned___int64_cSPVector3_ * lower_bound(const uint64 *);
        const eastl::pair_unsigned___int64_cSPVector3_ * upper_bound(const uint64 *) const;
        eastl::pair_unsigned___int64_cSPVector3_ * upper_bound(const uint64 *);
        eastl::pair<eastl::pair_unsigned___int64_cSPVector3_ const *,eastl::pair_unsigned___int64_cSPVector3_ const *> equal_range(const uint64 *) const;
        eastl::pair_eastl__pair_unsigned___int64_cSPVector3____eastl__pair_unsigned___int64_cSPVector3____ equal_range(const uint64 *);
        cSPVector3 * operator[](const uint64 *);
        ~vector_map_unsigned___int64_cSPVector3_eastl__less_unsigned___int64__eastl__allocator_eastl__vector_eastl__pair_unsigned___int64_cSPVector3__eastl__allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(vector_map_unsigned___int64_cSPVector3_eastl__less_unsigned___int64__eastl__allocator_eastl__vector_eastl__pair_unsigned___int64_cSPVector3__eastl__allocator___) == 0x14, "eastl::vector_map_unsigned___int64_cSPVector3_eastl__less_unsigned___int64__eastl__allocator_eastl__vector_eastl__pair_unsigned___int64_cSPVector3__eastl__allocator___ size mismatch vs pre-release PDB");
}
