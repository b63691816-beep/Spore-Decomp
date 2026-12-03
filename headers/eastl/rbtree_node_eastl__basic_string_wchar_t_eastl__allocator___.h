#pragma once
#include "eastl/rbtree_node_base.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3d90c, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class rbtree_node_eastl__basic_string_wchar_t_eastl__allocator___ : public eastl::rbtree_node_base
    {
    public:
        eastl::basic_string_wchar_t_eastl__allocator_ mValue;  // 0x10
        rbtree_node_eastl__basic_string_wchar_t_eastl__allocator___(const eastl::rbtree_node_eastl__basic_string_wchar_t_eastl__allocator___ *);
        rbtree_node_eastl__basic_string_wchar_t_eastl__allocator___();
        ~rbtree_node_eastl__basic_string_wchar_t_eastl__allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(rbtree_node_eastl__basic_string_wchar_t_eastl__allocator___) == 0x20, "eastl::rbtree_node_eastl__basic_string_wchar_t_eastl__allocator___ size mismatch vs pre-release PDB");
}
