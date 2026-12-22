#pragma once
namespace eastl { class equal_to_SP__cSpeciesArchetype_const___; }
namespace eastl { class hash_SP__cSpeciesArchetype_const___; }
namespace eastl { class hash_node_SP__cSpeciesArchetype_const___0_; }
#include "eastl/equal_to_SP__cSpeciesArchetype_const___.h"
#include "eastl/fixed_hashtable_allocator_34_8_32_4_0_1_.h"
#include "eastl/hash_SP__cSpeciesArchetype_const___.h"
#include "eastl/hash_node_SP__cSpeciesArchetype_const___0_.h"
#include "eastl/hash_set_SP__cSpeciesArchetype_const___eastl__hash_SP__cSpeciesArchetype_const____eastl__e_45a13a35.h"
// Generated from App1.pdb TPI stream - type_index=0x26f84, size=0x24c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_hash_set_SP__cSpeciesArchetype_const___32_33_1_eastl__hash_SP__cSpeciesArchetype_const____eastl__equal_to_SP__cSpeciesArchetype_const____0_ : public eastl::hash_set_SP__cSpeciesArchetype_const___eastl__hash_SP__cSpeciesArchetype_const____eastl__equal_to_SP__cSpeciesArchetype_const____eastl__fixed_hashtable_allocator_34_8_32_4_0_1__0_
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::hash_node_SP__cSpeciesArchetype_const___0_ * * mBucketBuffer[34];  // 0x34  (was [136] in PDB dump: dim was bytes, sizeof(eastl::hash_node_SP__cSpeciesArchetype_const___0_ * *)=4)
        char mNodeBuffer[400];  // 0xbc
    public:
        fixed_hash_set_SP__cSpeciesArchetype_const___32_33_1_eastl__hash_SP__cSpeciesArchetype_const____eastl__equal_to_SP__cSpeciesArchetype_const____0_(const eastl::fixed_hash_set_SP__cSpeciesArchetype_const___32_33_1_eastl__hash_SP__cSpeciesArchetype_const____eastl__equal_to_SP__cSpeciesArchetype_const____0_ *);
        fixed_hash_set_SP__cSpeciesArchetype_const___32_33_1_eastl__hash_SP__cSpeciesArchetype_const____eastl__equal_to_SP__cSpeciesArchetype_const____0_(const eastl::hash_SP__cSpeciesArchetype_const___ *, const eastl::equal_to_SP__cSpeciesArchetype_const___ *);
        void swap(eastl::fixed_hash_set_SP__cSpeciesArchetype_const___32_33_1_eastl__hash_SP__cSpeciesArchetype_const____eastl__equal_to_SP__cSpeciesArchetype_const____0_ *);
        void reset();
        unsigned int max_size();
        ~fixed_hash_set_SP__cSpeciesArchetype_const___32_33_1_eastl__hash_SP__cSpeciesArchetype_const____eastl__equal_to_SP__cSpeciesArchetype_const____0_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_hash_set_SP__cSpeciesArchetype_const___32_33_1_eastl__hash_SP__cSpeciesArchetype_const____eastl__equal_to_SP__cSpeciesArchetype_const____0_) == 0x24c, "eastl::fixed_hash_set_SP__cSpeciesArchetype_const___32_33_1_eastl__hash_SP__cSpeciesArchetype_const____eastl__equal_to_SP__cSpeciesArchetype_const____0_ size mismatch vs pre-release PDB");
}
