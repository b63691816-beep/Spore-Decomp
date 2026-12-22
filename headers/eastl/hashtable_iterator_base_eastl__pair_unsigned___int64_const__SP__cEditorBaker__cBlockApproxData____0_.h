#pragma once
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_EA__ResourceMan__Resource__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cTextureInstance__eastl__sp_vector_allocator_.h"
#include "EA/AutoRefCount_EA__ResourceMan__IAsyncRequest_.h"
#include "EA/AutoRefCount_SP__cTextureInstance_.h"
#include "SP/cEditorBaker_cBlockApproxData.h"
namespace eastl { class hash_node_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_; }
#include "eastl/hash_node_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_.h"
#include "eastl/pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData___.h"
// Generated from App1.pdb TPI stream - type_index=0x353ef, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class hashtable_iterator_base_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_
    {
    public:
        eastl::hash_node_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_ * mpNode;  // 0x0
        eastl::hash_node_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_ * * mpBucket;  // 0x4
        hashtable_iterator_base_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_(eastl::hash_node_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_ *, eastl::hash_node_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_ * *);
        void increment_bucket();
        void increment();
    };

    static_assert(sizeof(hashtable_iterator_base_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_) == 0x8, "eastl::hashtable_iterator_base_eastl__pair_unsigned___int64_const__SP__cEditorBaker__cBlockApproxData____0_ size mismatch vs pre-release PDB");
}
