#pragma once
namespace eastl { class hash_node_eastl__pair_unsigned_int_const__eastl__vector_unsigned_int_EA__Allocator__EASTLCoreAllocator____0_; }
#include "eastl/hash_node_eastl__pair_unsigned_int_const__eastl__vector_unsigned_int_EA__Allocator__EASTLC_0b0410da.h"
#include "eastl/pair_unsigned_int_const__eastl__vector_unsigned_int_EA__Allocator__EASTLCoreAllocator___.h"
#include "eastl/vector_unsigned_int_EA__Allocator__EASTLCoreAllocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x52607, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class hashtable_iterator_base_eastl__pair_unsigned_int_const__eastl__vector_unsigned_int_EA__Allocator__EASTLCoreAllocator____0_
    {
    public:
        eastl::hash_node_eastl__pair_unsigned_int_const__eastl__vector_unsigned_int_EA__Allocator__EASTLCoreAllocator____0_ * mpNode;  // 0x0
        eastl::hash_node_eastl__pair_unsigned_int_const__eastl__vector_unsigned_int_EA__Allocator__EASTLCoreAllocator____0_ * * mpBucket;  // 0x4
        hashtable_iterator_base_eastl__pair_unsigned_int_const__eastl__vector_unsigned_int_EA__Allocator__EASTLCoreAllocator____0_(eastl::hash_node_eastl__pair_unsigned_int_const__eastl__vector_unsigned_int_EA__Allocator__EASTLCoreAllocator____0_ *, eastl::hash_node_eastl__pair_unsigned_int_const__eastl__vector_unsigned_int_EA__Allocator__EASTLCoreAllocator____0_ * *);
        void increment_bucket();
        void increment();
    };

    static_assert(sizeof(hashtable_iterator_base_eastl__pair_unsigned_int_const__eastl__vector_unsigned_int_EA__Allocator__EASTLCoreAllocator____0_) == 0x8, "eastl::hashtable_iterator_base_eastl__pair_unsigned_int_const__eastl__vector_unsigned_int_EA__Allocator__EASTLCoreAllocator____0_ size mismatch vs pre-release PDB");
}
