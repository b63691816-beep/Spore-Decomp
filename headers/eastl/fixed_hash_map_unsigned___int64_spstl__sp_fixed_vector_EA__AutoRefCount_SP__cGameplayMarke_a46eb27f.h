#pragma once
namespace eastl { class equal_to_unsigned___int64_; }
namespace eastl { class hash_node_eastl__pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8____0_; }
namespace eastl { class hash_unsigned___int64_; }
#include "EA/AutoRefCount_SP__cGameplayMarker_.h"
#include "eastl/equal_to_unsigned___int64_.h"
#include "eastl/fixed_hashtable_allocator_18_72_16_8_0_1_.h"
#include "eastl/hash_map_unsigned___int64_spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8___9d0258ab.h"
#include "eastl/hash_node_eastl__pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP___58129032.h"
#include "eastl/hash_unsigned___int64_.h"
#include "eastl/pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8___.h"
// Generated from App1.pdb TPI stream - type_index=0x2c3a1, size=0x58c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class fixed_hash_map_unsigned___int64_spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8__16_17_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_ : public eastl::hash_map_unsigned___int64_spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8__eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__fixed_hashtable_allocator_18_72_16_8_0_1__0_
    {
    public:
        static const unsigned int kMaxSize;  // static const/member (value not captured)
    protected:
        eastl::hash_node_eastl__pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8____0_ * * mBucketBuffer[18];  // 0x34  (was [72] in PDB dump: dim was bytes, sizeof(eastl::hash_node_eastl__pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8____0_ * *)=4)
        char mNodeBuffer[1296];  // 0x7c
    public:
        fixed_hash_map_unsigned___int64_spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8__16_17_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_(const eastl::fixed_hash_map_unsigned___int64_spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8__16_17_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_ *);
        fixed_hash_map_unsigned___int64_spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8__16_17_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_(const eastl::hash_unsigned___int64_ *, const eastl::equal_to_unsigned___int64_ *);
        void swap(eastl::fixed_hash_map_unsigned___int64_spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8__16_17_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_ *);
        void reset();
        unsigned int max_size();
        ~fixed_hash_map_unsigned___int64_spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8__16_17_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_();
        void __dflt_ctor_closure();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(fixed_hash_map_unsigned___int64_spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8__16_17_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_) == 0x58c, "eastl::fixed_hash_map_unsigned___int64_spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8__16_17_1_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__0_ size mismatch vs pre-release PDB");
}
