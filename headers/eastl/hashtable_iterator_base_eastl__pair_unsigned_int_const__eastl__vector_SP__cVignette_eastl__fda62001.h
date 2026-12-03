#pragma once
namespace eastl { class hash_node_eastl__pair_unsigned_int_const__eastl__vector_SP__cVignette_eastl__sp_vector_allocator____0_; }
#include "eastl/hash_node_eastl__pair_unsigned_int_const__eastl__vector_SP__cVignette_eastl__sp_vector_all_0287c021.h"
#include "eastl/pair_unsigned_int_const__eastl__vector_SP__cVignette_eastl__sp_vector_allocator___.h"
#include "eastl/vector_SP__cVignette_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x2b4e0, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class hashtable_iterator_base_eastl__pair_unsigned_int_const__eastl__vector_SP__cVignette_eastl__sp_vector_allocator____0_
    {
    public:
        eastl::hash_node_eastl__pair_unsigned_int_const__eastl__vector_SP__cVignette_eastl__sp_vector_allocator____0_ * mpNode;  // 0x0
        eastl::hash_node_eastl__pair_unsigned_int_const__eastl__vector_SP__cVignette_eastl__sp_vector_allocator____0_ * * mpBucket;  // 0x4
        hashtable_iterator_base_eastl__pair_unsigned_int_const__eastl__vector_SP__cVignette_eastl__sp_vector_allocator____0_(eastl::hash_node_eastl__pair_unsigned_int_const__eastl__vector_SP__cVignette_eastl__sp_vector_allocator____0_ *, eastl::hash_node_eastl__pair_unsigned_int_const__eastl__vector_SP__cVignette_eastl__sp_vector_allocator____0_ * *);
        void increment_bucket();
        void increment();
    };

    static_assert(sizeof(hashtable_iterator_base_eastl__pair_unsigned_int_const__eastl__vector_SP__cVignette_eastl__sp_vector_allocator____0_) == 0x8, "eastl::hashtable_iterator_base_eastl__pair_unsigned_int_const__eastl__vector_SP__cVignette_eastl__sp_vector_allocator____0_ size mismatch vs pre-release PDB");
}
