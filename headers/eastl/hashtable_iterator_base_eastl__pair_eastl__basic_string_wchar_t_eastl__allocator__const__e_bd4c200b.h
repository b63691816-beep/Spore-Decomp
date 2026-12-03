#pragma once
namespace eastl { class hash_node_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__eastl__basic_string_char_eastl__allocator____0_; }
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/hash_node_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__eastl__basic_st_1e2b0383.h"
#include "eastl/pair_eastl__basic_string_wchar_t_eastl__allocator__const__eastl__basic_string_char_eastl___c3f31f3a.h"
// Generated from App1.pdb TPI stream - type_index=0x551b2, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class hashtable_iterator_base_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__eastl__basic_string_char_eastl__allocator____0_
    {
    public:
        eastl::hash_node_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__eastl__basic_string_char_eastl__allocator____0_ * mpNode;  // 0x0
        eastl::hash_node_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__eastl__basic_string_char_eastl__allocator____0_ * * mpBucket;  // 0x4
        hashtable_iterator_base_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__eastl__basic_string_char_eastl__allocator____0_(eastl::hash_node_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__eastl__basic_string_char_eastl__allocator____0_ *, eastl::hash_node_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__eastl__basic_string_char_eastl__allocator____0_ * *);
        void increment_bucket();
        void increment();
    };

    static_assert(sizeof(hashtable_iterator_base_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__eastl__basic_string_char_eastl__allocator____0_) == 0x8, "eastl::hashtable_iterator_base_eastl__pair_eastl__basic_string_wchar_t_eastl__allocator__const__eastl__basic_string_char_eastl__allocator____0_ size mismatch vs pre-release PDB");
}
