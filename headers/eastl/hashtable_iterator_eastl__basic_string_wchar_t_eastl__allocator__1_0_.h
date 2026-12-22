#pragma once
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class hash_node_eastl__basic_string_wchar_t_eastl__allocator__0_; }
namespace eastl { class hashtable_iterator_eastl__basic_string_wchar_t_eastl__allocator__0_0_; }
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/hash_node_eastl__basic_string_wchar_t_eastl__allocator__0_.h"
#include "eastl/hashtable_iterator_base_eastl__basic_string_wchar_t_eastl__allocator__0_.h"
#include "eastl/hashtable_iterator_eastl__basic_string_wchar_t_eastl__allocator__0_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x3dac7, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class hashtable_iterator_eastl__basic_string_wchar_t_eastl__allocator__1_0_ : public eastl::hashtable_iterator_base_eastl__basic_string_wchar_t_eastl__allocator__0_
    {
    public:
        hashtable_iterator_eastl__basic_string_wchar_t_eastl__allocator__1_0_(const eastl::hashtable_iterator_eastl__basic_string_wchar_t_eastl__allocator__0_0_ *);
        hashtable_iterator_eastl__basic_string_wchar_t_eastl__allocator__1_0_(eastl::hash_node_eastl__basic_string_wchar_t_eastl__allocator__0_ * *);
        hashtable_iterator_eastl__basic_string_wchar_t_eastl__allocator__1_0_(eastl::hash_node_eastl__basic_string_wchar_t_eastl__allocator__0_ *, eastl::hash_node_eastl__basic_string_wchar_t_eastl__allocator__0_ * *);
        const eastl::basic_string_wchar_t_eastl__allocator_ * operator*();
        const eastl::basic_string_wchar_t_eastl__allocator_ * operator->();
        eastl::hashtable_iterator_eastl__basic_string_wchar_t_eastl__allocator__1_0_ operator++(int);
        eastl::hashtable_iterator_eastl__basic_string_wchar_t_eastl__allocator__1_0_ * operator++();
        const eastl::hash_node_eastl__basic_string_wchar_t_eastl__allocator__0_ * get_node();
        void __dflt_ctor_closure();
    };

    static_assert(sizeof(hashtable_iterator_eastl__basic_string_wchar_t_eastl__allocator__1_0_) == 0x8, "eastl::hashtable_iterator_eastl__basic_string_wchar_t_eastl__allocator__1_0_ size mismatch vs pre-release PDB");
}
