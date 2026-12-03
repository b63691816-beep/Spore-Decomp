#pragma once
#include "eastl/ListNodeBase.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x32c21, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class ListNode_eastl__basic_string_wchar_t_eastl__allocator___ : public eastl::ListNodeBase
    {
    public:
        eastl::basic_string_wchar_t_eastl__allocator_ mValue;  // 0x8
        ListNode_eastl__basic_string_wchar_t_eastl__allocator___(const eastl::ListNode_eastl__basic_string_wchar_t_eastl__allocator___ *);
        ListNode_eastl__basic_string_wchar_t_eastl__allocator___();
        ~ListNode_eastl__basic_string_wchar_t_eastl__allocator___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ListNode_eastl__basic_string_wchar_t_eastl__allocator___) == 0x18, "eastl::ListNode_eastl__basic_string_wchar_t_eastl__allocator___ size mismatch vs pre-release PDB");
}
