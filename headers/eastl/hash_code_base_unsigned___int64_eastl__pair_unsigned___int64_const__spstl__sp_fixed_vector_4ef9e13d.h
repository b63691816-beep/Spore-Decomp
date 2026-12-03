#pragma once
#include "eastl/mod_range_hashing.h"
namespace eastl { class default_ranged_hash; }
namespace eastl { class equal_to_unsigned___int64_; }
namespace eastl { class hash_node_eastl__pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8____0_; }
namespace eastl { class hash_unsigned___int64_; }
namespace eastl { class use_first_eastl__pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8_____; }
#include "EA/AutoRefCount_SP__cGameplayMarker_.h"
#include "eastl/equal_to_unsigned___int64_.h"
#include "eastl/hash_node_eastl__pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP___58129032.h"
#include "eastl/hash_unsigned___int64_.h"
#include "eastl/pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8___.h"
#include "eastl/use_first_eastl__pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP___1a00625b.h"
// Generated from App1.pdb TPI stream - type_index=0x2c5d9, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class mod_range_hashing;
}

namespace eastl {
    class hash_code_base_unsigned___int64_eastl__pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8____eastl__use_first_eastl__pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8______eastl__equal_to_unsigned___int64__eastl__hash_unsigned___int64__eastl__mod_range_hashing_eastl__default_ranged_hash_0_
    {
    protected:
        eastl::use_first_eastl__pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8_____ mExtractKey;  // 0x0
        eastl::equal_to_unsigned___int64_ mEqual;  // 0x1
        eastl::hash_unsigned___int64_ m_h1;  // 0x2
        eastl::mod_range_hashing m_h2;  // 0x3
    public:
        eastl::hash_unsigned___int64_ hash_function();
        eastl::equal_to_unsigned___int64_ equal_function();
    protected:
        hash_code_base_unsigned___int64_eastl__pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8____eastl__use_first_eastl__pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8______eastl__equal_to_unsigned___int64__eastl__hash_unsigned___int64__eastl__mod_range_hashing_eastl__default_ranged_hash_0_(const eastl::use_first_eastl__pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8_____ *, const eastl::equal_to_unsigned___int64_ *, const eastl::hash_unsigned___int64_ *, const eastl::mod_range_hashing *, const eastl::default_ranged_hash *);
        unsigned int get_hash_code(const uint64 *);
        unsigned int bucket_index(const eastl::hash_node_eastl__pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8____0_ *, unsigned int);
        unsigned int bucket_index(const uint64 *, unsigned int, unsigned int);
        unsigned int bucket_index(unsigned int, unsigned int);
        bool8 compare(const uint64 *, unsigned int, eastl::hash_node_eastl__pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8____0_ *);
        void copy_code(eastl::hash_node_eastl__pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8____0_ *, const eastl::hash_node_eastl__pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8____0_ *);
        void set_code(eastl::hash_node_eastl__pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8____0_ *, unsigned int);
        void base_swap(eastl::hash_code_base_unsigned___int64_eastl__pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8____eastl__use_first_eastl__pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8______eastl__equal_to_unsigned___int64__eastl__hash_unsigned___int64__eastl__mod_range_hashing_eastl__default_ranged_hash_0_ *);
    };

    static_assert(sizeof(hash_code_base_unsigned___int64_eastl__pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8____eastl__use_first_eastl__pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8______eastl__equal_to_unsigned___int64__eastl__hash_unsigned___int64__eastl__mod_range_hashing_eastl__default_ranged_hash_0_) == 0x4, "eastl::hash_code_base_unsigned___int64_eastl__pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8____eastl__use_first_eastl__pair_unsigned___int64_const__spstl__sp_fixed_vector_EA__AutoRefCount_SP__cGameplayMarker__8______eastl__equal_to_unsigned___int64__eastl__hash_unsigned___int64__eastl__mod_range_hashing_eastl__default_ranged_hash_0_ size mismatch vs pre-release PDB");
}
