#pragma once
namespace eastl { class hash_node_eastl__basic_string_wchar_t_eastl__allocator__0_; }
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/hash_node_eastl__basic_string_wchar_t_eastl__allocator__0_.h"
// Generated from App1.pdb TPI stream - type_index=0x3daeb, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class hashtable_iterator_base_eastl__basic_string_wchar_t_eastl__allocator__0_
    {
    public:
        eastl::hash_node_eastl__basic_string_wchar_t_eastl__allocator__0_ * mpNode;  // 0x0
        eastl::hash_node_eastl__basic_string_wchar_t_eastl__allocator__0_ * * mpBucket;  // 0x4
        hashtable_iterator_base_eastl__basic_string_wchar_t_eastl__allocator__0_(eastl::hash_node_eastl__basic_string_wchar_t_eastl__allocator__0_ *, eastl::hash_node_eastl__basic_string_wchar_t_eastl__allocator__0_ * *);
        void increment_bucket();
        void increment();
    };

    static_assert(sizeof(hashtable_iterator_base_eastl__basic_string_wchar_t_eastl__allocator__0_) == 0x8, "eastl::hashtable_iterator_base_eastl__basic_string_wchar_t_eastl__allocator__0_ size mismatch vs pre-release PDB");
}
